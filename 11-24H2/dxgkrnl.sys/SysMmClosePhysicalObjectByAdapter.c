/*
 * XREFs of ?SysMmClosePhysicalObjectByAdapter@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DxgkFreePagesFromMdlCB
 *     DxgkUnmapMdlFromIoMmuCB
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmClosePhysicalObject
 */

void __fastcall SysMmClosePhysicalObjectByAdapter(struct SYSMM_ADAPTER **a1, struct SYSMM_ADAPTER *a2, __int64 a3)
{
  struct SYSMM_ADAPTER_OBJECT *v3; // rbx

  v3 = (struct SYSMM_ADAPTER_OBJECT *)(a1 + 8);
  if ( a1[10] != a2 )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 1367;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapterObject->Adapter == pAdapter",
      1367LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  SmmClosePhysicalObject(v3, (__int64)a2, a3);
}
