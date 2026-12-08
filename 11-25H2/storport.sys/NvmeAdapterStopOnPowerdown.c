/*
 * XREFs of NvmeAdapterStopOnPowerdown
 * Callers:
 *     NvmeAdapterPowerDownDevice
 * Callees:
 *     Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline
 *     GetNvmeAdapter
 *     NvmeAdapterDevicePowerStopAdapter
 *     NvmeControllerPowerDown
 */

void __fastcall NvmeAdapterStopOnPowerdown(__int64 a1, _IRP *a2)
{
  _DWORD *NvmeAdapter; // rax
  __int64 v4; // rbx

  NvmeAdapter = GetNvmeAdapter((_DEVICE_OBJECT *)a1);
  v4 = (__int64)NvmeAdapter;
  if ( (*(_DWORD *)(*((_QWORD *)NvmeAdapter + 50) + 184LL) & 0x40000000) != 0 )
  {
    NvmeControllerPowerDown(*((_BYTE **)NvmeAdapter + 142));
LABEL_6:
    NvmeAdapterDevicePowerStopAdapter(v4, a2);
    return;
  }
  if ( (NvmeAdapter[104] & 0x40) != 0 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)NvmeAdapter + 164),
      (PIO_WORKITEM_ROUTINE)NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine,
      NormalWorkQueue,
      a2);
    return;
  }
  if ( (unsigned int)Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_6;
  }
}
