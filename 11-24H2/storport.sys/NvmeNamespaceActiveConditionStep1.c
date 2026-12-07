/*
 * XREFs of NvmeNamespaceActiveConditionStep1
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     StorRestartDeviceIoQueue
 *     StorRestartDeviceIoQueue2
 *     StorRestartDeviceIoQueue3WithReason
 */

void __fastcall NvmeNamespaceActiveConditionStep1(__int64 a1)
{
  if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL) = 1;
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      StorRestartDeviceIoQueue3WithReason(a1, 1);
    }
    else if ( FeatureFixFUAForReadIoPerf )
    {
      StorRestartDeviceIoQueue2(a1);
    }
    else
    {
      StorRestartDeviceIoQueue(*(_QWORD *)(a1 + 256));
    }
    NvmeNamespaceReleasePoFx(a1);
  }
}
