/*
 * XREFs of ?InitializeMouseGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeMouseGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_DWORD *)(UserSessionState + 17348) = -1;
  UserSessionState += 15744LL;
  *(_DWORD *)UserSessionState = 500;
  *(_DWORD *)(UserSessionState + 4) = 1;
  *(_DWORD *)(UserSessionState + 1616) = 0;
  *(_OWORD *)(UserSessionState + 1640) = (unsigned __int64)CMouseAcceleration_CreateInstance;
  *(_QWORD *)(UserSessionState + 1656) = 0LL;
  *(_OWORD *)(UserSessionState + 1664) = (unsigned __int64)CTouchpadAcceleration_CreateInstance;
  *(_QWORD *)(UserSessionState + 1680) = 1LL;
  return 0LL;
}
