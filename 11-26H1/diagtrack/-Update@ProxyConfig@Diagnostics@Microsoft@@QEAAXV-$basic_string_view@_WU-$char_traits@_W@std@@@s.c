/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18017E858
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x1800DF054 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  __int64 v7; // r9
  unsigned int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  void *v13; // rdx
  const wchar_t *v14; // rcx
  unsigned int v15; // r9d
  __int16 v16; // ax
  const wchar_t *v17; // [rsp+30h] [rbp-20h] BYREF
  __int16 v18; // [rsp+38h] [rbp-18h]
  _Mtx_t v19; // [rsp+40h] [rbp-10h] BYREF
  char v20; // [rsp+48h] [rbp-8h]
  int v21; // [rsp+70h] [rbp+20h] BYREF

  result = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, a1);
  v7 = *(_QWORD *)(a2 + 8);
  if ( a3 >= 0 )
  {
    if ( v7 )
      *(_DWORD *)(a1 + 152) = 0;
    else
      *(_DWORD *)(a1 + 156) = 0;
    goto LABEL_4;
  }
  if ( !v7 )
  {
    v8 = *(_DWORD *)(a1 + 156) + 1;
    *(_DWORD *)(a1 + 156) = v8;
    if ( v8 < 3 )
      goto LABEL_4;
    *(_DWORD *)(a1 + 152) = 0;
    if ( (unsigned int)dword_1804793B8 <= 4 )
      goto LABEL_4;
    result = tlgKeywordOn((__int64)&dword_1804793B8, 4608LL);
    if ( !result )
      goto LABEL_4;
    v13 = &unk_180407F47;
    LOWORD(v11) = 2 * v11;
    v17 = *(const wchar_t **)a2;
    v18 = v11;
    v21 = v12;
    goto LABEL_20;
  }
  v14 = (const wchar_t *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 144) > 7uLL )
    v14 = *(const wchar_t **)(a1 + 120);
  result = std::_Traits_equal<std::char_traits<wchar_t>>(v14, *(_QWORD *)(a1 + 136), *(const wchar_t **)a2, v7);
  if ( result )
  {
    v15 = *(_DWORD *)(a1 + 152) + 1;
    *(_DWORD *)(a1 + 152) = v15;
    if ( v15 >= 3 )
    {
      *(_DWORD *)(a1 + 156) = 0;
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        result = tlgKeywordOn((__int64)&dword_1804793B8, 4608LL);
        if ( result )
        {
          v13 = &unk_180407FAD;
          v17 = *(const wchar_t **)a2;
          v16 = *(_WORD *)(a2 + 8);
          v21 = v11;
          v18 = 2 * v16;
LABEL_20:
          result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
                     v9,
                     (__int64)v13,
                     v10,
                     v11,
                     (__int64)&v21,
                     (__int64 *)&v17);
        }
      }
    }
  }
LABEL_4:
  if ( v20 )
    return _Mtx_unlock(v19);
  return result;
}
