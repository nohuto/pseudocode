/*
 * XREFs of _anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog
 * Callers:
 *     _anonymous_namespace_::GetScreenClippingAUMID
 * Callees:
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$try_get_activation_factory@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@winrt@@YA?A_PXZ
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 **__fastcall anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  bool v7; // bl
  const struct _tlgProvider_t *v8; // rax
  __int64 *v9; // rcx
  PVOID Ptr; // rbx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  __int64 *v14[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15[6]; // [rsp+38h] [rbp-30h] BYREF
  RTL_SRWLOCK v16; // [rsp+A0h] [rbp+38h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+A8h] [rbp+40h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v5 = winrt::try_get_activation_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::Windows::Foundation::IActivationFactory>(
         &v16,
         (__int64)a2,
         a3);
  v7 = winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5, &v17);
  if ( v16.Ptr )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  }
  if ( v7 )
  {
    v8 = SingleViewExperienceLogging::Provider(v6);
    if ( *(_DWORD *)v8 > 5u )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)v8,
        byte_18087274D,
        0LL);
    }
    v15[0] = (__int64)*a2;
    v14[0] = v15;
    v14[1] = &qword_18095E1C8;
    _InterlockedIncrement64(&qword_18095E1C8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v16,
        v15);
      _InterlockedDecrement64(&qword_18095E1C8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095E1C8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v9,
        &v16,
        v14);
    }
    Ptr = v16.Ptr;
    if ( v16.Ptr )
    {
      v11 = (volatile signed __int32 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                          &v16,
                                          &v17);
      if ( a1 != v11 )
      {
        v12 = *v11;
        *v11 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v12);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    }
    if ( Ptr )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  return a1;
}
