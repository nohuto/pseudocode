/*
 * XREFs of IsCapturedByThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedByThread(struct tagTHREADINFO **a1, __int64 a2)
{
  __int64 MouseProcessor; // rax
  char v4; // dl

  MouseProcessor = anonymous_namespace_::GetMouseProcessor((__int64)a1, a2);
  v4 = 0;
  if ( MouseProcessor )
  {
    return CInputDest::GetThreadInfo((CInputDest *)(MouseProcessor + 4296)) == *a1;
  }
  return v4;
}
