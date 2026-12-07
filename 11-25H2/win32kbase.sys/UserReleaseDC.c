/*
 * XREFs of UserReleaseDC
 * Callers:
 *     GrepDeleteDC
 * Callees:
 *     EnterSharedCrit
 *     ReleaseCacheDC
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserReleaseDC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  LODWORD(a1) = ReleaseCacheDC(a1, 0LL, v4) != 2;
  UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  return (unsigned int)a1;
}
