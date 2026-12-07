/*
 * XREFs of OlmScheduleWorkQueueRoutine
 * Callers:
 *     OlmDisableRscOnInterface
 *     OlmNotifyOffloadEventInterface
 *     OlmTryToEnableRscOnInterface
 * Callees:
 *     RhAppendHistory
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
    {
      KeBugCheck(0x1Cu);
    }
    if ( OlmInterfaceHistory )
    {
      RhAppendHistory((__int64)OlmInterfaceHistory, v3, a1);
    }
    return NetioInsertWorkQueue((__int64)&OlmWorkQueue, a1 + 120);
  }
  return result;
}
