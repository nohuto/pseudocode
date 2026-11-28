/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18019F40A
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18019BEAC (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18019C17C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18019C3F4 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C644 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18019C748 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18019C8B4 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18019CD40 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18019CD94 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1801C5918 (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x1801C5CB4 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
