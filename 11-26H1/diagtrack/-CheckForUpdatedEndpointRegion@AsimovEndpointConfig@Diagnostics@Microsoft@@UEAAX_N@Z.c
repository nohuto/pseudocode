/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18013A230
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180057314 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800573B4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18013A420 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013AE40 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  _OWORD *v4; // rdx
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  char v6; // di
  const wchar_t *v7; // r8
  const wchar_t *v8; // rcx
  _QWORD *v9; // rax
  __int128 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v15[15]; // [rsp+39h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-39h] BYREF
  _Mtx_t v17; // [rsp+58h] [rbp-29h] BYREF
  char v18; // [rsp+60h] [rbp-21h]
  __int128 v19; // [rsp+68h] [rbp-19h] BYREF
  __int64 v20; // [rsp+78h] [rbp-9h]
  unsigned __int64 v21; // [rsp+80h] [rbp-1h]
  _QWORD v22[2]; // [rsp+88h] [rbp+7h] BYREF
  size_t v23; // [rsp+98h] [rbp+17h]
  unsigned __int64 v24; // [rsp+A0h] [rbp+1Fh]
  _QWORD v25[4]; // [rsp+A8h] [rbp+27h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v17, (__int64)this + 8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 360, v22);
  v4 = (_OWORD *)((char *)this + 128);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( *((_QWORD *)this + 19) > 7uLL )
    v4 = *(_OWORD **)v4;
  std::wstring::_Construct<2,wchar_t const *>(&v19, v4, *((_QWORD *)this + 18));
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v6 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)EnterpriseData, (__int64)v25) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v25);
  if ( v6 != *((_BYTE *)this + 161) )
  {
    *((_BYTE *)this + 161) = v6;
    *((_BYTE *)this + 160) = 0;
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 4256LL) )
      {
        v14 = v6;
        v15[0] = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v11,
          (__int64)&unk_180425576,
          v12,
          v13,
          (__int64)v15,
          (__int64)&v14);
      }
    }
  }
  v7 = (const wchar_t *)&v19;
  if ( v21 > 7 )
    v7 = (const wchar_t *)v19;
  v8 = (const wchar_t *)v22;
  if ( v24 > 7 )
    v8 = (const wchar_t *)v22[0];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v8, v23, v7, v20) || a2 )
  {
    v9 = v22;
    if ( v24 > 7 )
      v9 = (_QWORD *)v22[0];
    v10 = &v19;
    if ( v21 > 7 )
      v10 = (__int128 *)v19;
    v16[0] = v9;
    v16[1] = v23;
    v25[0] = v10;
    v25[1] = v20;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, v25, v16);
  }
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v22);
  if ( v18 )
    _Mtx_unlock(v17);
}
