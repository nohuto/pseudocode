/*
 * XREFs of ?xxxEnsureAllDpiCursors@@YAXXZ
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 */

void xxxEnsureAllDpiCursors(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  unsigned int v2; // ebx
  ULONG_PTR *v3; // rcx
  __int64 v4; // rdi
  __int64 *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbp
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 i; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  struct tagCURSOR *v16; // rbx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = PtiCurrent();
  v2 = 0;
  BugCheckParameter3[0] = *((_QWORD *)v0 + 57);
  v3 = BugCheckParameter3;
  *((_QWORD *)v0 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  v4 = 0LL;
  do
  {
    v3 = *(ULONG_PTR **)(W32GetUserSessionState(v3, v1) + v4 + 23064);
    if ( v3 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v3, (__int64)BugCheckParameter3);
      xxxEnsureDpiCursorsForSysCur(v2, v14);
    }
    ++v2;
    v4 += 552LL;
  }
  while ( v2 < 0x13 );
  v5 = *(__int64 **)(W32GetUserSessionState(v3, v1) + 21016);
  UserSessionState = W32GetUserSessionState(v7, v6);
  v9 = *(_QWORD *)(UserSessionState + 21072);
  for ( i = v9 + 32LL * *(unsigned int *)(W32GetUserSessionState(v11, v10) + 21000);
        v9 <= i;
        i = v15 + 32LL * *(unsigned int *)(W32GetUserSessionState(i, v12) + 21000) )
  {
    if ( *(_BYTE *)(v9 + 24) == 3 )
    {
      v16 = (struct tagCURSOR *)*v5;
      if ( (*(_DWORD *)(*v5 + 80) & 0x5240) == 0x4000 )
      {
        Win32HM_ExchangeThreadLock<1>(*v5, (__int64)BugCheckParameter3);
        xxxEnsureDpiCursors(v16, 0LL, 0);
      }
    }
    v15 = *(_QWORD *)(UserSessionState + 21072);
    v9 += 32LL;
    v5 += 5;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
}
