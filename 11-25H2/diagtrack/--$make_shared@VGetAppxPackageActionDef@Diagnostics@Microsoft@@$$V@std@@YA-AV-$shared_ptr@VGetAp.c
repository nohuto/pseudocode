/*
 * XREFs of ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015AEDC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetAppxPackageActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A094 (--$_Construct_in_place@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetAppxPa.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x90uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::StopImpersonationActionDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::GetAppxPackageActionDef,>(v5 + 4);
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
