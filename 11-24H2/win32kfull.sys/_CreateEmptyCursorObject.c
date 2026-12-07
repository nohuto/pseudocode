/*
 * XREFs of ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserCreateEmptyCursorObject
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall _CreateEmptyCursorObject(__int64 a1, __int64 a2)
{
  char v2; // bl
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  LOBYTE(v4) = 3;
  v5 = 0LL;
  v8 = HMAllocObject((__int64)v3, 0LL, v4, 152LL);
  if ( v8 )
  {
    if ( !v2
      || (v10 = *(_QWORD *)(W32GetUserGdiSessionState(v7, v6) + 40), PsGetCurrentProcess(v12, v11, v13, v14) != v10) )
    {
      v5 = *((_QWORD *)PtiCurrent(v7, v6) + 58);
    }
    *(_QWORD *)(v8 + 24) = v5;
    v5 = *(_QWORD *)v8;
    *(_DWORD *)(v8 + 80) = 2048;
    *(_QWORD *)(v8 + 48) = v8;
  }
  return v5;
}
