/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180258D84
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801EE08C (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802556EC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802556EC.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  DWORD v7; // edi
  WCHAR *v8; // r8
  unsigned __int32 v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rbx
  LPDWORD lpcbSecurityDescriptor; // [rsp+50h] [rbp-F8h]
  DWORD cbMaxValueNameLen; // [rsp+70h] [rbp-D8h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+80h] [rbp-C8h] BYREF
  DWORD cbData[3]; // [rsp+84h] [rbp-C4h] BYREF
  BYTE Data[16]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v21; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v22[16]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v23[16]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-58h] BYREF
  LPWSTR lpValueName[4]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  hKey = 0LL;
  *(_OWORD *)Data = *(_OWORD *)&off_180390C98;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, (__int128 *)Data, &hKey, 0LL, 0xF003Fu, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    cbMaxValueNameLen = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xFF9,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             (const char *)v5);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v6;
    }
    else
    {
      ++cbMaxValueNameLen;
      v7 = 0;
      while ( 1 )
      {
        std::wstring::wstring((__int64)lpValueName, cbMaxValueNameLen, 0);
        cchValueName = cbMaxValueNameLen;
        Type = 11;
        *(_QWORD *)Data = 0LL;
        cbData[0] = 8;
        v8 = (WCHAR *)lpValueName;
        if ( lpValueName[3] > (LPWSTR)7 )
          v8 = lpValueName[0];
        v9 = RegEnumValueW(hKey, v7, v8, &cchValueName, 0LL, &Type, Data, cbData);
        if ( v9 )
          break;
        if ( Type == 11 && cbData[0] == 8 )
        {
          std::wstring::resize(lpValueName, cchValueName);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v22, (__int64)this + 232);
          v11 = *(_QWORD *)Data;
          *(_QWORD *)(*(_QWORD *)std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
                                   (__int64 *)this + 7,
                                   (__int64)v23,
                                   (__int64)lpValueName)
                    + 64LL) = v11;
          v19 = 0LL;
          v20 = *(_OWORD *)std::wstring::operator std::wstring_view(lpValueName, &v24);
          v21 = *(_OWORD *)&off_180390080;
          Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
            (__int64)this,
            &v21,
            &v20,
            1u,
            2,
            2,
            0,
            0,
            1,
            &v19,
            (__int64)lpcbSecurityDescriptor,
            0,
            0);
          ++v7;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
        }
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
      }
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      if ( v9 == 259 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      else
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1031,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v9);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v3;
  }
}
