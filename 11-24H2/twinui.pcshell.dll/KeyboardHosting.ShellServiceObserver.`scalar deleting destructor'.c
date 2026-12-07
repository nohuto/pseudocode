/*
 * XREFs of ??_GShellServiceObserver@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellServiceObserver@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::ShellServiceObserver *__fastcall KeyboardHosting::ShellServiceObserver::`scalar deleting destructor'(
        KeyboardHosting::ShellServiceObserver *this,
        char a2)
{
  KeyboardHosting::ShellServiceObserver::~ShellServiceObserver(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
