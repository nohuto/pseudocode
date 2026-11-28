/*
 * XREFs of ??0GetMemoryInfoActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018C168
 * Callers:
 *     ??$_Construct_in_place@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@@Z @ 0x180182A14 (--$_Construct_in_place@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetMemoryI.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetMemoryInfoActionDef(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 8);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetMemoryInfoActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_OWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 184) = 7LL;
  result = v1;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_BYTE *)(v1 + 193) = 0;
  *(_QWORD *)(v1 + 200) = 0LL;
  return result;
}
