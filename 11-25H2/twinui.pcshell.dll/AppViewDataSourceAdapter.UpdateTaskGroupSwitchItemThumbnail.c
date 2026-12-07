/*
 * XREFs of ?UpdateTaskGroupSwitchItemThumbnail@AppViewDataSourceAdapter@@AEAAXAEBUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?HandleTaskGroupSwitchItemAdded@AppViewDataSourceAdapter@@AEAAXAEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$as@UTaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall AppViewDataSourceAdapter::UpdateTaskGroupSwitchItemThumbnail(
        AppViewDataSourceAdapter *this,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  signed int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  signed int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  signed int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  signed int v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 8) )
  {
    v4 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>::Data(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           &v20);
    winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::TaskGroups::TaskGroup>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v4,
      &v14);
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
    }
    if ( v14 )
    {
      v12 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v6 = (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>, &v12);
      winrt::check_hresult(&v18, v6, &v15);
      v5 = v12;
    }
    else
    {
      v5 = 0LL;
    }
    v13 = v5;
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 88LL))(
           *((_QWORD *)this + 8),
           v5,
           &v19);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        496LL,
        (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
        (const char *)(unsigned int)v7,
        v12);
    }
    if ( v19 )
    {
      v20 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v9 = (**v19)(
             v19,
             &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::IThumbnailFactory>,
             &v20);
      winrt::check_hresult(&v18, v9, &v15);
      v8 = v20;
      v12 = v20;
    }
    else
    {
      v12 = 0LL;
      v8 = 0LL;
    }
    v10 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2;
    v15 = 0;
    v16 = 0LL;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v10)[13])(v10, v8);
    winrt::check_hresult(&v18, v11, &v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
    if ( v19 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
    }
    if ( v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  }
}
