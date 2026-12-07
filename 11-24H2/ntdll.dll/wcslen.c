/*
 * XREFs of wcslen
 * Callers:
 *     _GetOverlayPackageKeyForLanguage
 *     _GetOverlayPackagePathFromKey
 *     _GetOverlayPackageTypeFromKey
 *     _RtlpMuiRegAddNeutralLanguage
 *     AvrfMiniLoadDll
 *     CompatCachepLookupCdb
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetPrivateLoggerContext
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     GetLCIDFromLangListNode
 *     GetNameFromLangListNode
 *     LdrLoadAlternateResourceModule
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpBuildSystem32FileName
 *     LdrpCnvrtShortToLongFileName
 *     LdrpCodeAuthzInitialize
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpGetProcApphelpCheckModule
 *     LdrpIsReparsePoint
 *     LdrpLangFallbackListAppendNode
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpLoadShimEngine
 *     LdrpMapResourceFile
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpPreprocessDllName
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpReportError
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     ReadUlongFromKey
 *     RtlAppendUnicodeToString
 *     RtlApplyRXact
 *     RtlCapabilityCheck
 *     RtlConnectToSm
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateUnicodeString
 *     RtlDeleteRegistryValue
 *     RtlDoesFileExists_UEx
 *     RtlDosPathNameToNtPathName_U
 *     RtlDosPathNameToNtPathName_U_WithStatus
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlDosPathNameToRelativeNtPathName_U_WithStatus
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_U
 *     RtlGetFullPathName_UEx
 *     RtlGetFullPathName_Ustr
 *     RtlGetImageFileMachines
 *     RtlGetNeutralFallback
 *     RtlGetPersistedStateLocation
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetVersion
 *     RtlInitializeRXact
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlIsDosDeviceName_U
 *     RtlLCIDToCultureName
 *     RtlOpenCurrentUser
 *     RtlpAddNeutralsToMergedList
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCheckRelativeDrive
 *     RtlpComputeLangListCheckSum
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetNameFromLangInfoNode
 *     RtlpGetTokenNamedObjectPath
 *     RtlpIsCustomLocale
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLoadUserUIByPolicy
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpPopulateLanguageConfigList
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlpResetDriveEnvironment
 *     RtlpWow64SelectSystem32PathInternal
 *     RtlpWow64ThunkEnvironmentTo64
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryImageFileKeyOption
 *     RtlQueryImageMitigationPolicy
 *     RtlQueryProcessDebugInformation
 *     RtlWriteRegistryValue
 *     SendMessageToWERService
 *     SwitchedRtlGetVersion
 *     wcscat
 *     wcscpy
 *     wcsncat
 *     WerEscalationReadImageVersionInfoForModuleBase
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 * Callees:
 *     <none>
 */

size_t __cdecl wcslen(const wchar_t *String)
{
  __int64 v4; // rcx
  __m128i *i; // rdx
  unsigned __int64 v6; // r10
  const wchar_t *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v12; // r10
  const wchar_t *v13; // rax

  v4 = (unsigned __int8)String & 1;
  i = (__m128i *)String;
  if ( (_isa_info & 0x10) != 0 )
  {
    if ( v4 )
    {
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
    v6 = ((32LL - ((unsigned __int8)String & 0x1F)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0x1F) != 0LL)) >> 1;
    v7 = &String[v6];
    if ( String != v7 )
    {
      do
      {
        if ( !i->m128i_i16[0] )
        {
          break;
        }
        i = (__m128i *)((char *)i + 2);
      }
      while ( i != (__m128i *)v7 );
    }
    v8 = ((char *)i - (char *)String) >> 1;
    if ( v8 == v6 )
    {
      i = (__m128i *)&String[v8];
      __asm { vpxor   xmm2, xmm2, xmm2 }
      while ( 1 )
      {
        __asm
        {
          vpcmpeqw ymm1, ymm2, ymmword ptr [rdx]
          vpmovmskb eax, ymm1
        }
        if ( _EAX )
        {
          break;
        }
        i += 2;
      }
      __asm { vzeroupper }
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
  }
  else
  {
    if ( v4 )
    {
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
    v12 = ((16LL - ((unsigned __int8)String & 0xF)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0xF) != 0LL)) >> 1;
    v13 = &String[v12];
    if ( String != v13 )
    {
      do
      {
        if ( !i->m128i_i16[0] )
        {
          break;
        }
        i = (__m128i *)((char *)i + 2);
      }
      while ( i != (__m128i *)v13 );
    }
    v8 = ((char *)i - (char *)String) >> 1;
    if ( v8 == v12 )
    {
      for ( i = (__m128i *)&String[v8]; !_mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *i)); ++i )
      {
        ;
      }
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
  }
  return v8;
}
