/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800814C8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800828CC (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180082AF4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18028FA64 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v2; // rsi
  __int64 *v3; // rdi
  __int64 *v4; // rdx
  __int64 v5; // rbx

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  v2 = (_QWORD *)((char *)this + 928);
  v3 = &qword_180487AF8;
  v4 = &qword_180487AF8;
  if ( (unsigned __int64)qword_180487B10 > 7 )
    v4 = (__int64 *)qword_180487AF8;
  v5 = qword_180487B08;
  if ( (unsigned __int64)qword_180487B10 > 7 )
    v3 = (__int64 *)qword_180487AF8;
  *((_QWORD *)this + 117) = 0LL;
  *v2 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *((_OWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char *)this + 944, v4, v5);
  *((_BYTE *)this + 976) = 0;
  *v2 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 984) = GUID_NULL;
  *((_QWORD *)this + 125) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_WORD *)this + 508) = 511;
  *((_OWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char *)this + 1024, v3, v5);
  *((_DWORD *)this + 264) = 0;
  *v2 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *((_BYTE *)this + 1064) &= 0xFCu;
  *((_QWORD *)this + 134) = 0LL;
  *((_BYTE *)this + 1080) = 0;
  return this;
}
