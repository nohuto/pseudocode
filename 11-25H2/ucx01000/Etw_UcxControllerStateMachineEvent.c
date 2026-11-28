/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x140004BD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400054D8 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxControllerStateMachineEvent(int a1, int a2, char a3, char a4)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_EVENT,
             a1,
             a2,
             a3,
             a4);
  return result;
}
