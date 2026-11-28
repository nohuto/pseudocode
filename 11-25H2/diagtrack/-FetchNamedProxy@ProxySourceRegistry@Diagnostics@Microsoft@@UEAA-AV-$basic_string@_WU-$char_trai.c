/*
 * XREFs of ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18001CC68 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C168 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180196BD8 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxySourceRegistry::FetchNamedProxy(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh]
  __int64 v10; // [rsp+60h] [rbp+17h]
  _QWORD v11[2]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  __int64 v13; // [rsp+80h] [rbp+37h]

  *(_QWORD *)&v7 = a2;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8, v8);
  if ( v9 )
  {
    *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
    + 28) = 1;
    *(_QWORD *)&v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    *((_QWORD *)&v7 + 1) = v9;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2, &v7);
  }
  else
  {
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 272, v11);
    if ( v12 )
    {
      *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
      + 28) = 1;
      v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v11);
      Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2, &v7);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
      return a2;
    }
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v11) )
      std::wstring::_Deallocate_for_capacity(v6, v11[0], v13);
    v12 = 0LL;
    v13 = 7LL;
    LOWORD(v11[0]) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v8) )
    std::wstring::_Deallocate_for_capacity(v4, v8[0], v10);
  return a2;
}
