/*
 * XREFs of ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x1800CF808
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18012EB54 (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@ULanguageModel@Generative@AI@Win.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18012EBF8 (-register_completed_callback@-$await_adapter@U-$IAsyncOperationWithProgress@UPackageDeploymentRe.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CD474 (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UPackageVolume@Deployment@Manage.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CD508 (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CD59C (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@$00.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CD618 (-register_completed_callback@-$await_adapter@U-$IAsyncOperationWithProgress@UDeploymentResult@De.c)
 *     ?register_completed_callback@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CD6AC (-register_completed_callback@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@wi.c)
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x1800CE880 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x1800DDF60 (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 */

LPVOID *__fastcall winrt::impl::resume_apartment_context::resume_apartment_context(LPVOID *this)
{
  int v2; // edx
  LPVOID *result; // rax
  LPVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(this);
  v2 = *(_DWORD *)winrt::impl::get_apartment_type(&v4);
  result = this;
  *((_DWORD *)this + 2) = v2;
  return result;
}
