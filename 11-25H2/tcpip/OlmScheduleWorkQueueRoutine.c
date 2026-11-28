/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1400397E4
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 *     OlmDisableRscOnInterface @ 0x14011F43C (OlmDisableRscOnInterface.c)
 * Callees:
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = *(unsigned int *)(a1 + 176);
  if ( (result & 8) == 0 )
  {
    *(_DWORD *)(a1 + 176) = result | 8;
    v3 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 184));
    if ( v3 <= 1 )
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory(OlmInterfaceHistory, v3, a1);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 120);
  }
  return result;
}
