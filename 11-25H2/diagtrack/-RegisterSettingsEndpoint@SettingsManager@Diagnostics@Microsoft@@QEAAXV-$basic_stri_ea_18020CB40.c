/*
 * XREFs of ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020CB40
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020C8FC (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E4A80 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18002367C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800957A8 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EC8FC (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEAV45@AEA_NAEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@0AEA_N66@Z @ 0x1801890AC (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802040A8 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VSettingsEndpoin.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        ...)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // rdi
  __m128i v9; // xmm6
  __m128i v10; // xmm7
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  char v18[8]; // [rsp+68h] [rbp-69h] BYREF
  char v19[8]; // [rsp+70h] [rbp-61h] BYREF
  __m128i v20; // [rsp+78h] [rbp-59h] BYREF
  __m128i v21; // [rsp+88h] [rbp-49h] BYREF
  __m128i v22; // [rsp+98h] [rbp-39h] BYREF
  __m128i v23[3]; // [rsp+A8h] [rbp-29h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v24; // [rsp+100h] [rbp+2Fh] BYREF
  unsigned __int16 v25; // [rsp+108h] [rbp+37h] BYREF
  __int16 v26; // [rsp+110h] [rbp+3Fh] BYREF
  __int64 v27; // [rsp+118h] [rbp+47h] BYREF
  va_list va; // [rsp+118h] [rbp+47h]
  __int64 v29; // [rsp+120h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+4Fh]
  __int64 v31; // [rsp+128h] [rbp+57h] BYREF
  va_list va2; // [rsp+128h] [rbp+57h]
  __int64 v33; // [rsp+130h] [rbp+5Fh]
  __int128 *v34; // [rsp+138h] [rbp+67h]
  va_list va3; // [rsp+140h] [rbp+6Fh] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  v33 = va_arg(va3, _QWORD);
  v34 = va_arg(va3, __int128 *);
  v26 = a4;
  v25 = a3;
  v18[0] = 0;
  v19[0] = 0;
  v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  v8 = v6;
  if ( v6 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v6 >= v7 - 1 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
    {
      v21.m128i_i64[0] = v17;
      v21.m128i_i16[4] = 2 * *(_WORD *)(a2 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v14,
        (__int64)&unk_1803F9553,
        v15,
        v16,
        v21.m128i_i64);
    }
  }
  else
  {
    std::wstring_view::substr((__int64 *)a2, &v20, 0LL, v6);
    std::wstring_view::substr((__int64 *)a2, &v21, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v21;
    v22 = v21;
    v10 = v20;
    v23[0] = v20;
    if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(v23, &v22) )
    {
      std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,std::wstring_view &,bool &,bool &,bool &,0>(
        &v24,
        (__int128 *)v20.m128i_i8,
        (__int128 *)v21.m128i_i8,
        &v25,
        &v26,
        (__int16 *)va,
        (__int16 *)va1,
        (__int16 *)va2,
        v34,
        va3,
        v19,
        v18);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v23,
        (std::_Mutex_base *)(a1 + 440));
      Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v24, v33, 0xFu);
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring_view &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
        (__int64 *)(a1 + 504),
        (__int64)&v22,
        (_QWORD *)a2,
        (__int64 *)&v24);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
      std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(&v24);
    }
    else if ( (unsigned int)dword_1804643B0 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
      {
        v20.m128i_i64[0] = v9.m128i_i64[0];
        v20.m128i_i16[4] = 2 * _mm_extract_epi16(v9, 4);
        v21.m128i_i64[0] = v10.m128i_i64[0];
        v21.m128i_i16[4] = 2 * _mm_extract_epi16(v10, 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v11,
          (__int64)&unk_1803F94BF,
          v12,
          v13,
          v21.m128i_i64,
          v20.m128i_i64);
      }
    }
  }
}
