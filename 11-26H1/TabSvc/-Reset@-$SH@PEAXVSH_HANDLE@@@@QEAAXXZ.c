/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180003208 (-LicenseCheck@@YAHXZ.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001C144 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18002546C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025B30 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180026080 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x1800308F0 (--1CPenProcess@@UEAA@XZ.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x1800310C0 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180031F7C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180032260 (-Restart@CPenProcess@@UEAAHXZ.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180032370 (-ShutdownWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ??1CPenSession@@UEAA@XZ @ 0x180033000 (--1CPenSession@@UEAA@XZ.c)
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
