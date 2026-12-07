/*
 * XREFs of NtUserCheckWindowThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleDesktop
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserCheckWindowThreadDesktop(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BOOL8 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    v9 = PtiFromThreadId(a2);
    if ( v9 )
    {
      if ( *(_QWORD *)(v8 + 16) == v9 )
      {
        v7 = 1LL;
      }
      else
      {
        v6 = *(_QWORD *)(v9 + 496);
        v7 = *(_QWORD *)(v8 + 24) == v6;
      }
    }
    else
    {
      v13 = 0LL;
      v12 = 0LL;
      if ( (int)GetConsoleDesktop(a2, v11, &v12, &v13) < 0 )
      {
        UserSetLastError(87);
      }
      else
      {
        LOBYTE(v7) = *(_QWORD *)(v8 + 24) == v12;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
