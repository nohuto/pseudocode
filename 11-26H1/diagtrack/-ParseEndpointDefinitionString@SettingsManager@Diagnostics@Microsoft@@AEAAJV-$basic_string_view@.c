/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x1801859E0
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _DWORD *a4)
{
  char v4; // ch
  unsigned __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  __int64 v16; // r13
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-40h]
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v28; // [rsp+80h] [rbp+8h]

  BYTE1(v28) = v4;
  v7 = a2[1];
  v8 = *a2;
  v9 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v7, 0LL, 0x2Eu);
  v10 = v9;
  v11 = -1LL;
  if ( v9 == -1 )
    v10 = v7;
  v12 = 8LL;
  if ( v10 <= 8 )
    v12 = v10;
  if ( (unsigned int)_o__wcsnicmp(v8, L"scenario", v12) || (_DWORD)v10 != 8 )
    goto LABEL_23;
  v10 = 1LL;
  for ( HIWORD(v28) = 0; ; HIWORD(v28) = 1 )
  {
    LOBYTE(v28) = 1;
    *(_DWORD *)a3 = v28;
    LOBYTE(v28) = 1;
    a3 = 2LL;
    HIWORD(v28) = 2;
    *a4 = v28;
    if ( v9 == -1 )
      return 0LL;
    if ( v7 >= ++v9 )
    {
      v14 = v7 - v9;
      if ( v14 != -1LL )
        v11 = v14;
      v15 = v8 + 2 * v9;
      v16 = 1LL;
      if ( v11 <= 1 )
        v16 = v11;
      if ( !(unsigned int)_o__wcsnicmp(v15, L"2", v16) && (_DWORD)v11 == 1 )
      {
        HIWORD(v28) = 2;
      }
      else if ( !(unsigned int)_o__wcsnicmp(v15, L"1", v16) && (_DWORD)v11 == 1 )
      {
        HIWORD(v28) = 1;
      }
      else
      {
        if ( (unsigned int)_o__wcsnicmp(v15, L"0", v16) || (_DWORD)v11 != 1 )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
            {
              *(_QWORD *)v24 = v15;
              LOWORD(v25) = 2 * v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v18,
                (__int64)&unk_18040AA08,
                v19,
                v20,
                (__int64)v24);
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDF9,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)0x80070057LL);
          return 2147942487LL;
        }
        HIWORD(v28) = 0;
      }
      LOBYTE(v28) = 1;
      *a4 = v28;
      return 0LL;
    }
    try
    {
      std::_Xout_of_range("invalid string_view position");
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xDFF,
                             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                             v17);
    }
LABEL_23:
    v26 = *(_OWORD *)&off_180390090;
    *(_QWORD *)v24 = v8;
    v25 = v10;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v24, (__int64 *)&v26) )
      break;
    v10 = 1LL;
  }
  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    *(_QWORD *)v24 = v8;
    LOWORD(v25) = 2 * v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v21,
      (__int64)&unk_18040AA55,
      v22,
      v23,
      (__int64)v24);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDDA,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
