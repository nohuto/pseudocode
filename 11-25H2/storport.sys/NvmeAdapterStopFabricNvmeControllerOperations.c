/*
 * XREFs of NvmeAdapterStopFabricNvmeControllerOperations
 * Callers:
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callees:
 *     NvmeAdapterDisconnectDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterFabricRegisterDeregisterHost
 *     NvmeAdapterRemoveNvmeControllerFromList
 *     NvmeAdapterStopControllerWorkItems
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeControllerSubmissionQueueCompletionQuiesce
 *     NvmeControllerSubmissionQueueQuiesce
 *     NvmeNamespaceProcessQueueRequests
 *     StorEtwNvmeControllerEvent
 */

int __fastcall NvmeAdapterStopFabricNvmeControllerOperations(__int64 a1, char a2)
{
  int v4; // eax
  _QWORD **v5; // rdi
  _QWORD *i; // rax
  _QWORD *j; // rsi
  unsigned __int16 v8; // ax
  unsigned __int16 k; // di
  unsigned __int16 v10; // di
  unsigned __int16 m; // di

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL) )
  {
    KeCancelTimer((PKTIMER)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 128LL));
    KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 64LL));
    _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL), 0, 1);
  }
  NvmeAdapterStopControllerWorkItems(a1, a2 == 0);
  v4 = *(_DWORD *)(a1 + 572);
  if ( v4 == 1 )
  {
    if ( (*(_DWORD *)(a1 + 136) & 0x200LL) != 0 )
    {
      NvmeAdapterRemoveNvmeControllerFromList(*(_QWORD *)(a1 + 128), a1);
      *(_QWORD *)(a1 + 136) &= ~0x200uLL;
      v5 = (_QWORD **)(a1 + 640);
      for ( i = *(_QWORD **)(a1 + 640); i != v5; i = (_QWORD *)*i )
      {
        i[11] &= ~2uLL;
      }
      for ( j = *v5; j != v5; j = (_QWORD *)*j )
      {
        NvmeNamespaceProcessQueueRequests((__int64)(j - 3));
      }
    }
    if ( *(_QWORD *)(a1 + 728) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 948), 1u);
      NvmeControllerSubmissionQueueQuiesce(a1);
      v8 = *(_WORD *)(a1 + 20);
      for ( k = 0; k < v8; ++k )
      {
        NvmeAdapterDrainFabricControllerQueue(*(_QWORD *)(a1 + 728) + 192LL * k);
        v8 = *(_WORD *)(a1 + 20);
      }
      v10 = 0;
      if ( v8 )
      {
        do
        {
          NvmeCompleteSubmissionQueueRequests(*(_QWORD *)(a1 + 728) + 192LL * v10++, 2, -1073741248);
        }
        while ( v10 < *(_WORD *)(a1 + 20) );
      }
      NvmeControllerSubmissionQueueCompletionQuiesce(a1);
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 948), 1u);
      for ( m = 0; m < *(_WORD *)(a1 + 20); ++m )
      {
        NvmeAdapterDisconnectDeleteFabricControllerQueue(*(_QWORD *)(a1 + 728) + 192LL * m);
      }
    }
    *(_WORD *)(a1 + 22) = 0;
  }
  else if ( v4 == 2 )
  {
    NvmeAdapterFabricRegisterDeregisterHost((_QWORD *)a1, 0);
  }
  NvmeAdapterDrainFabricControllerQueue(*(_QWORD *)(a1 + 712));
  NvmeCompleteSubmissionQueueRequests(*(_QWORD *)(a1 + 712), 2, -1073741248);
  return StorEtwNvmeControllerEvent(
           a1,
           1,
           4,
           (__int64)L"Controller operations stopped",
           (void *)&word_140155038,
           0,
           &word_140155038,
           0,
           &word_140155038,
           0,
           &word_140155038,
           0,
           (void *)&word_140155038,
           0,
           (void *)&word_140155038,
           0,
           (void *)&word_140155038,
           0,
           (void *)&word_140155038,
           0);
}
