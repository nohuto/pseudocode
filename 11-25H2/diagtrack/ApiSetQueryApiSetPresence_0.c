/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18019F2AA
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18019BD4C (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18019C01C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18019C294 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C4E4 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18019C5E8 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18019C754 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18019CBE0 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18019CC34 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1801C57B8 (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x1801C5B54 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
