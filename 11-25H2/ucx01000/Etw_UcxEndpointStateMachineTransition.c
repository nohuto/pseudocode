/*
 * XREFs of Etw_UcxEndpointStateMachineTransition @ 0x140005490
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140005554 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxEndpointStateMachineTransition(int a1, int a2, char a3, char a4, char a5)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
             a1,
             a2,
             a3 - 16,
             a4,
             a5);
  return result;
}
