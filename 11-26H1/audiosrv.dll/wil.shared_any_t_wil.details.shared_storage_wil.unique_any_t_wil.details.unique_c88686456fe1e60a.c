/*
 * XREFs of ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?OnClientInvalidation@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnDeviceStateChanged@AtmosCheck@@UEAAJPEBGK@Z
 *     ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 *     _CCaptureNotifier::AcquireReference_::_1_::dtor$0
 *     _CKsSoftwareNotificationsMonitor::OnFormatCapsChange_::_1_::dtor$0
 *     _CKsSoftwareNotificationsMonitor::OnFormatCapsChange_::_1_::dtor$9
 *     _CPdcActivationClient::AcquirePdcTimerActivation_::_1_::dtor$0
 *     _CPlaybackNotifier::AcquireReference_::_1_::dtor$0
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$0
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$11
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$2
 *     _CSebNotifier::AcquireSebReference_::_1_::dtor$0
 *     _CWorkFifo::GetWorkItem_::_1_::dtor$0
 *     _CXvmPowerReferenceManager::AcquirePowerReference_::_1_::dtor$0
 *     _EffectPack::EffectPack_::_1_::dtor$19
 *     _EffectPack::GetStreamEffect_::_1_::dtor$1
 *     _EffectPackConfiguration::CreateDriverEffectPackConfiguration_::_1_::dtor$0
 *     _EffectPackConfiguration::CreateGlobalEffectPackConfiguration_::_1_::dtor$5
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$14
 *     _lambda_39fa3b34b9e6480dc6434c0f1937ef79_::__lambda_39fa3b34b9e6480dc6434c0f1937ef79_
 *     _lambda_a62e704e4e8fa1be0cf2b440e5c00b02_::__lambda_a62e704e4e8fa1be0cf2b440e5c00b02_
 *     _lambda_af3e876066c01cc16b8d026140be3958_::__lambda_af3e876066c01cc16b8d026140be3958_
 *     _SystemEffectChainDescriptor::Resolve_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$7
 *     _SystemEffectDescriptor::GetChainDescriptorForMode_::_1_::dtor$1
 *     _SystemEffectDescriptor::IsModeSupportedForStreaming_::_1_::dtor$1
 *     _SystemEffectDescriptor::ResolveAllOverridingChains_::_1_::dtor$6
 *     std::_Func_impl_no_alloc__lambda_39fa3b34b9e6480dc6434c0f1937ef79__void_::_Delete_this
 *     std::_Func_impl_no_alloc__lambda_98875cb7b650817bfd28d2b98d662752__void_::_Delete_this
 *     std::_Func_impl_no_alloc__lambda_a62e704e4e8fa1be0cf2b440e5c00b02__void_::_Delete_this
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
      }
    }
  }
  return result;
}
