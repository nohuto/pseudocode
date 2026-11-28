/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x1800CBAC4
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CC208 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r14
  _OWORD *v11; // rdx
  __int128 *v12; // rcx
  int v13; // r15d
  __int64 v14; // r8
  __int128 *v15; // rcx
  int v16; // r15d
  __int64 v17; // r8
  __int128 *v18; // rcx
  int v19; // r15d
  __int64 v20; // r8
  _QWORD *v21; // rax
  const char *v22; // r9
  __int64 result; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int16 v39; // [rsp+30h] [rbp-C8h]
  __m128i v40; // [rsp+40h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A0h]
  __int128 v43; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v44[3]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v45; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v47; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    std::wstring::assign((void *)(a4 + 72), L"Invalid");
    *(_QWORD *)(a4 + 16) = 0LL;
    v7 = (_WORD *)a4;
    if ( *(_QWORD *)(a4 + 24) > 7uLL )
      v7 = *(_WORD **)a4;
    *v7 = 0;
    *(_QWORD *)(a4 + 48) = 0LL;
    v8 = (_WORD *)(a4 + 32);
    if ( *(_QWORD *)(a4 + 56) > 7uLL )
      v8 = *(_WORD **)(a4 + 32);
    *v8 = 0;
    v9 = a2[1];
    v10 = *a2;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v9, 0LL, 0x2Eu) == -1 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        v40.m128i_i64[0] = v10;
        v40.m128i_i16[4] = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v24,
          (__int64)&unk_18040A9AA,
          v25,
          v26,
          (__int64)&v40);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE21,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v40.m128i_i64[0] = (__int64)L".";
    v40.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L".");
    v43 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&Src, &v43, &v40);
    v11 = Src;
    if ( v42 - (_QWORD)Src != 64 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        v40.m128i_i64[0] = v10;
        v40.m128i_i16[4] = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v27,
          (__int64)&unk_18040A94B,
          v28,
          v29,
          (__int64)&v40);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      std::vector<std::wstring>::_Tidy(&Src);
      return 2147942487LL;
    }
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( *((_QWORD *)Src + 3) > 7uLL )
      v11 = *(_OWORD **)Src;
    std::wstring::_Construct<2,wchar_t const *>(&v45, v11, *((_QWORD *)Src + 2));
    if ( (unsigned __int64)((v42 - (__int64)Src) >> 5) <= 1 )
    {
      std::_Xout_of_range("invalid vector subscript");
    }
    else
    {
      std::wstring::operator=((_QWORD *)(a4 + 72), (_QWORD *)Src + 4);
      v12 = &v45;
      if ( v47 > 7 )
        v12 = (__int128 *)v45;
      v13 = v46;
      v14 = 16LL;
      if ( v46 <= 0x10 )
        v14 = v46;
      if ( !(unsigned int)_o__wcsnicmp(v12, L"WindowsTelemetry", v14) && v13 == 16 )
      {
        v39 = 1;
        goto LABEL_30;
      }
      v15 = &v45;
      if ( v47 > 7 )
        v15 = (__int128 *)v45;
      v16 = v46;
      v17 = 7LL;
      if ( v46 <= 7 )
        v17 = v46;
      if ( (unsigned int)_o__wcsnicmp(v15, L"Seville", v17) || v16 != 7 )
      {
        v18 = &v45;
        if ( v47 > 7 )
          v18 = (__int128 *)v45;
        v19 = v46;
        v20 = 14LL;
        if ( v46 <= 0xE )
          v20 = v46;
        if ( (unsigned int)_o__wcsnicmp(v18, L"EverythingElse", v20) || v19 != 14 )
        {
          if ( (unsigned int)dword_1804793B8 <= 2 )
          {
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE48,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate((__int64)&v45);
            std::vector<std::wstring>::_Tidy(&Src);
            return 2147942487LL;
          }
LABEL_56:
          if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
          {
            v40.m128i_i64[0] = v10;
            v40.m128i_i16[4] = 2 * v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v36,
              (__int64)&unk_18040A8EA,
              v37,
              v38,
              (__int64)&v40);
          }
          goto LABEL_35;
        }
        v39 = 513;
        goto LABEL_30;
      }
    }
    v39 = 257;
LABEL_30:
    *(_WORD *)(a4 + 64) = v39;
    v9 = a3[1];
    v10 = *a3;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a3, v9, 0LL, 0x7Cu) == -1 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        v40.m128i_i64[0] = v10;
        v40.m128i_i16[4] = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v30,
          (__int64)&unk_18040A890,
          v31,
          v32,
          (__int64)&v40);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE59,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      std::vector<std::wstring>::_Tidy(&Src);
      result = 2147942487LL;
    }
    else
    {
      v40.m128i_i64[0] = (__int64)L"|";
      v40.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"|");
      v43 = *(_OWORD *)a3;
      v21 = Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v44, &v43, &v40);
      std::vector<std::wstring>::operator=(&Src, v21);
      std::vector<std::wstring>::_Tidy(v44);
      if ( v42 - (_QWORD)Src == 64 )
      {
        std::wstring::operator=((_QWORD *)a4, Src);
        if ( (unsigned __int64)((v42 - (__int64)Src) >> 5) > 1 )
        {
          std::wstring::operator=((_QWORD *)(a4 + 32), (_QWORD *)Src + 4);
          std::wstring::_Tidy_deallocate((__int64)&v45);
          std::vector<std::wstring>::_Tidy(&Src);
          return 0LL;
        }
        std::_Xout_of_range("invalid vector subscript");
        goto LABEL_56;
      }
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        v40.m128i_i64[0] = v10;
        v40.m128i_i16[4] = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v33,
          (__int64)&unk_18040A835,
          v34,
          v35,
          (__int64)&v40);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE66,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      std::vector<std::wstring>::_Tidy(&Src);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE6E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v22);
  }
  return result;
}
