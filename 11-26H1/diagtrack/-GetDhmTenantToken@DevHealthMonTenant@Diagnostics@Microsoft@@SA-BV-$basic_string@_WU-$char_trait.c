/*
 * XREFs of ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F8430
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A180C (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002AA48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002AA48.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800581B8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F85B0 (-GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA-BV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // esi
  _QWORD *v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // r8
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  void *v14; // rax
  _QWORD *v15; // rax
  __int128 v17; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-21h]
  unsigned __int64 v21; // [rsp+68h] [rbp-19h]
  _QWORD v22[4]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp+Fh] BYREF
  _BYTE v24[32]; // [rsp+B0h] [rbp+2Fh] BYREF

  *(_QWORD *)&v17 = a1;
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance(v19);
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"Default");
  v4 = v2;
  v5 = v19;
  if ( v21 > 7 )
    v5 = (_QWORD *)v19[0];
  v6 = v20;
  v7 = v20;
  if ( v2 < v20 )
    v7 = v2;
  v8 = _o__wcsnicmp(v5, v3, v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v6 - v4;
  if ( !v9 )
    goto LABEL_12;
  std::wstring::wstring(v22);
  *(_QWORD *)&v17 = L"TENANTTOKEN.DHM_";
  *((_QWORD *)&v17 + 1) = 16LL;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v10,
                      v11,
                      v12);
  v14 = (void *)std::wstring::wstring((__int64)v24, &v17);
  v15 = (_QWORD *)std::operator+<wchar_t>((__int64)v23, v14, v19);
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v15, &v18);
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v17, v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v24);
  if ( !v22[2] )
  {
    std::wstring::_Tidy_deallocate((__int64)v22);
LABEL_12:
    std::wstring::wstring(a1, (__int64)Microsoft::Diagnostics::DevHealthMonTenant::k_dhmDefaultTenantToken, 74LL);
    goto LABEL_13;
  }
  std::wstring::wstring(a1, (__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v22);
LABEL_13:
  std::wstring::_Tidy_deallocate((__int64)v19);
  return a1;
}
