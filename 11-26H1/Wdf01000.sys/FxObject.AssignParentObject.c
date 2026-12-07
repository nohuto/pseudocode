/*
 * XREFs of ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 * Callers:
 *     ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 *     ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 *     ?_CreateFromWdmList@FxIoResReqList@@SAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_IO_RESOURCE_REQUIREMENTS_LIST@@E@Z
 *     ?AddPowerPolicyProviderAndInstance@FxWmiIrpHandler@@QEAAJPEAU_WDF_WMI_PROVIDER_CONFIG@@PEAUFxWmiInstanceInternalCallbacks@@PEAPEAVFxWmiInstanceInternal@@@Z
 *     ?BuildFromWdmList@FxCmResList@@QEAAJPEAU_CM_RESOURCE_LIST@@E@Z
 *     ?BuildFromWdmList@FxIoResList@@QEAAJPEAPEAU_IO_RESOURCE_LIST@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?InstallPackage@FxDevice@@QEAAXPEAVFxPackage@@@Z
 *     FxCmResourceListInsertDescriptor
 *     FxIoResourceListInsertDescriptor
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfMemoryCreate
 *     imp_WdfMemoryCreateFromLookaside
 *     imp_WdfRequestCreate
 * Callees:
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 *     WPP_IFR_SF_qqLL
 */

__int64 __fastcall FxObject::AssignParentObject(FxObject *this, FxObject *ParentObject)
{
  KIRQL v4; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 _a3; // rcx
  KIRQL v9; // r14
  const void *_a2; // rax
  KIRQL v12; // al
  unsigned int m_ObjectState; // edx
  KIRQL v14; // r12
  const void *v15; // rax
  unsigned int v16; // esi
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *p_m_ChildEntry; // rax

  v4 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
  _a3 = this->m_ObjectState;
  v9 = v4;
  if ( (_DWORD)_a3 != 1 )
  {
    if ( _bittest16((const signed __int16 *)&this->24, 9u) )
    {
      _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        _a2 = 0LL;
      }
      WPP_IFR_SF_qqLL(this->m_Globals, 4u, 0x14u, 0xBu, WPP_FxObject_hpp_Traceguids, this, _a2, _a3, 0);
    }
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v9);
    return 3221225558LL;
  }
  if ( this->m_ParentObject )
  {
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
    return 3223323149LL;
  }
  if ( !(unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(_a3, v5, v6, v7) )
  {
    if ( this->m_ParentObject != this )
    {
      goto LABEL_11;
    }
LABEL_18:
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v9);
    return 3223323150LL;
  }
  if ( ParentObject == this )
  {
    goto LABEL_18;
  }
LABEL_11:
  v12 = KeAcquireSpinLockRaiseToDpc(&ParentObject->m_SpinLock.m_Lock);
  m_ObjectState = ParentObject->m_ObjectState;
  v14 = v12;
  if ( m_ObjectState == 1 )
  {
    Blink = ParentObject->m_ChildListHead.Blink;
    p_m_ChildEntry = &this->m_ChildEntry;
    if ( Blink->Flink != &ParentObject->m_ChildListHead )
    {
      __fastfail(3u);
    }
    p_m_ChildEntry->Flink = &ParentObject->m_ChildListHead;
    this->m_ChildEntry.Blink = Blink;
    Blink->Flink = p_m_ChildEntry;
    ParentObject->m_ChildListHead.Blink = p_m_ChildEntry;
    if ( !this->m_DeviceBase )
    {
      this->m_DeviceBase = ParentObject->m_DeviceBase;
    }
    KeReleaseSpinLock(&ParentObject->m_SpinLock.m_Lock, v14);
    v16 = 0;
    this->m_ParentObject = ParentObject;
  }
  else
  {
    if ( _bittest16((const signed __int16 *)&ParentObject->24, 9u) )
    {
      v15 = (const void *)((unsigned __int64)ParentObject ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !ParentObject->m_ObjectSize )
      {
        v15 = 0LL;
      }
      WPP_IFR_SF_qqLL(
        ParentObject->m_Globals,
        4u,
        0x14u,
        0xBu,
        WPP_FxObject_hpp_Traceguids,
        ParentObject,
        v15,
        m_ObjectState,
        1u);
    }
    KeReleaseSpinLock(&ParentObject->m_SpinLock.m_Lock, v14);
    v16 = -1073741738;
  }
  KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v9);
  return v16;
}
