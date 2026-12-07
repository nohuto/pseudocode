/*
 * XREFs of InkProcessorOnThreadExit
 * Callers:
 *     <none>
 * Callees:
 *     ?OnThreadExit@InkProcessor@@QEAAXPEBUtagTHREADINFO@@@Z
 */

void __fastcall InkProcessorOnThreadExit(struct tagTHREADINFO *a1)
{
  unsigned __int64 *v2; // rcx

  v2 = *(unsigned __int64 **)(W32GetUserSessionState(a1) + 3272);
  if ( v2 )
  {
    InkProcessor::OnThreadExit(v2, a1);
  }
}
