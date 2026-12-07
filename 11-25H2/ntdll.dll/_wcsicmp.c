/*
 * XREFs of _wcsicmp
 * Callers:
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpDllUnloadNotificationInternal
 *     AVrfpFindClosestThunkDuplicate
 *     AVrfpParseVerifierDllsString
 *     AVrfpVerifierStopInitialize
 *     LdrpLangFallbackListAppendNode
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 *     LdrRemoveLoadAsDataTable
 *     LdrRscIsTypeExist
 *     PsspWalkHandleTable
 *     RtlAddAtomToAtomTableEx
 *     RtlCultureNameToLCID
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlLookupAtomInAtomTable
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpFreeAllAtom
 *     RtlpIsALicensedRegularLanguage
 *     RtlpLangNameInMultiSzString
 *     RtlpLangNameInMultiSzString_Size
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetOrAddString
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegTryToAppendLangId
 * Callees:
 *     <none>
 */

int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  const wchar_t *v2; // r9
  signed __int64 v3; // r8
  unsigned __int16 v4; // dx
  wchar_t v5; // cx

  v2 = String2;
  v3 = (char *)String1 - (char *)String2;
  do
  {
    v4 = *(const wchar_t *)((char *)v2 + v3) + 32;
    if ( (unsigned __int16)(*(const wchar_t *)((char *)v2 + v3) - 65) > 0x19u )
    {
      v4 = *(const wchar_t *)((char *)v2 + v3);
    }
    v5 = *v2 + 32;
    if ( (unsigned __int16)(*v2 - 65) > 0x19u )
    {
      v5 = *v2;
    }
    ++v2;
  }
  while ( v4 && v4 == v5 );
  return v4 - v5;
}
