/*
 * XREFs of ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageUpdatingEventArgs@UIPackageUpdatingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUpdateEvent(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 *a3)
{
  __int64 *v3; // rdi
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v4; // rsi
  struct winrt::impl::hstring_header *hstring_on_heap; // rax
  volatile signed __int32 *v7; // rbx
  RTL_SRWLOCK *v8; // rax
  volatile signed __int32 **v9; // rax
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v10; // rcx
  winrt::hstring *v11; // r14
  struct winrt::impl::hstring_header *v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  struct winrt::impl::hstring_header *v17; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v18[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  hstring_on_heap = winrt::impl::create_hstring_on_heap((winrt::impl *)&pvData, 0LL);
  try
  {
    v7 = (volatile signed __int32 *)hstring_on_heap;
    v15 = (volatile signed __int32 *)hstring_on_heap;
    v8 = (RTL_SRWLOCK *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
                          v3,
                          &v16);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v8,
      (RECT *)&v23);
    if ( v16 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v16);
    }
    v9 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                       &v23,
                                       &v17);
    if ( &v15 != v9 )
    {
      v7 = *v9;
      *v9 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      v15 = v7;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    if ( winrt::impl::consume_Windows_ApplicationModel_IPackageUpdatingEventArgs<winrt::Windows::ApplicationModel::IPackageUpdatingEventArgs>::IsComplete((RTL_SRWLOCK *)v3)
      && winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
           v10,
           (struct winrt::Windows::ApplicationModel::PackageId *)&v23) )
    {
      v18[1] = (const WCHAR *)v18;
      v11 = winrt::hstring::hstring((winrt::hstring *)v18, L"Update");
      v17 = winrt::impl::duplicate_hstring((winrt::impl *)v7, v12);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(
        a1,
        (const struct winrt::hstring *)&v17,
        v11);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
  }
  catch ( ... )
  {
    v18[0] = winrt::hstring::c_str((winrt::hstring *)&v15);
    v13 = winrt::to_hresult(&v23);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[53],winrt::hresult,unsigned short const *>(
      v14,
      v13,
      v18);
    v3 = a3;
    v4 = a2;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v3);
}
