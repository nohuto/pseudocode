/*
 * XREFs of ??$_Construct_in_place@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetFileInfoActionDef@Diagnostics@Microsoft@@@Z @ 0x1800A9338
 * Callers:
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A92E0 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetFileInfoActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 6LL);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::GetFileInfoActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 7LL;
  *(_WORD *)(v2 + 128) = 0;
  *(_DWORD *)(v2 + 160) = 300;
  *(_WORD *)(v2 + 164) = 0;
  return result;
}
