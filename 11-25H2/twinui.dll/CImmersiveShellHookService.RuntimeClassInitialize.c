/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_failfast_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  int Error; // ebx
  UINT v4; // eax
  UINT v5; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 52) = v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 56) = v4;
    if ( v4 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v5 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 58) = v5;
      if ( v5 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        if ( dword_1804D44D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                           + (unsigned int)tls_index)
                                         + 4LL) )
        {
          Init_thread_header(&dword_1804D44D8);
          if ( dword_1804D44D8 == -1 )
          {
            xmmword_1804D3760 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
            xmmword_1804D3770 = 0LL;
            Init_thread_footer(&dword_1804D44D8);
          }
        }
        Error = CImmersiveShellComponent::RegisterServiceInformation(
                  (CImmersiveShellHookService *)((char *)this + 48),
                  (__int64)&xmmword_1804D3760,
                  1uLL);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
  {
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_failfast_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 38);
  }
  return (unsigned int)Error;
}
