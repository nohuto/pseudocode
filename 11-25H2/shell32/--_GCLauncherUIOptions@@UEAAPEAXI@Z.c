/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z @ 0x1802FF650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLauncherUIOptions@@UEAA@XZ @ 0x1802FF390 (--1CLauncherUIOptions@@UEAA@XZ.c)
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  CLauncherUIOptions::~CLauncherUIOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
