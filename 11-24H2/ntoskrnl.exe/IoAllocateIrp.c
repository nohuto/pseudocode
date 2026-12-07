/*
 * XREFs of IoAllocateIrp
 * Callers:
 *     CcSetValidData
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopSynchronousCall
 *     PnpAsynchronousCall
 *     PopAcquireCoolingInterface
 *     PopAcquirePowerLimitInterface
 *     PopAllocateIrp
 *     PopConnectToPolicyDevice
 *     PopFxRegisterDeviceWorker
 *     PpIrpAllocateDeviceUsageNotification
 *     SmKmIssueVolumeIo
 *     SmKmIsVolumeIoPossible
 *     WmipGetFilePDO
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 */

// local variable allocation has failed, the output may be wrong!
PIRP __stdcall IoAllocateIrp(CCHAR StackSize, BOOLEAN ChargeQuota)
{
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( !IopDispatchAllocateIrp )
  {
    return (PIRP)IopAllocateIrpPrivate(0LL, StackSize, ChargeQuota);
  }
  if ( IopDispatchAllocateIrp == 2 || ViVerifyAllDrivers != 1 )
  {
    return IopAllocateIrpWithExtension(StackSize, StackSize, ChargeQuota);
  }
  return (PIRP)IovAllocateIrp(0LL, StackSize, ChargeQuota, retaddr);
}
