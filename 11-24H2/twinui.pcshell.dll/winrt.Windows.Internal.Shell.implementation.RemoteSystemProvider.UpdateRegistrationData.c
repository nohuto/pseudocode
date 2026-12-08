/*
 * XREFs of ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 *     ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callees:
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@URemoteSystemDisplayInfoChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteSystemDisplayInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBURemoteSystemDisplayInfoChangedEventArgs@4561@@Z
 *     ??$make@URemoteSystemDisplayInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@@winrt@@YA?A_PAEBUhstring@0@0@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetFactoryImplObj@implementation@Shell@Internal@Windows@winrt@@YA@XZ
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
        const struct winrt::Windows::Internal::Shell::RegistrationData *a1,
        const bool *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  unsigned int i; // esi
  __int64 *v7; // rbx
  int v8; // edi
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rbx
  int v13; // edi
  __int64 v14; // rcx
  RTL_SRWLOCK *v15; // rax
  __int64 *v16; // rax
  char v17; // bl
  __int64 *v18; // rbx
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 *v21; // rax
  signed int v22; // eax
  const struct winrt::hstring *v23; // rsi
  const struct winrt::hstring *v24; // rdi
  RTL_SRWLOCK *v25; // rbx
  signed int v26; // eax
  _BYTE v27[8]; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v28; // [rsp+28h] [rbp-48h] BYREF
  RECT v29; // [rsp+30h] [rbp-40h] BYREF
  RECT v30; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-20h] BYREF
  __int128 v32; // [rsp+58h] [rbp-18h]
  volatile signed __int32 *v33; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v34; // [rsp+B8h] [rbp+48h] BYREF

  v4 = 0;
  LODWORD(v33) = 0;
  wil::AcquireSRWLockExclusive(
    (RTL_SRWLOCK **)&v30.right,
    &winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_lock);
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::Size(v5) )
    {
      if ( !*a2 )
      {
        goto LABEL_30;
      }
      v31 = 0;
      v32 = 0LL;
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                       + 104LL))(
              winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
              *(_QWORD *)a1);
      goto LABEL_29;
    }
    v7 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
           (RTL_SRWLOCK *)a1,
           &v30);
    v8 = v4 | 1;
    LODWORD(v33) = v8;
    v10 = (RTL_SRWLOCK *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
                           v9,
                           (winrt *)&v29.right,
                           i);
    v8 |= 2u;
    LODWORD(v33) = v8;
    v11 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            v10,
            &v29);
    v4 = v8 | 4;
    LODWORD(v33) = v4;
    if ( !winrt::operator==(v11, v7) )
    {
      goto LABEL_6;
    }
    v12 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
            (RTL_SRWLOCK *)a1,
            &v28);
    v13 = v4 | 8;
    LODWORD(v33) = v13;
    v15 = (RTL_SRWLOCK *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
                           v14,
                           (winrt *)v27,
                           i);
    v13 |= 0x10u;
    LODWORD(v33) = v13;
    v16 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
            v15,
            &v34);
    v4 = v13 | 0x20;
    if ( winrt::operator==(v16, v12) )
    {
      v17 = 1;
    }
    else
    {
LABEL_6:
      v17 = 0;
    }
    if ( (v4 & 0x20) != 0 )
    {
      v4 &= ~0x20u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v34);
    }
    if ( (v4 & 0x10) != 0 )
    {
      v4 &= ~0x10u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v27);
    }
    if ( (v4 & 8) != 0 )
    {
      v4 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
    }
    if ( (v4 & 4) != 0 )
    {
      v4 &= ~4u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29.right);
    }
    if ( (v4 & 1) != 0 )
    {
      v4 &= ~1u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v30);
    }
    if ( v17 )
    {
      break;
    }
  }
  if ( !*a2 )
  {
    v31 = 0;
    v32 = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                     + 96LL))(
            winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
            i);
LABEL_29:
    winrt::check_hresult((signed int *)&v33, v26, &v31);
    goto LABEL_30;
  }
  v18 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
          (__int64 *)a1,
          &v30);
  v20 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
                     v19,
                     (winrt *)&v34,
                     i);
  v21 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
          v20,
          &v33);
  LOBYTE(v18) = winrt::operator==(v21, v18);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v30);
  if ( !(_BYTE)v18 )
  {
    v31 = 0;
    v32 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                             + 80LL))(
            winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
            i,
            *(_QWORD *)a1);
    winrt::check_hresult((signed int *)&v33, v22, &v31);
    v23 = (const struct winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
                                           (__int64 *)a1,
                                           &v29.right);
    v24 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                                           (RTL_SRWLOCK *)a1,
                                           &v30);
    v25 = *(RTL_SRWLOCK **)winrt::Windows::Internal::Shell::implementation::GetFactoryImplObj((winrt::Windows::Internal::Shell::implementation *)&v34);
    winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::hstring const &,winrt::hstring const &>(
      &v33,
      v24,
      v23);
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs>(
      v25 + 26,
      (__int64)v25,
      (__int64 *)&v33);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    if ( v34 )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v34);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v30);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29.right);
  }
LABEL_30:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v30.right);
}
