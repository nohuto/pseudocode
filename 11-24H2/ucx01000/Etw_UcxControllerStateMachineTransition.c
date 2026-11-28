/*
 * XREFs of Etw_UcxControllerStateMachineTransition @ 0x140004B90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140005554 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxControllerStateMachineTransition(int a1, int a2, char a3, char a4, char a5)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_TRANSITION,
             a1,
             a2,
             a3,
             a4,
             a5);
  return result;
}
