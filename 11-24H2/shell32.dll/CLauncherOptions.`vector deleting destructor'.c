/*
 * XREFs of ??_ECLauncherOptions@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherOptions@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLauncherOptions *__fastcall CLauncherOptions::`vector deleting destructor'(CLauncherOptions *this, char a2)
{
  CLauncherOptions::~CLauncherOptions(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
