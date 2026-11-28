/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801764F8
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801761C4 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017655C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  _QWORD *v2; // rcx

  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  v2 = (_QWORD *)((char *)this + 8);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    v2,
    Microsoft::Diagnostics::CensusTaskData::k_unsetString,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString, 8).m128i_u64[0]);
  Microsoft::Diagnostics::CensusTaskData::QueryValues(this);
  return this;
}
