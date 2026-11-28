/*
 * XREFs of ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x18032B7CC
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F12CC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEB_W_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18013D198 (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013DFEC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013E034 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x18013F8A8 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F4F6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F6330 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180236D28 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x18024AED4 (-IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@2.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@_N@Z @ 0x18032BCCC (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032BD7C (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::PrivacyEvents *__fastcall Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents(
        Microsoft::Diagnostics::PrivacyEvents *this,
        struct Microsoft::Diagnostics::UserManager *a2)
{
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *registry_watcher_nothrow; // rax
  _QWORD *wnf_subscription; // rax
  Concurrency::details::_RefCounter *v10[2]; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-59h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-51h] BYREF
  Microsoft::Diagnostics::PrivacyEvents *v13; // [rsp+58h] [rbp-49h]
  __int64 (__fastcall ***v14)(); // [rsp+B8h] [rbp+17h]
  _BYTE Src[32]; // [rsp+C0h] [rbp+1Fh] BYREF

  v10[1] = this;
  *(_QWORD *)this = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 18) = -1;
  *(_DWORD *)this = 258;
  *((_DWORD *)this + 19) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 10) = v5;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_BYTE *)this + 130) = 0;
  *((_QWORD *)this + 17) = a2;
  *((_BYTE *)this + 129) = Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable(
                             (__int64)&gs_lifetimeManager,
                             1);
  LOBYTE(v6) = *((_BYTE *)this + 129);
  *((_BYTE *)this + 128) = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel(v6) == 1;
  v12 = off_1803A6A60;
  v13 = this;
  v14 = &v12;
  Microsoft::Diagnostics::Utils::Os::GetMutablePrivacyRegistryKeyPath(Src);
  registry_watcher_nothrow = wil::make_registry_watcher_nothrow(v10);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
    (_QWORD *)this + 12,
    registry_watcher_nothrow);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v11);
  v12 = off_1803A6A38;
  v13 = this;
  v14 = &v12;
  wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(v10, &WNF_ENTR_EXPERIENCE_POLICY_VALUE_CHANGED);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 15,
    wnf_subscription);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(v10);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v11);
  return this;
}
