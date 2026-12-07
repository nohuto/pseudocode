/*
 * XREFs of RtlUpdateProcessRegistryInfo
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 */

__int64 RtlUpdateProcessRegistryInfo()
{
  int v0; // ebx
  _QWORD *v1; // rax
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !g_RegInfo || *((_DWORD *)g_RegInfo + 3) != SharedUserData.LangGenerationCount )
  {
    BaseAddress = 0LL;
    v0 = RtlpMuiRegCreateAndLoadRegistryInfo(&BaseAddress);
    if ( v0 >= 0 )
    {
      RtlpInitMuiCriticalSection();
      RtlEnterCriticalSection(&RegistryInfoCritSect);
      if ( g_RegInfo && *((_DWORD *)g_RegInfo + 3) == SharedUserData.LangGenerationCount )
      {
        RtlpMuiFreeLangRegistryInfo(BaseAddress);
      }
      else
      {
        v1 = BaseAddress;
        *((_QWORD *)BaseAddress + 13) = g_RegInfo;
        if ( g_RegInfo )
        {
          v1[9] = *((_QWORD *)g_RegInfo + 9);
        }
        g_RegInfo = v1;
      }
      RtlLeaveCriticalSection(&RegistryInfoCritSect);
    }
  }
  return (unsigned int)v0;
}
