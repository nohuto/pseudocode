/*
 * XREFs of ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 * Callers:
 *     ??1CPenProcess@@UEAA@XZ
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?Restart@CPenProcess@@UEAAHXZ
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
