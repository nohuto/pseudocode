/*
 * XREFs of ??$_Construct_in_place@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetAppxPackageActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A094
 * Callers:
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015AEDC (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetAppxPackageActionDef,>(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx

  result = Microsoft::Diagnostics::IActionDef::IActionDef(a1, 4);
  *v2 = &Microsoft::Diagnostics::GetAppxPackageActionDef::`vftable';
  return result;
}
