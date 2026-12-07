/*
 * XREFs of FxCmResourceListInsertDescriptor
 * Callers:
 *     imp_WdfCmResourceListAppendDescriptor
 *     imp_WdfCmResourceListInsertDescriptor
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxCmResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCMRESLIST__ *List,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  _FX_DRIVER_GLOBALS *v4; // rdi
  _FX_DRIVER_GLOBALS *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // r9d
  FX_POOL **v10; // rax
  FX_POOL **v11; // rbx
  int v12; // edi
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  FxCmResList *pList; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pList = 0LL;
  v7 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !Descriptor )
  {
    FxVerifierNullBugCheck(v7, retaddr);
  }
  FxObjectHandleGetPtr(v7, (unsigned __int64)List, 0x1036u, (void **)&pList);
  v10 = FxObjectHandleAlloc2(v4, v8, 0x90uLL, v9, 0LL, 0, FxObjectTypeInternal);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  FxObject::FxObject((FxObject *)v10, (_FX_DRIVER_GLOBALS *)0x1017, 0, v4);
  *v11 = (FX_POOL *)FxObject::`vftable';
  *(_OWORD *)(v11 + 13) = *(_OWORD *)&Descriptor->Type;
  *((_DWORD *)v11 + 30) = *((_DWORD *)&Descriptor->u.Memory48 + 3);
  v12 = FxObject::AssignParentObject((FxObject *)v11, pList);
  if ( v12 >= 0 )
  {
    return FxResourceCollection::AddAt(pList, Index, (FX_POOL *)v11);
  }
  ((void (__fastcall *)(FX_POOL **))(*v11)->PagedLock.m_Lock.Owner)(v11);
  return (unsigned int)v12;
}
