/*
 * XREFs of ??$_Construct_in_place@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A0B8
 * Callers:
 *     ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A264 (--$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 32);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::GetContainerMemoryStateActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 7LL;
  *(_WORD *)(v2 + 128) = 0;
  return result;
}
