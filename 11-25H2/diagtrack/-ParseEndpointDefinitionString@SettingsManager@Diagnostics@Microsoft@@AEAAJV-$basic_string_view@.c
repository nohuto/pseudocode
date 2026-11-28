/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180072B44
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char v4; // ch
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r8
  int v15; // eax
  const char *v16; // r9
  __int16 v17; // bx
  __m128i v18; // xmm6
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 result; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26[4]; // [rsp+30h] [rbp-58h] BYREF
  __m128i v27; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v29; // [rsp+90h] [rbp+8h]

  BYTE1(v29) = v4;
  v8 = a2[1];
  v9 = *a2;
  v12 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v8, 0LL, 46LL);
  v13 = v12;
  if ( v12 == -1 )
    v13 = v8;
  v14 = (unsigned int)(v11 - 38);
  if ( v13 <= v14 )
    v14 = v13;
  v15 = _o__wcsnicmp(v10, L"scenario", v14);
  try
  {
    if ( v15 || (_DWORD)v13 != 8 )
    {
      v27 = *(__m128i *)&off_180381B08;
      *(_QWORD *)v26 = v9;
      *(_QWORD *)&v26[2] = v13;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v26, &v27) )
      {
        if ( (unsigned int)dword_1804643B0 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 512LL) )
        {
          *(_QWORD *)v26 = v9;
          LOWORD(v26[2]) = 2 * v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v23,
            (__int64)&unk_1803F97B1,
            v24,
            v25,
            (__int64 *)v26);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDDD,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v17 = 1;
      HIWORD(v29) = 1;
    }
    else
    {
      v17 = v13 - 8 + 1;
      HIWORD(v29) = 0;
    }
    LOBYTE(v29) = v17;
    *a3 = v29;
    LOBYTE(v29) = v17;
    HIWORD(v29) = 2;
    *a4 = v29;
    if ( v12 == -1 )
      return 0LL;
    std::wstring_view::substr(a2, &v27, v12 + 1);
    *(_OWORD *)v26 = *(_OWORD *)&off_18039A000;
    v18 = v27;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, v26) )
    {
      HIWORD(v29) = 2;
LABEL_18:
      LOBYTE(v29) = v17;
      *a4 = v29;
      return 0LL;
    }
    v27 = *(__m128i *)&off_18039A020;
    *(__m128i *)v26 = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v26, &v27) )
    {
      HIWORD(v29) = v17;
      goto LABEL_18;
    }
    v27 = *(__m128i *)&off_18039A010;
    *(__m128i *)v26 = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v26, &v27) )
    {
      HIWORD(v29) = 0;
      goto LABEL_18;
    }
    if ( (unsigned int)dword_1804643B0 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 512LL) )
    {
      *(_QWORD *)v26 = v18.m128i_i64[0];
      LOWORD(v26[2]) = 2 * _mm_srli_si128(v18, 8).m128i_u16[0];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v19,
        (__int64)&unk_1803F9764,
        v20,
        v21,
        (__int64 *)v26);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDFC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE02,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v16);
  }
  return result;
}
