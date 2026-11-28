/*
 * XREFs of ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4230
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F41F0 (--_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180156A74 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180231040 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x180357D15 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0 @ 0x18035D809 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1_0 @ 0x18035D907 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$7 @ 0x18035E3EB (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$29 @ 0x180361040 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor$1 @ 0x18036BB6E (_Microsoft--Diagnostics--AgentManager--CreateTriggerFromTelemetryMessage_--_1_--dtor$1.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef(Microsoft::Diagnostics::ETWTriggerDef *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  __int64 v5; // rcx

  v1 = (_QWORD *)((char *)this + 96);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 96) )
    std::wstring::_Deallocate_for_capacity(v3, *v1, v1[3]);
  v1[2] = 0LL;
  v1[3] = 7LL;
  *(_WORD *)v1 = 0;
  v4 = (_QWORD *)((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 16) )
    std::wstring::_Deallocate_for_capacity(v5, *v4, *((_QWORD *)this + 5));
  *((_QWORD *)this + 4) = 0LL;
  *(_WORD *)v4 = 0;
  *((_QWORD *)this + 5) = 7LL;
}
