/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ??R?$default_delete@VJsonGameMruManager@@@std@@QEBAXPEAVJsonGameMruManager@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?GetDefault@UserDataPaths@Storage@Windows@winrt@@SA@XZ
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 *     ?wstring@path@filesystem@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@XZ
 *     __security_check_cookie
 *     __std_fs_create_directory
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=20
void __fastcall BroadcastDVRComponent::CompleteInitializationTask(char *CallbackContext)
{
  _BYTE *v2; // rsi
  BroadcastDVRComponent *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  _QWORD *v6; // rbx
  int IsGameManager; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 *Default; // rax
  winrt::hstring *v11; // rax
  const struct std::filesystem::path *v12; // rdx
  const WCHAR *v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  void **v18; // rdx
  const char *v19; // r9
  void **v20; // [rsp+20h] [rbp-108h] BYREF
  char *v21; // [rsp+28h] [rbp-100h]
  _OWORD v22[2]; // [rsp+30h] [rbp-F8h] BYREF
  void *v23[4]; // [rsp+50h] [rbp-D8h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+70h] [rbp-B8h] BYREF
  void *v25[4]; // [rsp+90h] [rbp-98h] BYREF
  void *v26[4]; // [rsp+B0h] [rbp-78h] BYREF
  void *v27[4]; // [rsp+D0h] [rbp-58h] BYREF
  void *v28[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v2 = CallbackContext + 432;
  v21 = CallbackContext + 432;
  if ( !CallbackContext[432] && IsAllowedSku() && BroadcastDVRComponent::IsMRPInstalled(v3) )
  {
    v4 = GameDVR_OutputDebug::Initialize();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        238LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4);
    }
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnEntry();
    v23[0] = CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)CallbackContext + 50,
      v23);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v23);
    if ( !*((_QWORD *)CallbackContext + 50) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF4,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5);
    }
    v6 = CallbackContext + 256;
    IsGameManager = CreateIsGameManager((struct IIsGameManager **)CallbackContext + 32);
    if ( IsGameManager < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        246LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager);
    }
    BroadcastDVRComponent::RegisterNotifications(CallbackContext);
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall *)(void *), char *))(*(_QWORD *)*v6 + 80LL))(
        *v6,
        BroadcastDVRComponent::KGLRefreshedCallback,
        CallbackContext);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 48LL))(*v6);
    }
    BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)CallbackContext);
    if ( *v6 )
    {
      LOBYTE(v8) = CallbackContext[444];
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 72LL))(*v6, v8);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          266LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    try
    {
      Default = (__int64 *)winrt::Windows::Storage::UserDataPaths::GetDefault((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v20);
      v11 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
                                Default,
                                v22);
      v23[0] = (void *)winrt::hstring::c_str(v11);
      std::filesystem::path::path(v28, (__int64 *)v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      std::filesystem::path::path(v23, (__int128 *)&off_1807D7E38);
      std::wstring::wstring((__int64)v22, (__int64)v28);
      std::filesystem::operator/((std::filesystem *)v27, (__int64)v22, (std::filesystem::path *)v23);
      std::wstring::_Tidy_deallocate((void **)v22);
      std::wstring::_Tidy_deallocate(v23);
      std::filesystem::path::path(v25, (__int128 *)&off_1807D7E48);
      std::wstring::wstring((__int64)v22, (__int64)v27);
      std::filesystem::operator/((std::filesystem *)lpFileName, (__int64)v22, (std::filesystem::path *)v25);
      std::wstring::_Tidy_deallocate((void **)v22);
      std::wstring::_Tidy_deallocate(v25);
      if ( !std::filesystem::exists((std::filesystem *)lpFileName, v12) )
      {
        v13 = (const WCHAR *)lpFileName;
        if ( lpFileName[3] > (LPCWSTR)7 )
        {
          v13 = lpFileName[0];
        }
        v14 = (unsigned __int64)_std_fs_create_directory(v13) >> 32;
        if ( (_DWORD)v14 )
        {
          std::filesystem::_Throw_fs_error("create_directory", v14, lpFileName);
        }
      }
      std::filesystem::path::path(v22, (__int128 *)&off_1807D7E58);
      std::wstring::wstring((__int64)v25, (__int64)lpFileName);
      std::filesystem::operator/((std::filesystem *)v26, (__int64)v25, (std::filesystem::path *)v22);
      std::wstring::_Tidy_deallocate(v25);
      std::wstring::_Tidy_deallocate((void **)v22);
      v15 = (_QWORD *)std::filesystem::path::wstring((__int64)v26, (__int64)v25);
      v22[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v15, v23);
      v16 = JsonGameMruManager::Create((__int64 *)&v20, v22);
      v17 = *v16;
      *v16 = 0LL;
      v18 = (void **)*((_QWORD *)CallbackContext + 70);
      *((_QWORD *)CallbackContext + 70) = v17;
      if ( v18 )
      {
        std::default_delete<JsonGameMruManager>::operator()(v17, v18);
      }
      std::unique_ptr<JsonGameMruManager>::~unique_ptr<JsonGameMruManager>(&v20);
      std::wstring::_Tidy_deallocate(v25);
      std::wstring::_Tidy_deallocate(v26);
      std::wstring::_Tidy_deallocate((void **)lpFileName);
      std::wstring::_Tidy_deallocate(v27);
      std::wstring::_Tidy_deallocate(v28);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x122,
        (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v19);
      v2 = v21;
    }
    *v2 = 1;
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnExit();
  }
}
