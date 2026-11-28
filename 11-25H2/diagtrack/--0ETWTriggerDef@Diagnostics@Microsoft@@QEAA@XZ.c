/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2884
 * Callers:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B282C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801112AC (--$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerDef@Diagn.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802D48D4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  _QWORD *v2; // rdi
  char v3; // al
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rbx

  v2 = qword_180470A58;
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(qword_180470A58);
  v4 = qword_180470A58;
  if ( v3 )
    v4 = (_QWORD *)qword_180470A58[0];
  v5 = xmmword_180470A68;
  if ( v3 )
    v2 = (_QWORD *)qword_180470A58[0];
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)this + 2, v4, v5);
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 56) = GUID_NULL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 511;
  *((_OWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)this + 12, v2, v5);
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
