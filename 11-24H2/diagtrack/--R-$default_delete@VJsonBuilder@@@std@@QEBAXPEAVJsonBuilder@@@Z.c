/*
 * XREFs of ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x18014D040
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076CC0 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180124AF8 (--1-$unique_ptr@VJsonBuilder@@U-$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014CFEC (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VJsonBuilder@@@std@@$0A@@?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802859D8 (--$-4U-$default_delete@VJsonBuilder@@@std@@$0A@@-$unique_ptr@VJsonBuilder@@U-$default_delete@VJs.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<JsonBuilder>::operator()(__int64 a1, void **a2)
{
  if ( a2 )
  {
    JsonInternal::PodVectorBase::Deallocate(*a2);
    operator delete(a2, (const struct std::nothrow_t *)0x18);
  }
}
