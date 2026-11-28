/*
 * XREFs of ??0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016A4EC
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016A394 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801ECA28 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016A530 (--0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::UploadEndpointDef::UploadEndpointDef(_WORD *a1, _WORD *a2)
{
  Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(a1, a2);
  a1[32] = a2[32];
  std::wstring::wstring((__int64)(a1 + 36), (__int64)(a2 + 36));
  return a1;
}
