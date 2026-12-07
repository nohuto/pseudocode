/*
 * XREFs of NvmeControllerCommandTimeoutDetectThread
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerAcquireRundown
 *     NvmeControllerDetectCommandTimeout
 *     NvmeControllerResetRecovery
 *     NvmeDeviceHierarchicalReset
 */

NTSTATUS __fastcall NvmeControllerCommandTimeoutDetectThread(char *Context)
{
  __int64 i; // rax
  int v3; // eax

  if ( (int)NvmeControllerAcquireRundown((__int64)Context) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 200LL), Executive, 0, 0, 0LL);
    for ( i = *((_QWORD *)Context + 17); (i & 0x80000000) == 0; i = *((_QWORD *)Context + 17) )
    {
      if ( (i & 2) == 0 || *((_DWORD *)Context + 142) != 4 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)Context + 268, 3u);
        if ( !**((_DWORD **)Context + 161) )
        {
          v3 = NvmeControllerDetectCommandTimeout((__int64)Context) - 2;
          if ( !v3 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 192LL) )
            {
              KeCancelTimer((PKTIMER)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 128LL));
              KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 64LL));
              _InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 192LL),
                0,
                1);
            }
            NvmeDeviceHierarchicalReset(Context, *(PSLIST_HEADER *)(*((_QWORD *)Context + 161) + 32LL));
            goto LABEL_16;
          }
          if ( v3 == 1 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 192LL) )
            {
              KeCancelTimer((PKTIMER)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 128LL));
              KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 64LL));
              _InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 192LL),
                0,
                1);
            }
            if ( (Context[136] & 2) == 0 )
            {
              NvmeControllerResetRecovery((int *)Context, 3);
LABEL_16:
              if ( FeatureFixTRIMAddSCSIPassthrough )
              {
                **(_QWORD **)(*((_QWORD *)Context + 161) + 40LL) = KeQueryUnbiasedInterruptTime();
              }
              if ( !_InterlockedCompareExchange(
                      (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 192LL),
                      1,
                      0) )
              {
                KeSetCoalescableTimer(
                  (PKTIMER)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 128LL),
                  (LARGE_INTEGER)-50000000LL,
                  0x7D0u,
                  0x12Cu,
                  (PKDPC)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 64LL));
              }
              goto LABEL_20;
            }
            *((_DWORD *)Context + 142) = 4;
            *((_DWORD *)Context + 298) = 39;
            KeClearEvent((PRKEVENT)(Context + 232));
            IoQueueWorkItem(
              *((PIO_WORKITEM *)Context + 20),
              (PIO_WORKITEM_ROUTINE)NvmeAdapterNvmeControllerRebuildAssociationWork,
              DelayedWorkQueue,
              Context);
          }
        }
      }
LABEL_20:
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(*((_QWORD *)Context + 161) + 40LL) + 200LL), Executive, 0, 0, 0LL);
    }
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 69));
  }
  return PsTerminateSystemThread(0);
}
