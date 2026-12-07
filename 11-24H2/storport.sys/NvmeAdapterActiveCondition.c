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
  ULONGLONG *v2; // rdx
  __int64 v3; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v5; // rcx

  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)a1) )
  {
    *(_BYTE *)(*(_QWORD *)(a1[20] + 8LL) + 64LL) = 1;
    if ( (*(_DWORD *)(a1[50] + 184LL) & 0x40000000) != 0 )
    {
      NvmeControllerPowerActive(a1[142], 1);
      v3 = a1[142];
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v2 = *(ULONGLONG **)(*(_QWORD *)(v3 + 1288) + 40LL);
        *v2 = UnbiasedInterruptTime;
      }
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 192LL),
              1,
              0) )
      {
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 128LL),
          (LARGE_INTEGER)-50000000LL,
          0x7D0u,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 64LL));
      }
      v5 = *(_QWORD *)(a1[142] + 1024LL);
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        if ( !*(_DWORD *)v5 && *(_BYTE *)(v5 + 20) == 1 )
        {
          NvmeControllerProcessPendingCommand(*(_QWORD *)(*(_QWORD *)(v5 + 64) + 24LL), 0, 0LL, 0LL, 0);
        }
      }
      else
      {
        StorRestartDeviceCommandQueue(v5, (__int64)v2);
      }
    }
    NvmeAdapterReleasePoFx((__int64)a1);
  }
}
