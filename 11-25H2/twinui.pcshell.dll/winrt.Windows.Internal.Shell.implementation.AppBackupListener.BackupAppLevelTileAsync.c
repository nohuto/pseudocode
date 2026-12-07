/*
 * XREFs of ?BackupAppLevelTileAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUTileId@StartScreen@UI@WindowsUdk@6@Uhstring@6@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileAdded$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved$_ResumeCoro$1
 * Callees:
 *     ??$AttemptAppLevelTileBackup@PEAGPEBG@CAppBackupListenerTelemetry@@SAX$$QEAPEAG$$QEAPEBG@Z
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$NullFactory_Error@AEAY0FI@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0FI@$$CBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?BackupTileAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6@UIAppListBackupExtensionStatics6@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollection@StartScreen@UI@WindowsUdk@3@AEBUTileId@5673@AEBUhstring@param@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?GetDateTime@?$consume_Windows_Foundation_IPropertyValue@U?$IReference@V?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetForInputSite@?$consume_Windows_UI_Internal_Input_IInputGestureManagerStatics@UIInputGestureManagerStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUInputSite@Input@Internal@UI@Windows@3@@Z
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UTileId@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Internal::Shell::implementation::CensorTileId
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppLevelTileAsync(
        __int64 a1,
        __int64 *a2,
        winrt::hstring *a3)
{
  int v6; // ebx
  winrt::hstring *v7; // rax
  const WCHAR *v8; // rax
  char *v9; // rax
  const char *v10; // r9
  __int64 *v11; // r13
  __int64 *v12; // rcx
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r8
  char v18; // di
  __int64 v19; // rcx
  void (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v21; // rdi
  __int64 v22; // r12
  void *v23; // rbx
  LPVOID pv; // [rsp+30h] [rbp-F8h] BYREF
  const WCHAR *v25; // [rsp+38h] [rbp-F0h] BYREF
  const WCHAR *v26; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-E0h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-D8h] BYREF
  void (__fastcall ***v29)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-C8h] BYREF
  _DWORD *v31; // [rsp+68h] [rbp-C0h] BYREF
  _DWORD v32[4]; // [rsp+70h] [rbp-B8h] BYREF
  const wchar_t *v33; // [rsp+80h] [rbp-A8h]
  _DWORD *v34; // [rsp+88h] [rbp-A0h] BYREF
  _DWORD v35[4]; // [rsp+90h] [rbp-98h] BYREF
  const unsigned __int16 *v36; // [rsp+A0h] [rbp-88h]
  __int64 *v37[2]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD v38[3]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v39[11]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+130h] [rbp+8h] BYREF
  __int64 *v41; // [rsp+138h] [rbp+10h]
  winrt::hstring *v42; // [rsp+140h] [rbp+18h]
  __int64 v43; // [rsp+148h] [rbp+20h] BYREF

  v42 = a3;
  v41 = a2;
  v6 = 0;
  LODWORD(v40) = 0;
  v7 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_IStringable<winrt::WindowsUdk::UI::StartScreen::TileId>::ToString(
                           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
                           &v28,
                           (__int64)a3);
  v8 = winrt::hstring::c_str(v7);
  v9 = (char *)winrt::Windows::Internal::Shell::implementation::CensorTileId(v8);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v9,
    0xFFFFFFFFFFFFFFFFuLL,
    v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
  v11 = (__int64 *)(a1 + 152);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManagerStatics<winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::GetForInputSite(
    (__int64 **)(a1 + 152),
    &v43,
    a2);
  if ( !v43 )
  {
    goto LABEL_5;
  }
  v13 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
          &v43,
          &v26);
  LODWORD(v40) = 1;
  v14 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
          v13,
          &v25);
  v6 = 3;
  LODWORD(v40) = 3;
  if ( !*v14 )
  {
    goto LABEL_4;
  }
  v15 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
          &v43,
          &v30);
  LODWORD(v40) = 7;
  v16 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
          v15,
          &v27);
  v6 = 15;
  LODWORD(v40) = 15;
  if ( *winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IReference<std::chrono::time_point<winrt::clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>::GetDateTime(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v16,
          v38,
          v17) )
  {
LABEL_5:
    v18 = 0;
  }
  else
  {
LABEL_4:
    v18 = 1;
  }
  if ( (v6 & 8) != 0 )
  {
    v6 &= ~8u;
    LODWORD(v40) = v6;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  }
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    LODWORD(v40) = v6;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    LODWORD(v40) = v6;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  }
  if ( (v6 & 1) != 0 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  }
  if ( v18 )
  {
    if ( v43 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v43);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v32[0] = 1;
    v32[1] = 52;
    v33 = L"WindowsUdk.System.UserProfile.AppListBackupExtension";
    v31 = v32;
    if ( aComMicrosoftWi_4[45] )
    {
      abort();
    }
    v35[0] = 1;
    v35[1] = 45;
    v36 = L"com.microsoft.windows.extension.applistbackup";
    v34 = v35;
    v37[0] = (__int64 *)&v34;
    v37[1] = (__int64 *)&v31;
    v38[1] = &qword_18095E1A8;
    _InterlockedIncrement64(&qword_18095E1A8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
    {
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
        &v29,
        (__int64 *)&v34,
        (__int64 *)&v31);
      _InterlockedDecrement64(&qword_18095E1A8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095E1A8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
        v12,
        &v29,
        v37);
    }
    v20 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
    if ( v29 )
    {
      v27 = 0LL;
      (**v29)(v29, &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>, &v27);
      v21 = v27;
      v40 = v27;
      v22 = v27;
    }
    else
    {
      v21 = 0LL;
      v40 = 0LL;
      v22 = 0LL;
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v29);
    }
    if ( v22 )
    {
      v26 = winrt::hstring::c_str(a3);
      v23 = pv;
      v25 = (const WCHAR *)pv;
      CAppBackupListenerTelemetry::AttemptAppLevelTileBackup<unsigned short *,unsigned short const *>(&v25, &v26);
      v39[0] = *(_QWORD *)a3;
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>::BackupTileAsync(
        &v40,
        &v28,
        v11,
        a2,
        v39);
      if ( v28 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v28);
      }
    }
    else
    {
      CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[88]>(v19);
      v23 = pv;
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
    }
    if ( v43 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v43);
    }
    if ( v23 )
    {
      CoTaskMemFree(v23);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
