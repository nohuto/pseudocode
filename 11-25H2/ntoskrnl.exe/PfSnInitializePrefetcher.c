/*
 * XREFs of PfSnInitializePrefetcher
 * Callers:
 *     PfInitializeSuperfetch
 * Callees:
 *     ExAllocatePool2
 *     KiSetTimerEx
 *     PfpCreateEvent
 *     PfSnPrefetchCacheCtxInitialize
 *     RtlInitUnicodeString
 */

__int64 PfSnInitializePrefetcher()
{
  _QWORD *Pool2; // rax
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  stru_140E673E8.Count = 1;
  qword_140E673D0 = 0LL;
  qword_140E673C8 = (__int64)&PfSnGlobals;
  PfSnGlobals = (__int64)&PfSnGlobals;
  stru_140E673E8.Owner = 0LL;
  qword_140E673E0 = &qword_140E673D8;
  qword_140E673D8 = &qword_140E673D8;
  stru_140E673E8.Event.Header.WaitListHead.Blink = &stru_140E673E8.Event.Header.WaitListHead;
  stru_140E673E8.Event.Header.WaitListHead.Flink = &stru_140E673E8.Event.Header.WaitListHead;
  DestinationString = 0LL;
  stru_140E673E8.Contention = 0;
  LOWORD(stru_140E673E8.Event.Header.Lock) = 1;
  stru_140E673E8.Event.Header.Size = 6;
  stru_140E673E8.Event.Header.SignalState = 0;
  dword_140E67424 = 0;
  RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\PrefetchTracesReady");
  PfpCreateEvent(&DestinationString, SynchronizationEvent, (PVOID *)&qword_140E67428);
  PfSnPrefetchCacheCtxInitialize((__int64)&unk_140E67438);
  qword_140E674C8 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'fPcC');
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    *(_BYTE *)Pool2 = 8;
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    Pool2[3] = 0LL;
    *((_DWORD *)Pool2 + 15) = 0;
    *((_WORD *)Pool2 + 28) = 0;
    Pool2[11] = PfSnTracingStateDpcRoutine;
    *((_DWORD *)Pool2 + 16) = 275;
    Pool2[12] = Pool2;
    Pool2[15] = 0LL;
    Pool2[10] = 0LL;
    Pool2[18] = PfSnTracingStateExWorkerRoutine;
    Pool2[19] = Pool2;
    Pool2[16] = 0LL;
    KiSetTimerEx((__int64)Pool2, -6000000000LL, 0, 0, (__int64)(Pool2 + 8));
  }
  Parent.Root = 0LL;
  *(_OWORD *)&Parent.0 = 0LL;
  result = 0LL;
  Tree.Min = 0LL;
  qword_140E674F8 = 0LL;
  return result;
}
