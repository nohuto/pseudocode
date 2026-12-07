/*
 * XREFs of RtlInitUnicodeString
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpRemovePendingDeleteLanguages
 *     AVrfpParseVerifierDllsString
 *     GetLCIDFromLangListNodeWithLICCheck
 *     GetNameFromLangListNode
 *     LdrpCnvrtShortToLongFileName
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeExecutionOptions
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpMUIEtwOutput
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlCreateBootStatusDataFile
 *     RtlGetFileMUIPath
 *     RtlOsDeploymentState
 *     RtlpAddNeutralsToMergedList
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetLCIDFromLangInfoNode
 *     RtlpGetUserLocaleName
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpGetWindowsPolicy
 *     RtlpMatchUILanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 *     RtlpWow64SelectSystem32PathInternal
 *     RtlRaiseCustomSystemEventTrigger
 *     WerpEscalationReadUlongFromKey
 * Callees:
 *     wcslen
 */

void __stdcall RtlInitUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( SourceString )
  {
    v3 = 2 * wcslen(SourceString);
    if ( v3 >= 0xFFFE )
    {
      LOWORD(v3) = -4;
    }
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 2;
  }
}
