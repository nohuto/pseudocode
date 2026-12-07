/*
 * XREFs of UnreferenceUndispatchedFrameList
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *UnreferenceUndispatchedFrameList()
{
  struct tagTHREADINFO *result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 UserSessionState; // rax

  result = PtiCurrent();
  v3 = (_QWORD *)((char *)result + 1288);
  while ( (_QWORD *)*v3 != v3 )
  {
    v4 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v4 != v3 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
    {
      __fastfail(3u);
    }
    v3[1] = v5;
    *v5 = v3;
    v4[1] = v4;
    *v4 = v4;
    UserSessionState = W32GetUserSessionState(v2, v1);
    result = (struct tagTHREADINFO *)CTouchProcessor::UnreferenceUndispatchedFrame(
                                       *(_QWORD *)(UserSessionState + 3256),
                                       (__int64)v4);
  }
  return result;
}
