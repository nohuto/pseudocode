/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800033C0 (-LicenseCheck@@YAHXZ.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014190 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x1800167C0 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001D924 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025DC8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800267DC (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180026DE0 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800272A0 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ @ 0x180027424 (-StopControllerWatcher@CServiceModule@@QEAAXXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028850 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x18003231C (--1CPenProcess@@UEAA@XZ.c)
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x1800327BC (-CleanupExitedProcess@CPenProcess@@AEAAXXZ.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x1800329C0 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180032D20 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033BC8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180033EA0 (-Restart@CPenProcess@@UEAAHXZ.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180033FB0 (-ShutdownWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ??1CPenSession@@UEAA@XZ @ 0x180034BD4 (--1CPenSession@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
