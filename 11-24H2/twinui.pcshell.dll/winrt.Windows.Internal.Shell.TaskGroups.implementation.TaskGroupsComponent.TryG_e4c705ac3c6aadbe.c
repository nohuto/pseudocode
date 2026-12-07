/*
 * XREFs of ?TryGetIconFactoryForWindow@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AUIIconFactory@Multitasking@ComposableShell@567@UWindowId@WindowManagement@ApplicationModel@567@@Z
 * Callers:
 *     ?TryGetIconFactoryForWindow@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@PEAPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstance@AppViewIconFactory@@SAJPEAUIApplicationView@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TryGetIconFactoryForWindow(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  __int64 v6; // rsi
  int (__fastcall *v7)(__int64, _QWORD, struct IApplicationView **); // rdi
  const struct _GUID *v8; // r8
  int v9; // eax
  void *v10; // rbx
  signed int v11; // eax
  int v13; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IApplicationView *v18; // [rsp+80h] [rbp+30h] BYREF
  signed int v19; // [rsp+90h] [rbp+40h] BYREF
  void *v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 136);
  v7 = *(int (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v6 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v18);
  if ( v7(v6, a3, &v18) >= 0 )
  {
    v20 = 0LL;
    v9 = AppViewIconFactory::CreateInstance(v18, *(struct IApplicationViewIconLoader **)(a1 + 144), v8, &v20);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        515LL,
        (__int64)"pcshell\\twinui\\taskgroups\\lib\\taskgroupscomponent.cpp",
        (const char *)(unsigned int)v9,
        v13);
    }
    v10 = v20;
    if ( v20 )
    {
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))v20)(
              v20,
              &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::IIconFactory>,
              &v14);
      winrt::check_hresult(&v19, v11, &v15);
      *a2 = v14;
    }
    else
    {
      *a2 = 0LL;
    }
    if ( v10 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v20);
    }
  }
  else
  {
    *a2 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  return a2;
}
