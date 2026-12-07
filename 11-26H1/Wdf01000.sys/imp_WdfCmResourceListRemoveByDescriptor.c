/*
 * XREFs of imp_WdfCmResourceListRemoveByDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

void __fastcall imp_WdfCmResourceListRemoveByDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCMRESLIST__ *List,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *Descriptor)
{
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // r8
  FxCollectionInternal *v7; // rsi
  _LIST_ENTRY *i; // rbx
  FxCollectionEntry *p_Blink; // rbx
  FxObject *m_Object; // rdi
  ULONG_PTR retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int8 irql; // [rsp+60h] [rbp+30h] BYREF
  FxCmResList *pList; // [rsp+70h] [rbp+40h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+78h] [rbp+48h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  irql = 0;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)List,
    0x1036u,
    (void **)&pList,
    &pFxDriverGlobals);
  if ( !Descriptor )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( (pList->m_AccessFlags & 2) != 0 )
  {
    FxNonPagedObject::Lock(pList, &irql, v5);
    v7 = &pList->FxCollectionInternal;
    for ( i = pList->m_ListHead.Flink; ; i = p_Blink->m_ListEntry.Flink )
    {
      p_Blink = (FxCollectionEntry *)&i[-1].Blink;
      m_Object = 0LL;
      if ( p_Blink == (FxCollectionEntry *)v7 )
      {
        break;
      }
      m_Object = p_Blink->m_Object;
      if ( RtlCompareMemory(&p_Blink->m_Object[1], Descriptor, 0x14uLL) == 20 )
      {
        pList->m_Changed = 1;
        FxCollectionInternal::RemoveEntry(&pList->FxCollectionInternal, p_Blink);
        break;
      }
    }
    FxNonPagedObject::Unlock(pList, irql, v6);
    if ( m_Object )
    {
      m_Object->DeleteObject(m_Object);
    }
  }
  else
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 2u, 0xCu, 0x11u, WPP_FxResourceAPI_cpp_Traceguids, List);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
  }
}
