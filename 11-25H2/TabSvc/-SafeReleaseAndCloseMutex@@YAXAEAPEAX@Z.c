/*
 * XREFs of ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800169C4
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014190 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x18003231C (--1CPenProcess@@UEAA@XZ.c)
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x1800327BC (-CleanupExitedProcess@CPenProcess@@AEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033BC8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180033EA0 (-Restart@CPenProcess@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeReleaseAndCloseMutex(void **a1)
{
  HANDLE v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*a1);
    *a1 = 0LL;
  }
}
