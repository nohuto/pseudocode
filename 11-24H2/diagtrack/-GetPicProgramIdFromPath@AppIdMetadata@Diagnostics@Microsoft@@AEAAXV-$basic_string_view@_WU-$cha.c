/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x180264E54
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801056B0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000388C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18001BF90 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F684C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x18012C344 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18019C8B4 (IsPicRetrieveFileInfoPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char *a4,
        _BYTE *a5,
        _QWORD *a6)
{
  __int64 v10; // rax
  char v11; // dl
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  const WCHAR *v21; // rdx
  __int64 *v22; // [rsp+30h] [rbp-69h] BYREF
  int v23; // [rsp+38h] [rbp-61h] BYREF
  __m128i v24; // [rsp+40h] [rbp-59h] BYREF
  __int128 v25; // [rsp+50h] [rbp-49h] BYREF
  __int128 v26; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v27[2]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v28; // [rsp+90h] [rbp-9h]

  std::wstring::assign((char *)a3, (__int64)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, (__int64)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() && (*(_BYTE *)(a1 + 160) || (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0) )
  {
    v24 = *(__m128i *)&off_18039D040;
    v25 = *a2;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)&v25, &v24) )
      return;
    std::wstring::wstring((__int64)v27, &off_18039D050);
    std::wstring::append<std::wstring_view,0>(v27, a2);
    v22 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
    if ( v11 )
    {
      if ( (int)PicRetrieveFileInfo(v10, 17LL, &v22) < 0 )
      {
        v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
        if ( (int)PicRetrieveFileInfo(v13, 16LL, &v22) < 0 )
        {
          if ( (unsigned int)dword_180466348 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_180466348, 0x40000LL) )
            {
              v23 = v14;
              v24.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
              v24.m128i_i16[4] = 2 * v28;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
                v15,
                (__int64)&unk_180401F6F,
                v16,
                v17,
                v24.m128i_i64,
                (__int64)&v23);
            }
          }
          goto LABEL_12;
        }
      }
    }
    else if ( (int)PicRetrieveFileInfo(v10, 256LL, &v22) < 0 )
    {
LABEL_12:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      return;
    }
    *(_QWORD *)&v25 = &v22;
    BYTE8(v25) = 1;
    v18 = v22;
    if ( v22 )
    {
      std::wstring::assign((_QWORD *)a3, v22[1], v12);
      std::wstring::assign(a4, *v22, v19);
      v21 = &LocaleName;
      if ( v22[7] )
        v21 = (const WCHAR *)v22[7];
      std::wstring::assign(a6, (__int64)v21, v20);
      v24 = *(__m128i *)&off_18039D030;
      v26 = *(_OWORD *)std::wstring::operator std::wstring_view(a3);
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v26, &v24)
        && *(_QWORD *)(a3 + 16) > 3uLL
        && *(_WORD *)std::wstring::at(a3, 3LL) == 48 )
      {
        *a5 = 0;
      }
      v18 = v22;
    }
    PicFreeFileInfo(v18);
    goto LABEL_12;
  }
  *a5 = 0;
}
