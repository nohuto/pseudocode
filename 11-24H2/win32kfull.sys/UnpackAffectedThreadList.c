/*
 * XREFs of UnpackAffectedThreadList
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UnpackAffectedThreadList(__int64 a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(W32GetUserSessionState(a1) + 17936);
  v3 = (_QWORD *)*v2;
  while ( v3 && v3 != v2 )
  {
    v4 = v3;
    v3 = (_QWORD *)v3[189];
    Win32FreePool(v4);
  }
  v5 = (_QWORD *)(W32GetUserSessionState(v1) + 17936);
  v5[1] = v5;
  *v5 = v5;
  result = W32GetUserSessionState(v6);
  *(_DWORD *)(result + 17952) = 0;
  return result;
}
