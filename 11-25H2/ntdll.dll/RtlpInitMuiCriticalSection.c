/*
 * XREFs of RtlpInitMuiCriticalSection
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpCreateProcessRegistryInfo
 *     RtlpQueryDefaultUILanguage
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     RtlInitializeCriticalSectionEx
 *     ZwDelayExecution
 */

__int64 RtlpInitMuiCriticalSection()
{
  __int64 result; // rax
  LARGE_INTEGER DelayInterval; // [rsp+38h] [rbp+10h] BYREF

  DelayInterval.QuadPart = -1000000LL;
  do
  {
    if ( _InterlockedCompareExchange(&InitRegistryInfoCritSect, 1, 0) )
    {
      result = (unsigned int)InitRegistryInfoCritSect;
      if ( InitRegistryInfoCritSect == 1 )
      {
        ZwDelayExecution(0, &DelayInterval);
        result = (unsigned int)InitRegistryInfoCritSect;
      }
    }
    else
    {
      RtlInitializeCriticalSectionEx(&RegistryInfoCritSect, 0, 0);
      result = 2LL;
      InitRegistryInfoCritSect = 2;
    }
  }
  while ( (_DWORD)result != 2 );
  return result;
}
