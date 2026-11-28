/*
 * XREFs of ??$_Construct_in_place@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetKernelDumpActionDef@Diagnostics@Microsoft@@@Z @ 0x18018A85C
 * Callers:
 *     ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018A804 (--$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetKer.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetKernelDumpActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = Microsoft::Diagnostics::IActionDef::IActionDef(a1, 7);
  *(_BYTE *)(v2 + 128) = 0;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::GetKernelDumpActionDef::`vftable';
  return result;
}
