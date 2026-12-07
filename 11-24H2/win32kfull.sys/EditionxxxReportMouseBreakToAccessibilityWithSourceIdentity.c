/*
 * XREFs of EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(
        __int64 a1,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        int a3)
{
  __int16 v5; // bx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v5 = a1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 21764) & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6);
    *(_WORD *)(UserSessionState + 21788) &= ~v5;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v6) + 21756) & 1) == 0 )
  {
    return 1LL;
  }
  xxxUnlatchStickyKeys();
  LOBYTE(v8) = a3 != 0;
  if ( IsGpqForegroundAccessibleOnInputThread(v8, a2) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND(v10, v9);
  return 0LL;
}
