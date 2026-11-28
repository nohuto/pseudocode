/*
 * XREFs of ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180135E34
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180135DFC (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$27 @ 0x180369B72 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$27.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(
        Microsoft::Diagnostics::UploadEndpointDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UploadEndpointDef *)((char *)this + 72));
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo(this);
}
