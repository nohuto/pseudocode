/*
 * XREFs of NvmeNamespaceProcessSetDevicePowerIrp
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeNamespaceSetPowerIrp
 * Callees:
 *     NvmeNamespaceLockIoQueue
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 */

__int64 __fastcall NvmeNamespaceProcessSetDevicePowerIrp(__int64 a1, __int64 a2, char a3)
{
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) == 4 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 64LL) = 0;
  }
  if ( !a3 )
  {
    NvmeNamespaceLockIoQueue(a1);
  }
  NvmeNamespaceProcessSetDevicePowerIrpComplete(a1, a2);
  return 0LL;
}
