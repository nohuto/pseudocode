/*
 * XREFs of WheapProcessWorkQueueItem
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapFreeErrorRecord
 *     WheapGenerateETWEvents
 *     WheapPredictiveFailureAnalysis
 */

void __fastcall WheapProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ecx
  int v6; // eax

  if ( WheapPreviousSessionFailure )
  {
    if ( (*(_BYTE *)(a2 + 144) & 2) != 0 && *(_DWORD *)(a2 + 52) <= 1u )
    {
      v4 = *(_QWORD *)(a2 + 32);
      if ( v4 )
      {
        v5 = *(_DWORD *)(v4 + 40);
        if ( v5 <= 9 )
        {
          v6 = 665;
          if ( _bittest(&v6, v5) )
          {
            WheapCreateLiveDumpFromPreviousSession(a2);
          }
        }
      }
    }
  }
  if ( WheapEventingInitialized && *(char *)(a2 + 144) >= 0 )
  {
    WheapPredictiveFailureAnalysis(a2);
    WheapGenerateETWEvents(a2 + 40);
    WheapFreeErrorRecord(a2);
  }
  else
  {
    KeWaitForSingleObject(&WheapWaitingETWEventLock, Executive, 0, 0, 0LL);
    v3 = (__int64 *)qword_140EFA1C8;
    if ( *(__int64 **)qword_140EFA1C8 != &WheapWaitingETWEvents )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = &WheapWaitingETWEvents;
    *(_QWORD *)(a2 + 8) = v3;
    *v3 = a2;
    qword_140EFA1C8 = a2;
    KeSetEvent(&WheapWaitingETWEventLock, 0, 0);
  }
}
