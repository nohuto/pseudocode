/*
 * XREFs of XilCommand_AdvanceCommandRingControlDequeuePointer
 * Callers:
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     XilCommand_SendAdvanceDequeuePointerRequest
 */

void __fastcall XilCommand_AdvanceCommandRingControlDequeuePointer(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 136) )
  {
    XilCommand_SendAdvanceDequeuePointerRequest(a1 + 136, a2);
  }
  else
  {
    *(_DWORD *)(a1 + 208) = a2;
  }
}
