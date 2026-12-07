/*
 * XREFs of _GetKeyboardLayout
 * Callers:
 *     GetActiveHKL
 *     NtUserGetKeyboardLayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionGetProcessWindowStation
 */

__int64 __fastcall GetKeyboardLayout(int a1)
{
  HANDLE v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD **v11; // rdi
  _QWORD *i; // rbx

  v1 = (HANDLE)a1;
  if ( ApiSetEditionGetProcessWindowStation() )
  {
    if ( (_DWORD)v1 )
    {
      v11 = (_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 176LL);
      for ( i = *v11; i != v11; i = (_QWORD *)*i )
      {
        if ( PsGetThreadId((PETHREAD)*(i - 98)) == v1 )
        {
          v6 = *(i - 38);
          goto LABEL_6;
        }
      }
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v6 = CurrentThreadWin32Thread[60];
LABEL_6:
    if ( !v6 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 15256) )
    {
      return 0LL;
    }
    v6 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 15256);
  }
  return *(_QWORD *)(v6 + 40);
}
