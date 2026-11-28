/*
 * XREFs of ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017655C
 * Callers:
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801764F8 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017664C (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CensusTaskData::QueryValues(Microsoft::Diagnostics::CensusTaskData *this)
{
  __int128 v2; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+30h] [rbp-30h] BYREF

  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusTaskName;
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusTaskFolder;
  Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(this, &v3, &v2);
  std::wstring::assign(
    (char *)this + 8,
    Microsoft::Diagnostics::CensusTaskData::k_unsetString,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString, 8).m128i_u64[0]);
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryStartTime;
  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryPath;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v2, &v3, (PVOID *)this + 1);
  *((_DWORD *)this + 1) = -1;
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryReturnCode;
  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryPath;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 4);
}
