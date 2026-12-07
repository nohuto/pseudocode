/*
 * XREFs of ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@?$factory_cache_entry@UAppInfo@ApplicationModel@Windows@winrt@@UIAppInfoStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@Z
 *     ??$make_shared@UGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@AEAV54@AEAV54@@std@@YA?AV?$shared_ptr@UGameMruItem@@@0@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@11@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisplayName@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportImpressionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider@UIIrisServiceProvider@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@@Z
 *     ?TryGetTitleFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall BroadcastDVRComponent::AddGameToMruList(
        BroadcastDVRComponent *this,
        struct BroadcastDVRActiveAppInfo *a2)
{
  __int64 ticks; // rax
  __int64 v5; // r8
  __int128 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  WCHAR *v10; // rdx
  unsigned __int64 v11; // r8
  HWND v12; // rcx
  char *v13; // rbx
  __int64 TitleFromExePath; // rax
  __int64 v15; // rbx
  __int64 **v16; // rax
  const char *v17; // r9
  volatile signed __int32 *dwProcessId; // [rsp+30h] [rbp-318h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-310h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-308h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-300h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-2F8h] BYREF
  _DWORD *v23; // [rsp+60h] [rbp-2E8h] BYREF
  _DWORD v24[4]; // [rsp+68h] [rbp-2E0h] BYREF
  __int128 *v25; // [rsp+78h] [rbp-2D0h]
  __int64 *v26; // [rsp+80h] [rbp-2C8h]
  __int128 v27; // [rsp+88h] [rbp-2C0h] BYREF
  __int64 v28; // [rsp+98h] [rbp-2B0h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-2A8h]
  __int128 v30; // [rsp+A8h] [rbp-2A0h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-290h]
  __int64 v32; // [rsp+C0h] [rbp-288h]
  _OWORD v33[2]; // [rsp+C8h] [rbp-280h] BYREF
  void *v34[5]; // [rsp+E8h] [rbp-260h] BYREF
  WCHAR Filename[264]; // [rsp+110h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  if ( *((_QWORD *)this + 70) )
  {
    ticks = _Xtime_get_ticks();
    try
    {
      v22[0] = ticks;
      v33[0] = 0LL;
      v33[1] = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v33[0]) = 0;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27) = 0;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(v30) = 0;
      if ( *((_QWORD *)a2 + 11) )
      {
        std::wstring::operator=((char *)&v27, (char *)a2 + 72, v5);
        v6 = &v27;
        if ( v29 > 7 )
        {
          v6 = (__int128 *)v27;
        }
        if ( (_DWORD)v28 )
        {
          if ( *((_WORD *)v6 + (unsigned int)v28) )
          {
            abort();
          }
          v24[0] = 1;
          v24[1] = v28;
          v25 = v6;
          v23 = v24;
        }
        else
        {
          v23 = 0LL;
        }
        v21 = (__int64 *)&v23;
        v26 = &qword_180946C08;
        _InterlockedIncrement64(&qword_180946C08);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics> )
        {
          winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>,
            &v19,
            (__int64 *)&v23);
          _InterlockedDecrement64(&qword_180946C08);
        }
        else
        {
          _InterlockedDecrement64(&qword_180946C08);
          winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>::call<_lambda_93cf3dd1a637ea07f09c92a2c241488e_ &>(
            (__int64)v6,
            &v19,
            &v21);
        }
        winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
          &v19,
          &v20,
          v7);
        v9 = *winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::DisplayName(
                &v20,
                &dwProcessId,
                v8);
        if ( v9 )
        {
          v10 = *(WCHAR **)(v9 + 16);
          v11 = *(unsigned int *)(v9 + 4);
        }
        else
        {
          v10 = (WCHAR *)&pvData;
          v11 = 0LL;
        }
        std::wstring::assign((void **)v33, v10, v11);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&dwProcessId);
        if ( v20 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
        }
        if ( v19 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
        }
      }
      else
      {
        LODWORD(dwProcessId) = 0;
        v12 = *(HWND *)a2;
        if ( !*(_QWORD *)a2 )
        {
          v12 = (HWND)*((_QWORD *)a2 + 1);
        }
        GetWindowThreadProcessId(v12, (LPDWORD)&dwProcessId);
        if ( (_DWORD)dwProcessId )
        {
          v13 = (char *)OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
          v22[1] = (__int64)v13;
          if ( ((unsigned __int64)(v13 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            memset_0(Filename, 0, 0x208uLL);
            if ( K32GetModuleFileNameExW(v13, 0LL, Filename, 0x104u) )
            {
              std::wstring::assign((void **)&v30, Filename);
              TitleFromExePath = TryGetTitleFromExePath((__int64)v34, (const WCHAR *)&v30);
              std::wstring::operator=((__int64)v33, TitleFromExePath);
              std::wstring::_Tidy_deallocate(v34);
            }
          }
          if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v13);
          }
        }
      }
      if ( v28 || v31 )
      {
        v15 = *((_QWORD *)this + 70);
        v16 = (__int64 **)std::make_shared<GameMruItem,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> &,std::wstring &,std::wstring &,std::wstring &>(
                            v34,
                            v22,
                            v33,
                            &v27,
                            &v30);
        JsonGameMruManager::AddMruItem(v15, v16);
        *((_DWORD *)a2 + 14) |= 0x100u;
      }
      std::wstring::_Tidy_deallocate((void **)&v30);
      std::wstring::_Tidy_deallocate((void **)&v27);
      std::wstring::_Tidy_deallocate((void **)v33);
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4122LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)0x8007000ELL);
      return;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x101C,
        (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v17);
    }
  }
}
