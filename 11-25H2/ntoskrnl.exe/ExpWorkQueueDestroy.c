/*
 * XREFs of ExpWorkQueueDestroy
 * Callers:
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionDestroy
 * Callees:
 *     ExpWorkQueueHealthMetricsFree
 *     KeInitializeEvent
 *     KeRundownPriQueue
 *     KeWaitForSingleObject
 */

void __fastcall ExpWorkQueueDestroy(char *SystemArgument1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int16 v4; // bx
  void **v5; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *((_QWORD *)SystemArgument1 + 92) = &Event;
  _m_prefetchw(SystemArgument1 + 712);
  v2 = *((_DWORD *)SystemArgument1 + 178);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument1 + 178, v2 | 0x8000, v2);
  }
  while ( v3 != v2 );
  v4 = v2;
  KeRundownPriQueue((unsigned __int64)SystemArgument1);
  if ( (v4 & 0x3FFF) != 0 )
  {
    KeWaitForSingleObject(*((PVOID *)SystemArgument1 + 92), Executive, 0, 0, 0LL);
  }
  v5 = (void **)*((_QWORD *)SystemArgument1 + 93);
  if ( v5 )
  {
    ExpWorkQueueHealthMetricsFree(v5);
    *((_QWORD *)SystemArgument1 + 93) = 0LL;
  }
}
