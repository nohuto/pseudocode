/*
 * XREFs of _GetKeyboardLayout
 * Callers:
 *     GetActiveHKL
 *     NtUserGetKeyboardLayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionGetProcessWindowStation
 */

__int64 __fastcall GetKeyboardLayout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD **v12; // rdi
  _QWORD *i; // rbx

  v4 = (HANDLE)(int)a1;
  if ( ApiSetEditionGetProcessWindowStation(a1, a2, a3, a4) )
  {
    if ( (_DWORD)v4 )
    {
      v12 = (_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 176LL);
      for ( i = *v12; i != v12; i = (_QWORD *)*i )
      {
        if ( PsGetThreadId((PETHREAD)*(i - 98)) == v4 )
        {
          v8 = *(i - 38);
          goto LABEL_6;
        }
      }
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v6);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v8 = CurrentThreadWin32Thread[60];
LABEL_6:
    if ( !v8 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 15256) )
    {
      return 0LL;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 15256);
  }
  return *(_QWORD *)(v8 + 40);
}
