/*
 * XREFs of NtUserValidateTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserValidateTimerCallback(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  _QWORD **v9; // r9
  _QWORD *i; // r8
  HANDLE v12; // rbx

  v2 = 1LL;
  EnterSharedCrit(0LL, 1LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  if ( *(_DWORD *)(v8 + 680) > 0x501u
    || (*(_DWORD *)(v8 + 696) & 0x1000000) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 536), 0, 0) & 0xC) != 0
    || (v12 = *(HANDLE *)(W32GetUserSessionState(v7, v6) + 51056), PsGetProcessId(**(PEPROCESS **)(v8 + 464)) == v12) )
  {
    v9 = (_QWORD **)(W32GetUserSessionState(v7, v6) + 45056);
    for ( i = *v9; i != v9; i = (_QWORD *)*i )
    {
      v6 = *(i - 6);
      v7 = *(_QWORD *)(v8 + 464);
      if ( *(_QWORD *)(v6 + 464) == v7 && (*(_DWORD *)(i - 3) & 6) == 0 && *(i - 5) == a1 )
      {
        goto LABEL_13;
      }
    }
    v2 = 0LL;
  }
LABEL_13:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
