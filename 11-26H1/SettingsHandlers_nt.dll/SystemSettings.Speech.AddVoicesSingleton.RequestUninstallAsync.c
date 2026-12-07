/*
 * XREFs of ?RequestUninstallAsync@AddVoicesSingleton@Speech@SystemSettings@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     memset_0
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  void *v8; // r8
  _QWORD v10[5]; // [rsp+28h] [rbp-50h] BYREF

  v10[1] = a2;
  v10[2] = a3;
  v5 = operator new(256LL);
  v6 = (__int64)(v5 + 14);
  v5[27] = &SystemSettings::Speech::g_AddVoicesSingleton;
  std::wstring::wstring((__int64)(v5 + 28), a3);
  *(_QWORD *)v6 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync__ResumeCoro_1;
  *(_DWORD *)(v6 + 8) = 65538;
  memset_0((void *)(v6 - 112), 0, 0x68uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Speech::AddVoicesSingleton *,std::wstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Speech::AddVoicesSingleton *,std::wstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(v6 - 112);
  *(_QWORD *)(v6 - 112) = &winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LockScreenWidgetPackageHelperBase *,winrt::hstring,winrt::hstring,winrt::Windows::ApplicationModel::PackageVersion,std::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>,std::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::`vftable';
  *a2 = v6 - 112 + 16;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2);
  v10[0] = 0LL;
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v10);
  *(_BYTE *)(v6 + 96) = 0;
  SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync__ResumeCoro_1(v6, v7, v8);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
