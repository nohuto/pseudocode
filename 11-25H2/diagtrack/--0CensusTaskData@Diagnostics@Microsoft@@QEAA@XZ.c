/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F78DC
 * Callers:
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800F72B4 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F7938 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  char *v2; // rcx

  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  v2 = (char *)this + 8;
  *(_OWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)v2,
    Microsoft::Diagnostics::CensusTaskData::k_unsetString,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString, 8).m128i_u64[0]);
  Microsoft::Diagnostics::CensusTaskData::QueryValues(this);
  return this;
}
