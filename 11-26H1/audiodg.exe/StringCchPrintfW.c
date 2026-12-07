/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?CreateSecurityDescriptor@@YAJPEBGKPEAPEAX@Z
 *     ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?GetEffectPackFxPropertyStore@@YAJPEAUHKEY__@@U_GUID@@PEAPEAUIPropertyStore@@@Z
 *     ?GetEffectPackRegistryPath@@YAJU_GUID@@_KPEAG@Z
 *     ?GetModuleVersion@@YAXPEBGPEAPEAG@Z
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEBUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAUIUnknown@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@HandleSendReceiveServer@@QEAAJPEAPEAG@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     DoLoadedModulesContainBlockedListAPO
 * Callees:
 *     _vsnwprintf
 */

__int64 StringCchPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v6 = -2147024809;
      *a1 = 0;
    }
    else
    {
      v4 = a2 - 1;
      v5 = vsnwprintf(a1, a2 - 1, a3, va);
      if ( v5 < 0 || v5 > v4 )
      {
        v6 = -2147024774;
        a1[v4] = 0;
      }
      else
      {
        v6 = 0;
        if ( v5 == v4 )
        {
          a1[v4] = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
