/*
 * XREFs of NtUserAlterWindowStyle
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 */

__int64 __fastcall NtUserAlterWindowStyle(__int64 a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8

  EnterCrit(0LL, 0LL);
  v6 = ValidateReceivingHwnd(a1, 1);
  v9 = 0LL;
  v10 = v6;
  if ( v6 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    v12 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v8 = -*(_QWORD *)CurrentProcessWin32Process;
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v12 = v7 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v10 + 16) + 464LL) == v12 )
    {
      v8 = *(_QWORD *)(v10 + 40);
      *(_DWORD *)(v8 + 28) = a3 & a2 & 0x30023F | *(_DWORD *)(v8 + 28) & ~(a2 & 0x30023F);
    }
    v9 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
