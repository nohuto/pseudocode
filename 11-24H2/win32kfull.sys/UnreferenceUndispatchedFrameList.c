/*
 * XREFs of UnreferenceUndispatchedFrameList
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall UnreferenceUndispatchedFrameList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 UserSessionState; // rax

  result = (__int64)PtiCurrent(a1, a2);
  v4 = (_QWORD *)(result + 1288);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = (_QWORD *)v4[1];
    if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
    {
      __fastfail(3u);
    }
    v4[1] = v6;
    *v6 = v4;
    v5[1] = v5;
    *v5 = v5;
    UserSessionState = W32GetUserSessionState(v3);
    result = CTouchProcessor::UnreferenceUndispatchedFrame(*(_QWORD *)(UserSessionState + 3256), (__int64)v5);
  }
  return result;
}
