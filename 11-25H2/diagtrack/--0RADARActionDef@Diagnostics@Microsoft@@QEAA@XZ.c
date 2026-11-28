/*
 * XREFs of ??0RADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803299A0
 * Callers:
 *     ??$_Construct_in_place@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A160 (--$_Construct_in_place@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRADARActionDef@Dia.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::RADARActionDef(Microsoft::Diagnostics::RADARActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 14);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::RADARActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_BYTE *)(v1 + 168) = 0;
  return v1;
}
