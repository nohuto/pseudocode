/*
 * XREFs of ??0SetRegKeyActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032BF58
 * Callers:
 *     ??$_Construct_in_place@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSetRegKeyActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BD4C (--$_Construct_in_place@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSetRegKeyActio.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SetRegKeyActionDef(
        Microsoft::Diagnostics::SetRegKeyActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 16);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::SetRegKeyActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_OWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 184) = 7LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_OWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 216) = 7LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_WORD *)(v1 + 192) = 0;
  *(_OWORD *)(v1 + 224) = 0LL;
  *(_QWORD *)(v1 + 248) = 7LL;
  result = v1;
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_WORD *)(v1 + 224) = 0;
  *(_BYTE *)(v1 + 256) = 0;
  return result;
}
