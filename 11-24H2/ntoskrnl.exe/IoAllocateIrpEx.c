/*
 * XREFs of IoAllocateIrpEx
 * Callers:
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileExtents
 *     FsRtlGetFileSize
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     VfIrpSendSynchronousIrp
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 *     VfTargetDriversIsEnabled
 */

PIRP IoAllocateIrpEx(PDEVICE_OBJECT DeviceObject, CCHAR StackSize, BOOLEAN ChargeQuota)
{
  BOOLEAN v3; // bl
  CCHAR v4; // di
  int IsEnabled; // eax
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  v3 = ChargeQuota;
  v4 = StackSize;
  if ( !IopDispatchAllocateIrp )
  {
    return (PIRP)IopAllocateIrpPrivate((__int64)DeviceObject, StackSize, ChargeQuota);
  }
  if ( IopDispatchAllocateIrp == 2 )
  {
    return IopAllocateIrpWithExtension((__int64)DeviceObject, StackSize, ChargeQuota);
  }
  if ( ViVerifyAllDrivers == 1 )
  {
    return (PIRP)IovAllocateIrp((__int64)DeviceObject, StackSize, ChargeQuota, retaddr);
  }
  IsEnabled = VfTargetDriversIsEnabled(retaddr);
  ChargeQuota = v3;
  StackSize = v4;
  if ( !IsEnabled )
  {
    return IopAllocateIrpWithExtension((__int64)DeviceObject, StackSize, ChargeQuota);
  }
  else
  {
    return (PIRP)IovAllocateIrp((__int64)DeviceObject, v4, v3, retaddr);
  }
}
