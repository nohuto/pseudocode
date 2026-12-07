/*
 * XREFs of imp_WdfWorkItemFlush
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAndWait@FxWorkItem@@QEAAXXZ
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 */

void __fastcall imp_WdfWorkItemFlush(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFWORKITEM__ *WorkItem)
{
  FxWorkItem *pFxWorkItem; // [rsp+30h] [rbp+8h] BYREF

  pFxWorkItem = 0LL;
  FxObjectHandleGetPtr(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)WorkItem,
    0x1025u,
    (void **)&pFxWorkItem);
  if ( (int)FxVerifierCheckIrqlLevel(pFxWorkItem->m_Globals, 0) >= 0 )
  {
    FxWorkItem::FlushAndWait(pFxWorkItem);
  }
}
