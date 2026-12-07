/*
 * XREFs of FreeClientOnWindowDestruction
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FreeClientOnWindowDestruction(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rbp
  _QWORD *v7; // rsi

  v2 = (_QWORD **)(W32GetUserSessionState(a1) + 17760);
  v3 = *v2;
  while ( v3 != v2 )
  {
    v6 = v3 - 2;
    v7 = v3;
    v3 = (_QWORD *)*v3;
    if ( a1 == *v6 )
    {
      HMAssignmentUnlock((__int64)v6);
      v4 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v5 = (_QWORD *)v7[1], (_QWORD *)*v5 != v7) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      Win32FreePool(v6);
    }
  }
}
