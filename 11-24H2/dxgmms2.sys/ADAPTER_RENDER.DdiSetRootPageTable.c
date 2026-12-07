/*
 * XREFs of ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 * Callers:
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiSetPagingHwContextPageDirectory
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchSetPagingNodePageDirectory
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::DdiSetRootPageTable(ADAPTER_RENDER *this, struct _DXGKARG_SETROOTPAGETABLE *a2)
{
  ((void (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_SETROOTPAGETABLE *))DxgCoreInterface[53])(this, a2);
}
