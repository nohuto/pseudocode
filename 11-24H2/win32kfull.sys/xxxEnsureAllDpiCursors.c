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

void __fastcall xxxEnsureAllDpiCursors(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rax
  unsigned int v3; // ebx
  ULONG_PTR *v4; // rcx
  __int64 v5; // rdi
  __int64 *v6; // rsi
  __int64 v7; // rcx
  __int64 UserSessionState; // rbp
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 i; // rcx
  __int64 v13; // rbx
  struct tagCURSOR *v14; // rbx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PtiCurrent(a1, a2);
  v3 = 0;
  BugCheckParameter3[0] = *((_QWORD *)v2 + 57);
  v4 = BugCheckParameter3;
  *((_QWORD *)v2 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  v5 = 0LL;
  do
  {
    v4 = *(ULONG_PTR **)(W32GetUserSessionState(v4) + v5 + 23064);
    if ( v4 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v4, (__int64)BugCheckParameter3);
      xxxEnsureDpiCursorsForSysCur(v3);
    }
    ++v3;
    v5 += 552LL;
  }
  while ( v3 < 0x13 );
  v6 = *(__int64 **)(W32GetUserSessionState(v4) + 21016);
  UserSessionState = W32GetUserSessionState(v7);
  v9 = *(_QWORD *)(UserSessionState + 21072);
  for ( i = v9 + 32LL * *(unsigned int *)(W32GetUserSessionState(v10) + 21000);
        v9 <= i;
        i = v13 + 32LL * *(unsigned int *)(W32GetUserSessionState(i) + 21000) )
  {
    if ( *(_BYTE *)(v9 + 24) == 3 )
    {
      v14 = (struct tagCURSOR *)*v6;
      if ( (*(_DWORD *)(*v6 + 80) & 0x5240) == 0x4000 )
      {
        Win32HM_ExchangeThreadLock<1>(*v6, (__int64)BugCheckParameter3);
        xxxEnsureDpiCursors(v14, 0LL, 0);
      }
    }
    v13 = *(_QWORD *)(UserSessionState + 21072);
    v9 += 32LL;
    v6 += 5;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
}
