/*
 * XREFs of EditionxxxReportMouseBreakToAccessibility
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionxxxReportMouseBreakToAccessibility(__int64 a1, const struct tagUIPI_INFO_INT *a2, int a3)
{
  __int16 v5; // bx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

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
  LOBYTE(v9) = a3 != 0;
  if ( IsGpqForegroundAccessibleOnInputThread(v9, a2) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND(v11, v10);
  return 0LL;
}
