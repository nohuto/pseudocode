/*
 * XREFs of ??$_Construct_in_place@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDScriptConfigurationDef@Diagnostics@Microsoft@@@Z @ 0x180292758
 * Callers:
 *     ??$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDScriptConfigurationDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802927BC (--$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDScri.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::DScriptConfigurationDef,>(_QWORD *a1)
{
  void **result; // rax

  memset_0(a1, 0, 0x70uLL);
  a1[5] = 7LL;
  result = &Microsoft::Diagnostics::DScriptConfigurationDef::`vftable';
  a1[4] = 0LL;
  *((_WORD *)a1 + 8) = 0;
  *((_BYTE *)a1 + 48) = 0;
  *a1 = &Microsoft::Diagnostics::DScriptConfigurationDef::`vftable';
  *(_OWORD *)(a1 + 7) = 0LL;
  a1[9] = 0LL;
  a1[10] = 15LL;
  *((_BYTE *)a1 + 56) = 0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  return result;
}
