/*
 * XREFs of ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017C5C4
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800049AC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DFC4 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(char *this, __int64 a2)
{
  const wchar_t *v4; // rbx
  const wchar_t *v5; // r8
  const wchar_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const wchar_t *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const wchar_t *v18; // rax
  int v19; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v20; // [rsp+48h] [rbp-11h] BYREF
  const wchar_t *v21; // [rsp+50h] [rbp-9h] BYREF
  _Mtx_t v22; // [rsp+58h] [rbp-1h] BYREF
  char v23; // [rsp+60h] [rbp+7h]
  _QWORD v24[4]; // [rsp+70h] [rbp+17h] BYREF

  v21 = (const wchar_t *)a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, (__int64)this);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 14) + 8LL))(*((_QWORD *)this + 14), v24);
  v4 = (const wchar_t *)(this + 120);
  v5 = (const wchar_t *)(this + 120);
  if ( *((_QWORD *)this + 18) > 7uLL )
    v5 = *(const wchar_t **)v4;
  v6 = (const wchar_t *)v24;
  if ( v24[3] > 7uLL )
    v6 = (const wchar_t *)v24[0];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v6, v24[2], v5, *((_QWORD *)this + 17)) )
  {
    std::wstring::operator=((__int64)(this + 120), (__int64)v24);
    *((_QWORD *)this + 19) = 0LL;
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 4608LL) )
      {
        v14 = (const wchar_t *)(this + 120);
        if ( *((_QWORD *)this + 18) > 7uLL )
          v14 = *(const wchar_t **)v4;
        v20 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1804793B8,
          byte_180408102,
          v12,
          v13,
          &v20);
      }
    }
  }
  if ( Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(this) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 4608LL) )
    {
      v18 = (const wchar_t *)(this + 120);
      if ( *((_QWORD *)this + 18) > 7uLL )
        v18 = *(const wchar_t **)v4;
      v21 = v18;
      v19 = *((_DWORD *)this + 39);
      LODWORD(v20) = *((_DWORD *)this + 38);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        v15,
        (__int64)&unk_18040808C,
        v16,
        v17,
        (__int64)&v20,
        (__int64)&v19,
        &v21);
    }
    std::wstring::wstring(a2, (_QWORD *)this + 15);
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x1200) != 0
      && (qword_1804793D0 & 0x1200) == qword_1804793D0 )
    {
      if ( *((_QWORD *)this + 18) > 7uLL )
        v4 = *(const wchar_t **)v4;
      v21 = v4;
      LODWORD(v20) = *((_DWORD *)this + 39);
      v19 = *((_DWORD *)this + 38);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        v7,
        (__int64)&unk_180408013,
        v8,
        v9,
        (__int64)&v19,
        (__int64)&v20,
        &v21);
    }
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v10 = &qword_1804877E8;
    if ( (unsigned __int64)qword_180487800 > 7 )
      v10 = (__int64 *)qword_1804877E8;
    std::wstring::_Construct<2,wchar_t const *>((_QWORD *)a2, v10, qword_1804877F8);
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
  if ( v23 )
    _Mtx_unlock(v22);
  return a2;
}
