/*
 * XREFs of ??0DesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$make@UDesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??$capture@UIServiceProvider@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIServiceProvider@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     ??0?$producers_base@UDesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@V?$tuple@UDesktopTaskGroupsSwitchItemController@DesktopTaskGroups@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController *__fastcall winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController::DesktopTaskGroupsSwitchItemController(
        winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController *this)
{
  __int64 *v2; // r14
  __int64 *v3; // r15
  __int64 v4; // rdx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, GUID *, char *); // rdi
  signed int v7; // eax
  __int64 v8; // r8
  signed int v9; // eax
  __int64 v10; // r8
  signed int v11; // eax
  void (__fastcall *v12)(LPVOID, SID *, GUID *, char *); // rdi
  __int64 v13; // rcx
  void (__fastcall *v14)(LPVOID, SID *, GUID *, char *); // rdi
  __int64 v15; // rcx
  struct IUnknown v17; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, __int64 *, IUnknownVtbl **); // [rsp+40h] [rbp-21h] BYREF
  LPVOID v19; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-11h] BYREF
  __int128 v21; // [rsp+58h] [rbp-9h]
  winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController *v22; // [rsp+68h] [rbp+7h]
  IUnknown *v23; // [rsp+70h] [rbp+Fh] BYREF
  IUnknownVtbl *v24; // [rsp+78h] [rbp+17h] BYREF
  IID v25; // [rsp+80h] [rbp+1Fh] BYREF

  v22 = this;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController,std::tuple<winrt::Windows::Internal::Shell::DesktopTaskGroups::DesktopTaskGroupsSwitchItemController>>::producers_base<winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController,std::tuple<winrt::Windows::Internal::Shell::DesktopTaskGroups::DesktopTaskGroupsSwitchItemController>>((_QWORD *)this + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController>::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  v2 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  v3 = (__int64 *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v25 = CLSID_ImmersiveShell;
  v23 = 0LL;
  LODWORD(v24) = 4;
  ___capture_UIServiceProvider__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIServiceProvider___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    &v19,
    v4,
    &v25,
    &v23,
    (DWORD *)&v24);
  v20 = 0;
  v21 = 0LL;
  v5 = v19;
  v6 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v19 + 24LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 3);
  v7 = v6(v5, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, (char *)this + 24);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v20, v8);
  }
  v18 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, __int64 *, IUnknownVtbl **)))(*(_QWORD *)v5 + 24LL))(
         v5,
         &GUID_716be2a0_d1cd_4fdb_9528_785c2866c6a5,
         &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &v18);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v20, v10);
  }
  if ( v18 )
  {
    v24 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v11 = (**v18)(
            v18,
            &winrt::impl::guid_v<winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent>,
            &v24);
    winrt::check_hresult((signed int *)&v17, v11, &v20);
    v17.lpVtbl = v24;
  }
  else
  {
    v17.lpVtbl = 0LL;
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 6, &v17);
  if ( v17.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  v12 = *(void (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v5 + 24LL);
  v13 = *v2;
  *v2 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v12(v5, &SID_VirtualDesktopManager, &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c, (char *)this + 32);
  v14 = *(void (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v5 + 24LL);
  v15 = *v3;
  *v3 = 0LL;
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v14(v5, &SID_VirtualDesktopPinnedApps, &GUID_4ce81583_1e4c_4632_a621_07a53543148f, (char *)this + 40);
  if ( v18 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v18);
  }
  if ( v5 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
  }
  return this;
}
