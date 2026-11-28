/*
 * XREFs of ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016A530
 * Callers:
 *     ??0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016A4EC (--0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::wstring::wstring(a1, a2);
  std::wstring::wstring(v3 + 32, v2 + 32);
}
