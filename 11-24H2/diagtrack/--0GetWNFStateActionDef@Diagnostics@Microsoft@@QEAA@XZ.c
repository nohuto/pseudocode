/*
 * XREFs of ??0GetWNFStateActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180328740
 * Callers:
 *     ??$_Construct_in_place@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetWNFStateActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BCE4 (--$_Construct_in_place@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetWNFStateA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::GetWNFStateActionDef(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 12);
  *(_BYTE *)(v1 + 128) = 0;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetWNFStateActionDef::`vftable';
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_BYTE *)(v1 + 184) = 0;
  *(_OWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 7LL;
  *(_WORD *)(v1 + 192) = 0;
  *(_WORD *)(v1 + 224) = 0;
  *(_QWORD *)(v1 + 160) = 0LL;
  return v1;
}
