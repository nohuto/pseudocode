/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800FCB40
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18017FD9C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     __std_min_element_8 @ 0x18019D790 (__std_min_element_8.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int i; // edi
  __int64 v9; // rsi
  unsigned int v10; // edx
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __m128i v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v20; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h]
  _BYTE v22[8]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v23[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-28h]
  _QWORD v25[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-8h]
  _QWORD v27[4]; // [rsp+100h] [rbp+0h] BYREF

  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v18);
  v17 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v19, a1 + 1128, &v17, 1);
  for ( i = 0; ; ++i )
  {
    v20.m128i_i64[0] = a5;
    v20.m128i_i64[1] = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v18[1] - v18[0]) >> 3);
    v21 = v20.m128i_i64[1] - 2;
    if ( (unsigned __int64)i >= *(_QWORD *)_std_min_element_8(&v20, v22, 0LL) )
      break;
    v9 = v18[0] + 40LL * i;
    v10 = *(_DWORD *)(v9 + 32);
    if ( v10 < a4 )
      break;
    v11 = std::to_wstring((__int64)v25, v10);
    v12 = std::operator+<wchar_t>(v23, v9, (__int64)L":");
    std::wstring::wstring((__int64)v27, v13, (__int64)v12, v11);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v23) )
      std::wstring::_Deallocate_for_capacity(v14, v23[0], v24);
    v23[2] = 0LL;
    v24 = 7LL;
    LOWORD(v23[0]) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v25) )
      std::wstring::_Deallocate_for_capacity(v15, v25[0], v26);
    v25[2] = 0LL;
    v26 = 7LL;
    LOWORD(v25[0]) = 0;
    v17.m128i_i64[0] = (__int64)&LocaleName;
    v17.m128i_i64[1] = 0LL;
    v20 = (__m128i)(unsigned __int64)&LocaleName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(a1, (__int64)v19, &v20, (char *)v27);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v27) )
      std::wstring::_Deallocate_for_capacity(v16, v27[0], v27[3]);
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v18);
}
