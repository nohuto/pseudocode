/*
 * XREFs of XilCommand_GetCommandRingBufferLogicalAddress
 * Callers:
 *     Command_HandleCommandCompletionEvent
 *     Command_ProcessUnknownTRBTypeOnEventRing
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCommand_GetCommandRingBufferLogicalAddress(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 136) )
  {
    return *(_QWORD *)(a1 + 176);
  }
  else
  {
    return *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
  }
}
