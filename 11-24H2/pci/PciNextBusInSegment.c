/*
 * XREFs of PciNextBusInSegment @ 0x140010624
 * Callers:
 *     PciTranslateBusAddress @ 0x140010220 (PciTranslateBusAddress.c)
 *     PciMultiStageResumeCapable @ 0x140010510 (PciMultiStageResumeCapable.c)
 *     PciFindErrorDevice @ 0x140010568 (PciFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x140019638 (PciFindDeviceByLocation.c)
 *     PciFindBusByLocation @ 0x140020D04 (PciFindBusByLocation.c)
 *     PciMarkHiberPhase @ 0x140023E80 (PciMarkHiberPhase.c)
 *     PciCtrlQueryDeviceResources @ 0x14002612C (PciCtrlQueryDeviceResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x140033064 (PciVerifierEnsureTreeConsistancy.c)
 *     PciQueryDeviceUsageInTree @ 0x14005406C (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1400602AC (PciCheckDevicePresence.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x140061F3C (ExpressRootPortMarkChildrenForDpc.c)
 *     ExpressRootPortRecoveryReset @ 0x140061FB4 (ExpressRootPortRecoveryReset.c)
 *     PciKsrPrepare @ 0x140062418 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x14006841C (VmProxyGetDeviceState.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x140074140 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciSetConsoleState @ 0x140074960 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x14007FA3C (PciFindDeviceInTree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
