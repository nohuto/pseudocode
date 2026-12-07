/*
 * XREFs of ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxShiftLock(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 UserSessionState; // rax

  v3 = *((unsigned __int16 *)a1 + 1);
  if ( (v3 & 0x8000u) != 0LL )
  {
    return 1LL;
  }
  LOWORD(v3) = (unsigned __int8)*((_WORD *)a1 + 1);
  if ( (_WORD)v3 == 20 )
  {
    UserSessionState = W32GetUserSessionState(a1, v3, a3);
    LOBYTE(UserSessionState) = ~*(_BYTE *)(UserSessionState + 15361);
    return ((unsigned int)UserSessionState >> 1) & 1;
  }
  if ( (unsigned __int16)(v3 - 160) > 1u && (_WORD)v3 != 16
    || (*(_BYTE *)(W32GetUserSessionState(160LL, v3, a3) + 15361) & 2) == 0 )
  {
    return 1LL;
  }
  xxxKeyEventEx(*((_WORD *)a1 + 1), *(unsigned __int8 *)a1, *((_DWORD *)a1 + 1), 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
  xxxKeyEventEx(0x14u, 0x23Au, *((_DWORD *)a1 + 1), 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
  xxxKeyEventEx(0x8014u, 0x23Au, *((_DWORD *)a1 + 1), 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
  return 0LL;
}
