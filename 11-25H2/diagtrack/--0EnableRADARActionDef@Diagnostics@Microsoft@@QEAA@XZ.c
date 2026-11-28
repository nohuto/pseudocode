/*
 * XREFs of ??0EnableRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180320564
 * Callers:
 *     ??$_Construct_in_place@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEnableRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x1801985D8 (--$_Construct_in_place@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEnableRADARA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::EnableRADARActionDef(
        Microsoft::Diagnostics::EnableRADARActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 2);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::EnableRADARActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  return v1;
}
