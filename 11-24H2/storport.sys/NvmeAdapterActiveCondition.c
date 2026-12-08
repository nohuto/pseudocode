/*
 * XREFs of NvmeAdapterActiveCondition
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterReleasePoFx
 *     NvmeControllerPowerActive
 *     NvmeControllerProcessPendingCommand
 *     StorRestartDeviceCommandQueue
 */

void __fastcall NvmeAdapterActiveCondition(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx

  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)a1) )
  {
    *(_BYTE *)(*(_QWORD *)(a1[20] + 8LL) + 64LL) = 1;
    if ( (*(_DWORD *)(a1[50] + 184LL) & 0x40000000) != 0 )
    {
      NvmeControllerPowerActive(a1[142], 1);
      v2 = a1[142];
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        **(_QWORD **)(*(_QWORD *)(v2 + 1288) + 40LL) = KeQueryUnbiasedInterruptTime();
      }
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 1288) + 40LL) + 192LL),
              1,
              0) )
      {
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v2 + 1288) + 40LL) + 128LL),
          (LARGE_INTEGER)-50000000LL,
          0x7D0u,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(*(_QWORD *)(v2 + 1288) + 40LL) + 64LL));
      }
      v3 = *(_QWORD *)(a1[142] + 1024LL);
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        if ( !*(_DWORD *)v3 && *(_BYTE *)(v3 + 20) == 1 )
        {
          NvmeControllerProcessPendingCommand(*(_QWORD *)(*(_QWORD *)(v3 + 64) + 24LL), 0, 0LL, 0LL, 0);
        }
      }
      else
      {
        StorRestartDeviceCommandQueue(v3);
      }
    }
    NvmeAdapterReleasePoFx((__int64)a1);
  }
}
