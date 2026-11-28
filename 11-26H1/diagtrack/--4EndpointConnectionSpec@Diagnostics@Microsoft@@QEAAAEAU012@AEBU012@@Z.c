/*
 * XREFs of ??4EndpointConnectionSpec@Diagnostics@Microsoft@@QEAAAEAU012@AEBU012@@Z @ 0x1801308F4
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x180130640 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::operator=(_QWORD *a1, _QWORD *a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 4, a2 + 4);
  return a1;
}
