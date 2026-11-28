/*
 * XREFs of ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x180144A28
 * Callers:
 *     ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180144828 (-GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA-AU-$pair@$$CBV-$basic_st.c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(_QWORD *a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v2 = &qword_180487788;
  v3 = &qword_180487788;
  if ( (unsigned __int64)qword_1804877A0 > 7 )
    v3 = (__int64 *)qword_180487788;
  std::wstring::_Construct<2,wchar_t const *>(a1, v3, qword_180487798);
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  if ( (unsigned __int64)qword_1804877A0 > 7 )
    v2 = (__int64 *)qword_180487788;
  std::wstring::_Construct<2,wchar_t const *>(a1 + 4, v2, qword_180487798);
  return a1;
}
