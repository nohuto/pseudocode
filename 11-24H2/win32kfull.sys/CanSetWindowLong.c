/*
 * XREFs of CanSetWindowLong
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 *     xxxSetWindowLong
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall CanSetWindowLong(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rsi
  PETHREAD *v5; // rdi
  HANDLE v7; // rbx
  __int64 v8; // rcx
  HANDLE v9; // rbx

  v3 = PtiCurrent(a1, a2);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = (PETHREAD *)v3;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 0xC) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 0xC) == 0 )
  {
    return 0;
  }
  v7 = *(HANDLE *)(W32GetUserSessionState(0LL) + 51056);
  if ( PsGetThreadProcessId(*(PETHREAD *)v4) != v7 )
  {
    return 1;
  }
  v9 = *(HANDLE *)(W32GetUserSessionState(v8) + 51056);
  return PsGetThreadProcessId(*v5) == v9;
}
