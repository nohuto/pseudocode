/*
 * XREFs of ?perform_delayed_initialization@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@UIDataSourceAdapter@Multitasking@ComposableShell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@34@@Z@?$factory_cache_entry@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupDataSourceAdapterStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIDataSourceAdapter@Multitasking@ComposableShell@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@52@@Z@Z
 *     ??$call_factory_cast@P6A?AUTaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@AEBUITaskGroupDataModelStatics@23456@@ZU123456@U723456@V_lambda_ca8bd2610b0f0373fab456524c49e747_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ca8bd2610b0f0373fab456524c49e747_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UIDataSourceAdapter@Multitasking@ComposableShell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIDataSourceAdapter@Multitasking@ComposableShell@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?InitializeDataAsync@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  signed int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // ebx
  int v6; // ebx
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  __int64 (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, __int64 *, __int64 *); // rbx
  struct IUnknown *v11; // rdx
  void **v12; // rax
  signed int v13; // eax
  signed int v14; // eax
  signed int v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-50h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *(__fastcall **)(const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *, __int64 *)); // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-28h] BYREF
  __int128 v21; // [rsp+58h] [rbp-20h]
  char v22; // [rsp+A0h] [rbp+28h] BYREF
  const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *(__fastcall *v23)(const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *, __int64 *); // [rsp+A8h] [rbp+30h] BYREF
  signed int v24; // [rsp+B0h] [rbp+38h] BYREF
  signed int v25; // [rsp+B8h] [rbp+40h] BYREF

  LODWORD(v23) = 0;
  if ( *((_QWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 62) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateAltTabFilterSetting((RTL_SRWLOCK *)this - 6);
    }
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync((__int64)this - 48, &v22);
    winrt::impl::call_factory_cast<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataModel (*)(winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics const &),winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataModel,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics,_lambda_ca8bd2610b0f0373fab456524c49e747_>(&v18);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 74, &v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    v19[1] = &qword_18095EA28;
    _InterlockedIncrement64(&qword_18095EA28);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics> )
    {
      v19[0] = 0LL;
      v20 = 0;
      v21 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>
                                                        + 48LL))(
             winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>,
             v19);
      winrt::check_hresult(&v24, v2, &v20);
      v16 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))v19[0];
      LODWORD(v23) = 29;
      _InterlockedDecrement64(&qword_18095EA28);
      v5 = 29;
    }
    else
    {
      _InterlockedDecrement64(&qword_18095EA28);
      v23 = _lambda_ca8bd2610b0f0373fab456524c49e747_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter> (*)(winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics const &)>(
        0LL,
        (__int64)&v16,
        (void (__fastcall **)(__int64, __int64 *))&v23);
      v5 = 5;
    }
    v6 = v5 | 2;
    v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
           &v16,
           v3,
           v4);
    if ( !v7 )
    {
      v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter>>((__int64 *)&v16);
    }
    winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
    v17 = 0LL;
    LODWORD(v23) = v6 | 0x80;
    v9 = v16;
    v20 = 0;
    v21 = 0LL;
    v10 = (*v16)[8];
    v12 = winrt::put_abi((winrt *)&v17, v11);
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *), void **))v10)(v9, v12);
    winrt::check_hresult(&v25, v13, &v20);
    v23 = 0LL;
    if ( v17 )
    {
      v20 = 0;
      v21 = 0LL;
      v14 = (**v17)(
              v17,
              &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter>,
              &v23);
      winrt::check_hresult(&v15, v14, &v20);
    }
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 75, (__int64 *)&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
}
