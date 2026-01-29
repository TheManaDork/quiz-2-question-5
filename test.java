import java.io.IOException;

/**
 * @author gildem4
 * extended by Graydon Bush
 */
// HIIIIIII
// what's 5 + 3?
public interface Connectable {
	public void connect() throws IOException;
	public void send(String message);	
	public String receive();
	public int getPort();
}
