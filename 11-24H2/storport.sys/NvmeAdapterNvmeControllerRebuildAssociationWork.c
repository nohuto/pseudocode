/*
 * XREFs of NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterInitializeControllerQueue
 *     NvmeAdapterReconnectFabricControllerAssociation
 *     NvmeAdapterSendControlUpdateNvmeController
 *     NvmeAdapterStartFabricNvmeControllerOperations
 *     NvmeAdapterStopControllerWorkItems
 *     NvmeAdapterStopFabricNvmeControllerOperations
 *     NvmeAdapterTerminateFabricControllerAssociation
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeControllerRestart
 *     NvmeControllerSubmissionQueueCompletionQuiesce
 *     NvmeControllerSubmissionQueueQuiesce
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeAdapterNvmeControllerRebuildAssociationWork(PDEVICE_OBJECT DeviceObject, char *Context)
{
  char v3; // di
  __int64 *v4; // r14
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rsi
  unsigned __int16 i; // bp
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rbp
  unsigned __int16 v14; // r15
  _QWORD *v15; // rsi
  unsigned __int16 v16; // r14
  unsigned __int16 j; // di
  int v18; // eax
  int v19; // eax
  int updated; // eax
  int started; // eax
  signed __int32 v22[8]; // [rsp+0h] [rbp-C8h] BYREF

  v3 = 0;
  if ( (*((_DWORD *)Context + 34) & 0x400LL) == 0 )
  {
    if ( _InterlockedCompareExchange(*((volatile signed __int32 **)Context + 161), 1, 0) )
    {
      return;
    }
    StorEtwNvmeControllerEvent(
      (__int64)Context,
      1,
      4,
      (__int64)L"Rebuild association started",
      (void *)&word_140155058,
      0,
      &word_140155058,
      0,
      &word_140155058,
      0,
      &word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0);
    NvmeAdapterStopControllerWorkItems((__int64)Context, 0);
    _interlockedbittestandset((volatile signed __int32 *)Context + 237, 1u);
    NvmeControllerSubmissionQueueQuiesce((__int64)Context);
    v4 = (__int64 *)(Context + 712);
    v5 = NvmeAdapterTransportDisconnectFabricControllerQueue(*((_QWORD *)Context + 89));
    v3 = v5;
    if ( v5 >= 0 )
    {
      v9 = Context + 728;
      if ( *((_QWORD *)Context + 91) )
      {
        for ( i = 0; i < *((_WORD *)Context + 10); ++i )
        {
          v11 = *v9 + 192LL * i;
          if ( *(_DWORD *)(v11 + 120) == 5 )
          {
            v12 = NvmeAdapterTransportDisconnectFabricControllerQueue(v11);
            v3 = v12;
            if ( v12 < 0 )
            {
              *((_DWORD *)Context + 298) = 40;
              goto LABEL_5;
            }
          }
        }
        v4 = (__int64 *)(Context + 712);
        v9 = Context + 728;
      }
      NvmeControllerSubmissionQueueCompletionQuiesce((__int64)Context);
      NvmeAdapterDrainFabricControllerQueue(*v4);
      v13 = v9;
      if ( *v9 )
      {
        v14 = 0;
        if ( *((_WORD *)Context + 10) )
        {
          do
          {
            NvmeAdapterDrainFabricControllerQueue(*v9 + 192LL * v14++);
          }
          while ( v14 < *((_WORD *)Context + 10) );
          v4 = (__int64 *)(Context + 712);
          v13 = Context + 728;
        }
      }
      NvmeCompleteSubmissionQueueRequests(*v4, 37, -1073741300);
      v15 = v13;
      if ( *v13 )
      {
        v16 = 0;
        if ( *((_WORD *)Context + 10) )
        {
          do
          {
            NvmeCompleteSubmissionQueueRequests(*v13 + 192LL * v16++, 37, -1073741300);
          }
          while ( v16 < *((_WORD *)Context + 10) );
          v15 = Context + 728;
        }
      }
      StorEtwNvmeControllerEvent(
        (__int64)Context,
        1,
        4,
        (__int64)L"Transport connections terminated and outstanding requests drained",
        (void *)&word_140155058,
        0,
        &word_140155058,
        0,
        &word_140155058,
        0,
        &word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0);
      if ( (*((_DWORD *)Context + 34) & 0x400LL) == 0 )
      {
        NvmeAdapterTerminateFabricControllerAssociation((__int64)Context);
        if ( (*((_DWORD *)Context + 34) & 0x400LL) == 0 )
        {
          NvmeAdapterInitializeControllerQueue((__int64)Context, 0, 1);
          if ( *v15 )
          {
            for ( j = 1; j <= *((_WORD *)Context + 10); ++j )
            {
              NvmeAdapterInitializeControllerQueue((__int64)Context, j, 1);
            }
          }
          v18 = NvmeAdapterTransportReconnectFabricControllerQueue(*((_QWORD *)Context + 89));
          v3 = v18;
          if ( v18 >= 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)Context + 237, 1u);
            if ( (*((_DWORD *)Context + 34) & 0x400LL) == 0 )
            {
              v19 = NvmeAdapterReconnectFabricControllerAssociation((__int64)Context);
              v3 = v19;
              if ( v19 >= 0 )
              {
                updated = NvmeAdapterSendControlUpdateNvmeController((__int64)Context);
                v3 = updated;
                if ( updated >= 0 )
                {
                  started = NvmeAdapterStartFabricNvmeControllerOperations(Context, 1);
                  v3 = started;
                  if ( started >= 0 )
                  {
                    **(_QWORD **)(*((_QWORD *)Context + 161) + 40LL) = KeQueryUnbiasedInterruptTime();
                    _InterlockedOr(v22, 0);
                    _InterlockedExchange(*((volatile __int32 **)Context + 161), 0);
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
                    NvmeControllerRestart((__int64)Context);
                    StorEtwNvmeControllerEvent(
                      (__int64)Context,
                      1,
                      4,
                      (__int64)L"Rebuild association succeeded",
                      (void *)&word_140155058,
                      0,
                      &word_140155058,
                      0,
                      &word_140155058,
                      0,
                      &word_140155058,
                      0,
                      (void *)&word_140155058,
                      0,
                      (void *)&word_140155058,
                      0,
                      (void *)&word_140155058,
                      0,
                      (void *)&word_140155058,
                      0);
                    goto LABEL_8;
                  }
                  *((_DWORD *)Context + 298) = 44;
                }
                else
                {
                  *((_DWORD *)Context + 298) = 43;
                }
              }
              else
              {
                *((_DWORD *)Context + 298) = 42;
              }
            }
          }
          else
          {
            *((_DWORD *)Context + 298) = 41;
          }
        }
      }
    }
    else
    {
      *((_DWORD *)Context + 298) = 40;
    }
LABEL_5:
    _InterlockedExchange(*((volatile __int32 **)Context + 161), 0);
  }
  if ( (*((_DWORD *)Context + 34) & 0x400LL) == 0 )
  {
    StorEtwNvmeControllerEvent(
      (__int64)Context,
      1,
      2,
      (__int64)L"Rebuild association failed",
      L"Status",
      v3,
      L"ErrorState",
      *((_DWORD *)Context + 298),
      &word_140155058,
      0,
      &word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0);
    NvmeAdapterStopFabricNvmeControllerOperations((__int64)Context, 1);
    NvmeAdapterCleanupFabricNvmeController((__int64)Context, v6, v7, v8);
    *((_DWORD *)Context + 142) = 4;
  }
LABEL_8:
  KeSetEvent((PRKEVENT)(Context + 232), 0, 0);
}
