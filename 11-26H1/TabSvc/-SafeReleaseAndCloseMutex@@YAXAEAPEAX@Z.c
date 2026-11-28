/*
 * XREFs of ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001514C
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x1800308F0 (--1CPenProcess@@UEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180031F7C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180032260 (-Restart@CPenProcess@@UEAAHXZ.c)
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
