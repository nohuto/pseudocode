/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1800C7D30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C080 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C168 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F5C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014A0EC (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  _OWORD *v5; // rax
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  char v7; // di
  __int64 v8; // rcx
  __int64 v9; // rax
  _WORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v17[7]; // [rsp+39h] [rbp-78h] BYREF
  char *v18; // [rsp+40h] [rbp-71h]
  char v19; // [rsp+48h] [rbp-69h]
  __int128 v20; // [rsp+58h] [rbp-59h] BYREF
  __int128 v21; // [rsp+68h] [rbp-49h] BYREF
  __int128 v22; // [rsp+88h] [rbp-29h] BYREF
  __int64 v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  signed __int8 v25[16]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+7h]
  __int64 v27; // [rsp+C0h] [rbp+Fh]
  _QWORD v28[4]; // [rsp+C8h] [rbp+17h] BYREF

  v4 = (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8);
  v18 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  v19 = 1;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((volatile signed __int8 *)this + 312, v25);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 80);
  std::wstring::_Construct<2,wchar_t const *>(&v22, v5, *((_QWORD *)this + 12));
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v7 = Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)EnterpriseData, v28)[2] != 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v28) )
    std::wstring::_Deallocate_for_capacity(v8, v28[0], v28[3]);
  if ( v7 != *((_BYTE *)this + 113) )
  {
    *((_BYTE *)this + 113) = v7;
    *((_BYTE *)this + 112) = 0;
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_180466348, 4256LL) )
      {
        v16 = v7;
        v17[0] = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v13,
          (__int64)&unk_1804119F1,
          v14,
          v15,
          (__int64)v17,
          (__int64)&v16);
      }
    }
  }
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
  v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v25);
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v9, v26, v10, v23) || a2 )
  {
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v25);
    v21 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v22);
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, &v21, &v20);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
    std::wstring::_Deallocate_for_capacity(v11, v22, v24);
  v23 = 0LL;
  v24 = 7LL;
  LOWORD(v22) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v25) )
    std::wstring::_Deallocate_for_capacity(v12, *(_QWORD *)v25, v27);
  v26 = 0LL;
  v27 = 7LL;
  *(_WORD *)v25 = 0;
  _Mtx_unlock(v4);
}
