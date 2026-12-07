/*
 * XREFs of xxxCreateCaret
 * Callers:
 *     NtUserCreateCaret
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     GreExtGetObjectW
 *     IsWindowBeingDestroyed
 *     xxxWindowEvent
 *     zzzInternalDestroyCaret
 */

__int64 __fastcall xxxCreateCaret(struct tagWND *a1, Gre::Base *a2, int a3, int a4)
{
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int ThreadId; // eax
  int v16; // ecx
  int v17; // eax
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v20[8]; // [rsp+40h] [rbp-38h] BYREF

  memset(v20, 0, sizeof(v20));
  v8 = PtiCurrent((__int64)a1, (__int64)a2);
  v9 = *((_QWORD *)v8 + 59);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v9 || (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v10);
  ++*(_DWORD *)(UserSessionState + 58088);
  if ( *(_QWORD *)(v9 + 408) )
  {
    zzzInternalDestroyCaret(v13, v12);
    v9 = *((_QWORD *)v8 + 59);
  }
  v19[1] = a1;
  v19[0] = v9 + 408;
  HMAssignmentLock((__int64)v19, 0LL);
  v14 = *(_DWORD *)(v9 + 416) & 0xFFFFFFFE;
  *(_DWORD *)(v9 + 420) = 1;
  *(_DWORD *)(v9 + 416) = v14 | 2;
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v8);
  *(_QWORD *)(v9 + 448) = a2;
  *(_DWORD *)(v9 + 464) = ThreadId;
  v16 = 1;
  v17 = 1;
  if ( a4 )
  {
    v17 = a4;
  }
  if ( a3 )
  {
    v16 = a3;
  }
  if ( (unsigned __int64)a2 > 1 )
  {
    GreExtGetObjectW(a2, 32LL, (__int64)v20);
    v17 = v20[2];
    v16 = v20[1];
  }
  *(_QWORD *)(v9 + 456) = 0LL;
  *(_DWORD *)(v9 + 436) = v17;
  *(_DWORD *)(v9 + 440) = v16;
  zzzEndDeferWinEventNotify();
  xxxWindowEvent(0x8000u, a1, -8, 0, 0);
  return 1LL;
}
