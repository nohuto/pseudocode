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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rdi
  char v10; // dl
  struct tagTHREADINFO *v11; // rcx
  __int64 v12; // rax

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v3, v2) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    v6 = 0LL;
    goto LABEL_3;
  }
  v8 = PtiCurrent();
  v9 = v8;
  if ( a1 == -1 )
  {
    UserDisableImeForProcess(*((struct tagPROCESSINFO **)v8 + 58));
LABEL_12:
    v6 = 1LL;
    goto LABEL_3;
  }
  v6 = 0LL;
  if ( !a1 )
  {
    v10 = 1;
    v11 = v8;
LABEL_11:
    UserDisableImeForThread(v11, v10);
    goto LABEL_12;
  }
  v12 = PtiFromThreadId(a1);
  if ( v12 )
  {
    v5 = *((_QWORD *)v9 + 58);
    if ( *(_QWORD *)(v12 + 464) == v5 )
    {
      v11 = (struct tagTHREADINFO *)v12;
      v10 = v12 == (_QWORD)v9;
      goto LABEL_11;
    }
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
