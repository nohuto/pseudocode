/*
 * XREFs of ??$_Construct_in_place@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetFileActionDef@Diagnostics@Microsoft@@@Z @ 0x1800A90C4
 * Callers:
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A906C (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetFileActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 5LL);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::GetFileActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 7LL;
  *(_WORD *)(v2 + 128) = 0;
  *(_WORD *)(v2 + 160) = 0;
  return result;
}
