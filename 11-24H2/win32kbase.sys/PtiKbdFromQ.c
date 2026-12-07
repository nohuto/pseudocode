/*
 * XREFs of PtiKbdFromQ
 * Callers:
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     GetCurrentKbdTables
 *     ProcessKeyboardInputWorker
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall PtiKbdFromQ(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 144);
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 16);
  }
  else
  {
    return *(_QWORD *)(a1 + 120);
  }
}
