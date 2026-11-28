/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1802034DA
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x1802003D4 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x1802006A4 (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x180200914 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180200B64 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x180200C68 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180200DD4 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x180201260 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x1802012B4 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1802287D8 (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180228B74 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
