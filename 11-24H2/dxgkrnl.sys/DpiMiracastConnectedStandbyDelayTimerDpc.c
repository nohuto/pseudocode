/*
 * XREFs of DpiMiracastConnectedStandbyDelayTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiMiracastConnectedStandbyDelayTimerDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IO_WORKITEM *v4; // rax

  v4 = (_IO_WORKITEM *)_InterlockedCompareExchange64(
                         &qword_14016C490,
                         qword_14016C490 | 1,
                         qword_14016C490 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( ((unsigned __int8)v4 & 1) == 0 )
  {
    IoQueueWorkItem(v4, DpiMiracastConnectedStandbyDelayWork, DelayedWorkQueue, 0LL);
  }
}
