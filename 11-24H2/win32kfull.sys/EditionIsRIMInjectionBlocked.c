/*
 * XREFs of EditionIsRIMInjectionBlocked
 * Callers:
 *     NtUserInjectTouchpadAction
 * Callees:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 */

__int64 __fastcall EditionIsRIMInjectionBlocked(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  if ( (*(_DWORD *)(a1 + 168) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v2 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20328) )
  {
    return 0LL;
  }
  LOBYTE(v2) = (unsigned int)DoInputCheck(38LL, v1) != 0;
  return v2;
}
