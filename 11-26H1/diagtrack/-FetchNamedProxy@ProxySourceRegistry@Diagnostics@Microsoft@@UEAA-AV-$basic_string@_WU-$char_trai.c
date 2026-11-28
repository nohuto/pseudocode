/*
 * XREFs of ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180056F60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x180055568 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800573B4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801FAF4C (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::FetchNamedProxy(__int64 a1, void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _BYTE v11[16]; // [rsp+38h] [rbp-1h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+78h] [rbp+3Fh]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8, v12);
  if ( v12[2] )
  {
    *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v4,
                 v5,
                 v6)
    + 28) = 1;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
  }
  else
  {
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320, v13);
    if ( v14 )
    {
      *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v7,
                   v8,
                   v9)
      + 28) = 1;
      std::wstring::operator std::wstring_view(v13, v11);
      Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
    }
    else
    {
      std::wstring::wstring(a2);
    }
    std::wstring::_Tidy_deallocate(v13);
  }
  std::wstring::_Tidy_deallocate(v12);
  return a2;
}
