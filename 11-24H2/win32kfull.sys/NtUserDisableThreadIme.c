/*
 * XREFs of NtUserDisableThreadIme
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisableThreadIme(unsigned int a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagTHREADINFO *v9; // rax
  struct tagTHREADINFO *v10; // rdi
  struct tagTHREADINFO *v11; // rcx
  __int64 v12; // rax

  EnterCrit(0LL, 0LL);
  v3 = *(_DWORD **)(W32GetUserSessionState(v2) + 21056);
  if ( (*v3 & 4) == 0 )
  {
    UserSetLastError(120);
    v7 = 0LL;
    goto LABEL_3;
  }
  v9 = PtiCurrent(v4, (__int64)v3);
  v10 = v9;
  if ( a1 == -1 )
  {
    UserDisableImeForProcess(*((struct tagPROCESSINFO **)v9 + 58));
LABEL_12:
    v7 = 1LL;
    goto LABEL_3;
  }
  v7 = 0LL;
  if ( !a1 )
  {
    LOBYTE(v5) = 1;
    v11 = v9;
LABEL_11:
    UserDisableImeForThread(v11, v5);
    goto LABEL_12;
  }
  v12 = PtiFromThreadId(a1);
  if ( v12 )
  {
    v6 = *((_QWORD *)v10 + 58);
    if ( *(_QWORD *)(v12 + 464) == v6 )
    {
      v11 = (struct tagTHREADINFO *)v12;
      LOBYTE(v5) = v12 == (_QWORD)v10;
      goto LABEL_11;
    }
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
