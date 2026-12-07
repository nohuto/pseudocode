/*
 * XREFs of ?OnTaskGroupsSwitchItemCollectionChanged@AppViewDataSourceAdapter@@AEAAXAEBUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBUISwitchItemCollectionChangedEventArgs@34567@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemCollectionChangedEventArgs___lambda_e154441d1d346fb4a2aa0b556d03af10___::Invoke
 * Callees:
 *     ??$as@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UTaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandleTaskGroupSwitchItemAdded@AppViewDataSourceAdapter@@AEAAXAEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall AppViewDataSourceAdapter::OnTaskGroupsSwitchItemCollectionChanged(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *a2,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemCollectionChangedEventArgs *a3)
{
  __int64 v5; // rcx
  signed int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  signed int v9; // eax
  PVOID Ptr; // rcx
  const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *v11; // rbx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp+20h] BYREF
  const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *v19; // [rsp+78h] [rbp+28h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF

  v19 = a2;
  wil::AcquireSRWLockExclusive(&v14, this + 17);
  v18 = 0LL;
  v5 = *(_QWORD *)a3;
  v15 = 0;
  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v5 + 56LL))(
         v5,
         &v18);
  winrt::check_hresult((signed int *)&v19, v6, &v15);
  v20 = v18;
  v7 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
         (__int64 *)&v20,
         &v21);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::TaskGroups::TaskGroup>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v7,
    &v13);
  if ( v21 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v21);
  }
  LODWORD(v19) = 0;
  v8 = *(_QWORD *)a3;
  v15 = 0;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource **))(*(_QWORD *)v8 + 48LL))(
         v8,
         &v19);
  winrt::check_hresult((signed int *)&v18, v9, &v15);
  if ( (_DWORD)v19 )
  {
    if ( (_DWORD)v19 == 1 )
    {
      winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>(
        &v20,
        &v18);
      winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>(
        &v18,
        &v19);
      Ptr = this[4].Ptr;
      v11 = v19;
      v12 = (*(__int64 (__fastcall **)(PVOID, const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *))(*(_QWORD *)Ptr + 64LL))(
              Ptr,
              v19);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          484LL,
          (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
          (const char *)(unsigned int)v12,
          v13);
      }
      if ( v11 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    }
  }
  else
  {
    AppViewDataSourceAdapter::HandleTaskGroupSwitchItemAdded(
      (AppViewDataSourceAdapter *)this,
      (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)&v20);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
}
