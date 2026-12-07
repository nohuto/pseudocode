/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherUIOptions@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  CLauncherUIOptions::~CLauncherUIOptions(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
