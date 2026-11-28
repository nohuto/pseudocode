/*
 * XREFs of ??$_Construct_in_place@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCreateSifActionDef@Diagnostics@Microsoft@@@Z @ 0x180199180
 * Callers:
 *     ??$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCreateSifActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180159D04 (--$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCreateSifA.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::CreateSifActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // r9

  result = Microsoft::Diagnostics::IActionDef::IActionDef(a1, 0);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::CreateSifActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = v3;
  *(_QWORD *)(v2 + 152) = 15LL;
  *(_BYTE *)(v2 + 128) = v3;
  return result;
}
