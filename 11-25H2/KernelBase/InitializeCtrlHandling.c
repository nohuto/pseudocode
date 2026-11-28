/*
 * XREFs of InitializeCtrlHandling @ 0x1800C041C
 * Callers:
 *     ConsoleInitialize @ 0x1800C0060 (ConsoleInitialize.c)
 *     ConsoleCommitState @ 0x1800C02B0 (ConsoleCommitState.c)
 * Callees:
 *     <none>
 */

PVOID InitializeCtrlHandling()
{
  PVOID result; // rax

  HandlerListLength = 1;
  AllocatedHandlerListLength = 1;
  if ( HandlerList && HandlerList != &SingleHandler )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, HandlerList);
  HandlerList = &SingleHandler;
  result = RtlEncodePointer(DefaultHandler);
  SingleHandler = (__int64)result;
  return result;
}
