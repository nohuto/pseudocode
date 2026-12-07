/*
 * XREFs of NtUserGetMinuserIdForBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     HMValidateHandleNoSecure
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetMinuserIdForBaseWindow(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 CurrentProcessWin32Process; // rax

  EnterSharedCrit(0LL, 1LL, a3);
  v4 = HMValidateHandleNoSecure(a1, 23);
  v8 = 0LL;
  v9 = v4;
  if ( v4 )
  {
    v10 = *(_QWORD *)(v4 + 16);
    v11 = *(_QWORD *)(v10 + 464);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      v6 = -*(_QWORD *)CurrentProcessWin32Process;
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v5;
    }
    if ( v11 == CurrentProcessWin32Process )
    {
      v8 = *(_QWORD *)(v9 + 56);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  return v8;
}
