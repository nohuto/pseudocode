/*
 * XREFs of WheaFlushETWEventsAddWorkRtn
 * Callers:
 *     WheaProcessWaitingETWEvents
 * Callees:
 *     ExQueueWorkItem
 *     KeEnumerateNextProcessor
 *     KeGetCurrentProcessorNumberEx
 *     KeGetProcessorNumberFromIndex
 *     KeInsertQueueDpc
 *     KeSetTargetProcessorDpcEx
 */

void WheaFlushETWEventsAddWorkRtn()
{
  int Number; // ebx
  unsigned __int16 *v1[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v2; // [rsp+30h] [rbp-10h]
  int v3; // [rsp+32h] [rbp-Eh]
  __int16 v4; // [rsp+36h] [rbp-Ah]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+10h] BYREF
  ULONG ProcIndex; // [rsp+58h] [rbp+18h] BYREF

  ProcNumber = 0;
  _InterlockedAdd(&dword_140EFA120, 1u);
  if ( dword_140EFA120 <= 1 )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem(&stru_140EFA100, DelayedWorkQueue);
    }
    else
    {
      v3 = 0;
      v4 = 0;
      ProcIndex = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      Number = ProcNumber.Number;
      v1[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
      v1[0] = (unsigned __int16 *)&KeActiveProcessors;
      v2 = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v1) )
      {
        if ( ProcIndex != Number )
        {
          KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
          break;
        }
      }
      KeSetTargetProcessorDpcEx(&WheaFlushETWEventsDpcWorker, &ProcNumber);
      KeInsertQueueDpc(&WheaFlushETWEventsDpcWorker, 0LL, 0LL);
    }
  }
}
