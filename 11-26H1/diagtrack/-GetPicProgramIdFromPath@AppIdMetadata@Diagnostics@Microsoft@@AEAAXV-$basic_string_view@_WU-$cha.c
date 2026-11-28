/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801D8024
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180129C28 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180200DD4 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char *a4,
        _BYTE *a5,
        char *a6)
{
  __int64 v10; // rcx
  int v11; // eax
  char IsEnabled; // al
  __int128 *p_Src; // rcx
  __int128 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 *v18; // rax
  __int64 v19; // rcx
  wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-40h] BYREF
  __int16 v26; // [rsp+48h] [rbp-38h]
  __int128 Src; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h]

  std::wstring::assign((char *)a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  LOBYTE(v11) = IsPicRetrieveFileInfoPresent(v10);
  if ( !(_BYTE)v11
    || !*(_BYTE *)(a1 + 160)
    && (LOBYTE(v11) = Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager),
        (_BYTE)v11) )
  {
    *a5 = 0;
    return v11;
  }
  if ( *((_QWORD *)a2 + 1) < 0xCuLL || (v11 = _o__wcsnicmp(*(_QWORD *)a2, L"\\Device\\Mup\\", 12LL)) != 0 )
  {
    Src = 0LL;
    v28 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&Src, L"\\\\?\\GLOBALROOT", 0xEuLL);
    std::wstring::append<std::wstring_view,0>(&Src, a2);
    v23 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
    p_Src = &Src;
    if ( IsEnabled )
    {
      if ( *((_QWORD *)&v28 + 1) > 7uLL )
        p_Src = (__int128 *)Src;
      if ( (int)PicRetrieveFileInfo(p_Src, 17LL, &v23) < 0 )
      {
        v14 = &Src;
        if ( *((_QWORD *)&v28 + 1) > 7uLL )
          v14 = (__int128 *)Src;
        if ( (int)PicRetrieveFileInfo(v14, 16LL, &v23) < 0 )
        {
          if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x40000LL) )
          {
            v24 = v17;
            v18 = &Src;
            if ( *((_QWORD *)&v28 + 1) > 7uLL )
              v18 = (__int128 *)Src;
            v25 = (__int64 *)v18;
            v26 = 2 * v28;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
              v15,
              (__int64)&unk_180411CD7,
              v16,
              v17,
              (__int64 *)&v25,
              (__int64)&v24);
          }
LABEL_21:
          LOBYTE(v11) = std::wstring::_Tidy_deallocate((__int64)&Src);
          return v11;
        }
      }
    }
    else
    {
      if ( *((_QWORD *)&v28 + 1) > 7uLL )
        p_Src = (__int128 *)Src;
      if ( (int)PicRetrieveFileInfo(p_Src, 256LL, &v23) < 0 )
        goto LABEL_21;
    }
    v25 = &v23;
    LOBYTE(v26) = 1;
    v19 = v23;
    if ( v23 )
    {
      std::wstring::assign((char *)a3, *(void **)(v23 + 8));
      std::wstring::assign(a4, *(void **)v23);
      v20 = (wchar_t *)&::Src;
      if ( *(_QWORD *)(v23 + 56) )
        v20 = *(wchar_t **)(v23 + 56);
      std::wstring::assign(a6, v20);
      v21 = (const wchar_t *)a3;
      if ( *(_QWORD *)(a3 + 24) > 7uLL )
        v21 = *(const wchar_t **)a3;
      if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
              v21,
              *(_QWORD *)(a3 + 16),
              L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709",
              44LL)
        && *(_QWORD *)(a3 + 16) > 3uLL
        && *(_WORD *)std::wstring::at((_QWORD *)a3, 3LL) == 48 )
      {
        *a5 = 0;
      }
      v19 = v23;
    }
    PicFreeFileInfo(v19);
    goto LABEL_21;
  }
  return v11;
}
