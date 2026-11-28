/*
 * XREFs of ??0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032C870
 * Callers:
 *     ??$_Construct_in_place@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x18018E4B4 (--$_Construct_in_place@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapRADARActio.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapRADARActionDef::SnapRADARActionDef(
        Microsoft::Diagnostics::SnapRADARActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 18);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::SnapRADARActionDef::`vftable';
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  return v1;
}
