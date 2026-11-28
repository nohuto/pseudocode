/*
 * XREFs of ??$_Construct_in_place@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetProcessDumpActionDef@Diagnostics@Microsoft@@@Z @ 0x1801450A8
 * Callers:
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180145050 (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetProcessDumpActionDef,>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 9);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetProcessDumpActionDef::`vftable';
  *(_BYTE *)(v1 + 128) = 1;
  *(_OWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  result = 7LL;
  *(_QWORD *)(v1 + 160) = 7LL;
  *(_WORD *)(v1 + 136) = 0;
  *(_OWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 7LL;
  *(_WORD *)(v1 + 168) = 0;
  *(_DWORD *)(v1 + 200) = 0;
  return result;
}
