/*
 * XREFs of RtlpCreateProcessRegistryInfo
 * Callers:
 *     RtlGetFileMUIPath
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetUserPreferredUILanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 */

__int64 __fastcall RtlpCreateProcessRegistryInfo(_QWORD *a1)
{
  PVOID v1; // rax
  PVOID v2; // rdi
  int RegistryInfo; // ebx

  v1 = g_RegInfo;
  v2 = 0LL;
  RegistryInfo = 0;
  if ( !g_RegInfo )
  {
    RtlpInitMuiCriticalSection();
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    if ( !g_RegInfo )
    {
      RegistryInfo = RtlpMuiRegCreateAndLoadRegistryInfo(&g_RegInfo);
    }
    RtlLeaveCriticalSection(&RegistryInfoCritSect);
    v1 = g_RegInfo;
  }
  if ( a1 )
  {
    if ( RegistryInfo >= 0 )
    {
      v2 = v1;
    }
    *a1 = v2;
  }
  return (unsigned int)RegistryInfo;
}
