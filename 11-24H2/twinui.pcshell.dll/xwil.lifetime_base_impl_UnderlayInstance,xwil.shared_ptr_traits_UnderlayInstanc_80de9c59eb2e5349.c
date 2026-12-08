/*
 * XREFs of ??1?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA@XZ
 * Callers:
 *     ??1UnderlayInstance@@UEAA@XZ
 *     ??_G?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAPEAXI@Z
 *     _UnderlayInstance::UnderlayInstance_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::~lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>(
        __int64 a1)
{
  __int64 v2; // rdx
  void *v3; // rcx
  void *v4; // rdx
  void *v5; // rdx
  void *v6; // rdx
  void *v7; // rdx
  std::_Ref_count_base *v8; // rcx
  struct IUnknown v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)(a1 - 208) = &xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::`vftable'{for `xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>'};
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 184) + 4LL) + a1 - 184) = &xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::`vftable'{for `xwil::ilifetime_base'};
  v2 = *(int *)(*(_QWORD *)(a1 - 184) + 4LL);
  *(_DWORD *)(v2 + a1 - 188) = v2 - 184;
  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)(a1 - 104));
  v9.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 - 96), &v9);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v9, (RTL_SRWLOCK *)(a1 - 176));
  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(a1 - 80);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v9);
  v3 = *(void **)(a1 - 32);
  if ( v3 )
  {
    std::_Deallocate<16,0>(
      v3,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 - 16) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 - 32) = 0LL;
    *(_QWORD *)(a1 - 24) = 0LL;
    *(_QWORD *)(a1 - 16) = 0LL;
  }
  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::~_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>(a1 - 80);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 - 96));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)(a1 - 112),
    v4);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)(a1 - 120),
    v5);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)(a1 - 128),
    v6);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)(a1 - 136),
    v7);
  if ( *(_QWORD *)(a1 - 160) )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref((unsigned int **)(a1 - 160));
  }
  v8 = *(std::_Ref_count_base **)(a1 - 192);
  if ( v8 )
  {
    std::_Ref_count_base::_Decwref(v8);
  }
}
