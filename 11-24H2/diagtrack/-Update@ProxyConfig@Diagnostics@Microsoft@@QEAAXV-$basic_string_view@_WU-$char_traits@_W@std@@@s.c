/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180143C40
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180004368 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

int __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  unsigned int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rdx
  __int64 v12; // rax
  int v13; // r10d
  unsigned int v14; // r9d
  __int16 v15; // ax
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  __int16 v18; // [rsp+38h] [rbp-10h]
  int v19; // [rsp+60h] [rbp+18h] BYREF

  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  v6 = *(_QWORD *)(a2 + 8);
  if ( a3 >= 0 )
  {
    if ( v6 )
      *(_DWORD *)(a1 + 104) = 0;
    else
      *(_DWORD *)(a1 + 108) = 0;
    return _Mtx_unlock((_Mtx_t)a1);
  }
  if ( v6 )
  {
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v12, *(_QWORD *)(a1 + 88), *(_WORD **)a2, *(_QWORD *)(a2 + 8)) )
    {
      v14 = *(_DWORD *)(a1 + 104) + 1;
      *(_DWORD *)(a1 + 104) = v14;
      if ( v14 >= 3 )
      {
        *(_DWORD *)(a1 + 108) = v13;
        if ( (unsigned int)dword_180466348 > 4 )
        {
          if ( tlgKeywordOn((__int64)&dword_180466348, 4608LL) )
          {
            v11 = &unk_1803F97BC;
            goto LABEL_15;
          }
        }
      }
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 108) + 1;
    *(_DWORD *)(a1 + 108) = v7;
    if ( v7 >= 3 )
    {
      *(_DWORD *)(a1 + 104) = 0;
      if ( (unsigned int)dword_180466348 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_180466348, 4608LL) )
        {
          v11 = &unk_1803F9756;
LABEL_15:
          v17 = *(_QWORD *)a2;
          v15 = *(_WORD *)(a2 + 8);
          v19 = v10;
          v18 = 2 * v15;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
            v8,
            (__int64)v11,
            v9,
            v10,
            (__int64)&v19,
            &v17);
        }
      }
    }
  }
  return _Mtx_unlock((_Mtx_t)a1);
}
