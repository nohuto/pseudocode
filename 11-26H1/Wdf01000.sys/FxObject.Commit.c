/*
 * XREFs of ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 * Callers:
 *     ?_AllocAndQueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@@Z
 *     ?_AllocAndQueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAK@Z
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?_Create@FxDmaPacketTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaScatterGatherTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaSystemTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 *     ?_Create@FxUserObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?_Create@FxWaitLock@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@EPEAPEAUWDFWAITLOCK__@@@Z
 *     ?_Create@FxWmiInstanceExternal@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxWmiProvider@@PEAU_WDF_WMI_INSTANCE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFWMIINSTANCE__@@PEAPEAV1@@Z
 *     ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 *     ?_CreateAndInit@FxInterrupt@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@PEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_INTERRUPT_CONFIG@@PEAPEAV1@@Z
 *     ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 *     ?AllocateCompanionTarget@FxDevice@@QEAAJPEAPEAVFxCompanionTarget@@@Z
 *     ?AllocateTarget@FxDeviceBase@@QEAAJPEAPEAVFxIoTarget@@E@Z
 *     ?CreateDefaultDeviceList@FxPkgFdo@@QEAAJPEAU_WDF_CHILD_LIST_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?CreateIsochUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@KPEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     ?CreateUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?Initialize@FxDpc@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_DPC_CONFIG@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 *     ?Initialize@FxPkgFdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?Initialize@FxPkgPnp@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?Initialize@FxTimer@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_TIMER_CONFIG@@PEAVFxObject@@PEAPEAUWDFTIMER__@@@Z
 *     ?Initialize@FxWorkItem@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WORKITEM_CONFIG@@PEAVFxObject@@PEAPEAUWDFWORKITEM__@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?PnpFilterResourceRequirements@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 *     ?PnpQueryResourceRequirements@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 *     ?PnpQueryResources@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     FxUsbTargetDeviceCreate
 *     imp_WdfChildListCreate
 *     imp_WdfCollectionCreate
 *     imp_WdfCommonBufferCreate
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfDeviceMiniportCreate
 *     imp_WdfDeviceOpenDevicemapKey
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDriverCreate
 *     imp_WdfDriverOpenParametersRegistryKey
 *     imp_WdfDriverOpenPersistentStateRegistryKey
 *     imp_WdfIoResourceListCreate
 *     imp_WdfLookasideListCreate
 *     imp_WdfMemoryCreatePreallocated
 *     imp_WdfRegistryCreateKey
 *     imp_WdfRegistryOpenKey
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfSpinLockCreate
 *     imp_WdfStringCreate
 *     imp_WdfUsbTargetDeviceAllocAndQueryString
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     FxLiveDump
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall FxObject::Commit(
        FxObject *this,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        void **ObjectHandle,
        FxObject *Parent,
        unsigned __int8 AssignDriverAsDefaultParent)
{
  FxObject *flags; // rdi
  ULONG_PTR ParentObject; // rbp
  __int64 v11; // rax
  __int64 m_ObjectSize; // rax
  char *v13; // rax
  void (__fastcall *EvtDestroyCallback)(void *); // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rcx
  FxObjectExcessiveAllocation *ObjectExcessiveAllocation; // rbx
  __int64 result; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  void *v19; // rax
  FxObject_vtbl *v20; // rax
  unsigned __int8 v21; // dl
  unsigned int v22; // r8d
  unsigned __int16 v23; // r9
  KIRQL v24; // al
  signed int v25; // edi
  _WDF_BUGCHECK_CODES v26; // edx
  _FX_DRIVER_GLOBALS *v27; // rcx
  const char *DriverName; // rsi
  const _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  FxObject **v30; // [rsp+50h] [rbp-38h] BYREF
  __int16 v31; // [rsp+58h] [rbp-30h]
  __int16 v32; // [rsp+5Ah] [rbp-2Eh]
  int v33; // [rsp+5Ch] [rbp-2Ch]
  FxObject *v34; // [rsp+90h] [rbp+8h] BYREF

  flags = 0LL;
  v34 = 0LL;
  if ( !this->m_ObjectSize )
  {
    return 3221225480LL;
  }
  if ( Attributes && Attributes->ExecutionLevel == WdfExecutionLevelPassive )
  {
    v24 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
    this->m_ObjectFlags |= 0x11u;
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v24);
    flags = v34;
  }
  if ( Parent )
  {
    flags = Parent;
    v34 = Parent;
  }
  else if ( Attributes && (ParentObject = (ULONG_PTR)Attributes->ParentObject) != 0 )
  {
    LOWORD(v11) = 0;
    flags = (FxObject *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (ParentObject & 1) != 0 )
    {
      v11 = LOWORD(flags->__vftable);
      flags = (FxObject *)((char *)flags - v11);
    }
    if ( flags->m_Type == 4096 )
    {
      v34 = flags;
    }
    else
    {
      v32 = v11;
      v30 = &v34;
      v33 = 0;
      v20 = flags->__vftable;
      v31 = 4096;
      if ( v20->QueryInterface(flags, (FxQueryInterfaceParams *)&v30) < 0 )
      {
        WPP_IFR_SF_qDqD(
          flags->m_Globals,
          v21,
          v22,
          v23,
          traceGuid,
          (const void *)ParentObject,
          0x1000u,
          flags,
          flags->m_Type);
        FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
      }
      flags = v34;
    }
  }
  else if ( AssignDriverAsDefaultParent )
  {
    if ( !this->m_ParentObject )
    {
      m_Globals = this->m_Globals;
      if ( m_Globals->Driver != this )
      {
        flags = m_Globals->Driver;
        v34 = flags;
      }
    }
  }
  if ( !flags || (result = FxObject::AssignParentObject(this, flags), (int)result >= 0) )
  {
    if ( Attributes )
    {
      m_ObjectSize = this->m_ObjectSize;
      if ( (_WORD)m_ObjectSize )
      {
        v13 = (char *)this + m_ObjectSize;
      }
      else
      {
        v13 = 0LL;
      }
      EvtDestroyCallback = Attributes->EvtDestroyCallback;
      if ( EvtDestroyCallback )
      {
        *((_QWORD *)v13 + 3) = EvtDestroyCallback;
      }
      EvtCleanupCallback = Attributes->EvtCleanupCallback;
      if ( EvtCleanupCallback )
      {
        *((_QWORD *)v13 + 2) = EvtCleanupCallback;
        this->m_ObjectFlags |= 0x400u;
      }
    }
    this->m_ObjectFlags |= 8u;
    if ( ObjectHandle )
    {
      v19 = (void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v19 = 0LL;
      }
      *ObjectHandle = v19;
    }
    ObjectExcessiveAllocation = this->m_Globals->ObjectExcessiveAllocation;
    if ( !ObjectExcessiveAllocation || ObjectExcessiveAllocation->ViolationReported )
    {
      return 0LL;
    }
    if ( this->m_Type == 4098 )
    {
      if ( _InterlockedIncrement(&ObjectExcessiveAllocation->DeviceCnt) >= 2 )
      {
        _InterlockedAdd(&ObjectExcessiveAllocation->LimitScaled, ObjectExcessiveAllocation->Limit);
      }
    }
    else if ( this->m_Type == 4104 && BYTE5(this[2].__vftable) != 2 )
    {
      return 0LL;
    }
    this->m_ObjectFlags |= 0x40u;
    v25 = _InterlockedIncrement(&ObjectExcessiveAllocation->ObjectCnt);
    if ( v25 >= ObjectExcessiveAllocation->LimitScaled
      && !KeGetCurrentIrql()
      && !_InterlockedCompareExchange(&ObjectExcessiveAllocation->ViolationReported, 1, 0) )
    {
      WPP_IFR_SF_D(this->m_Globals, 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, v25);
      if ( ObjectExcessiveAllocation->BreakpointOk )
      {
        DbgBreakPoint();
      }
      v27 = this->m_Globals;
      DriverName = v27->Public.DriverName;
      FxLiveDump(v27, v26, (__int64)v27->Public.DriverName, v25);
      if ( v25 >= ObjectExcessiveAllocation->LimitScaled )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, v25, 0);
      }
    }
    return 0LL;
  }
  return result;
}
