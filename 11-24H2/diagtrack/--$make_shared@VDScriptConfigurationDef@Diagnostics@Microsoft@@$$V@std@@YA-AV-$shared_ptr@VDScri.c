/*
 * XREFs of ??$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDScriptConfigurationDef@Diagnostics@Microsoft@@@0@XZ @ 0x18029439C
 * Callers:
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802946F8 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationDef@Diagnostic.c)
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@VConfigurationType@23@@Z @ 0x180294798 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationD_ea_180294798.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDScriptConfigurationDef@Diagnostics@Microsoft@@@Z @ 0x180294338 (--$_Construct_in_place@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDScriptCo.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::DScriptConfigurationDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x80uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DScriptConfigurationDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::DScriptConfigurationDef,>((_QWORD *)v3 + 2);
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
