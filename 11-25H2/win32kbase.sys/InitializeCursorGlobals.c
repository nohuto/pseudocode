/*
 * XREFs of ?InitializeCursorGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     memmove
 */

__int64 __fastcall InitializeCursorGlobals(__int64 a1, __int64 a2)
{
  _DWORD *UserSessionState; // rbx
  __int64 result; // rax

  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  memmove(UserSessionState + 5764, &unk_140278380, 0x28F8uLL);
  memmove(UserSessionState + 8386, &unk_140277460, 0xF18uLL);
  result = 0LL;
  UserSessionState[9383] = 9;
  return result;
}
