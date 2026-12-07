/*
 * XREFs of ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 * Callers:
 *     imp_WdfDeviceCreate
 * Callees:
 *     ??0FxDevice@@QEAA@PEAVFxDriver@@@Z
 *     ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 *     ?_Create@FxDisposeList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 *     ?_MitigateMultiplePpoViolation@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEBG@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?ControlDeviceInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?DeleteDeviceFromFailedCreate@FxDevice@@QEAAJJE@Z
 *     ?FdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?MoveContexts@FxObject@@QEAAJPEAV1@@Z
 *     ?PdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxDevice::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        WDFDEVICE_INIT **DeviceInit,
        _WDF_OBJECT_ATTRIBUTES *DeviceAttributes,
        FxDevice **Device)
{
  __int64 v4; // rdi
  FX_POOL **v9; // rax
  FxDevice *v10; // rax
  FxDevice *v11; // rbx
  FxDevice *v12; // rbp
  signed int v13; // esi
  unsigned int v14; // r9d
  FxDevice *v15; // rcx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  FxObject *v19; // rcx
  __int64 v20; // rax
  _LIST_ENTRY *v21; // rax
  _LIST_ENTRY *Blink; // rdx
  _DEVICE_OBJECT *m_DeviceObject; // rcx
  _QWORD *i; // rcx
  _LIST_ENTRY *v25; // rax
  _LIST_ENTRY *v26; // r9
  FxPkgPnp *m_PkgPnp; // rcx
  void *object; // [rsp+78h] [rbp+10h] BYREF

  v4 = (__int64)*DeviceInit;
  *Device = 0LL;
  v9 = FxObjectHandleAlloc2(
         FxDriverGlobals,
         (unsigned __int64)DeviceInit,
         0x2C0uLL,
         (unsigned int)Device,
         DeviceAttributes,
         0,
         FxObjectTypeExternal);
  if ( !v9 )
  {
    v12 = 0LL;
    goto LABEL_37;
  }
  FxDevice::FxDevice((FxDevice *)v9, *(FxDriver **)(v4 + 8));
  v11 = v10;
  v12 = v10;
  if ( !v10 )
  {
LABEL_37:
    v13 = -1073741670;
    goto $Done_31;
  }
  _MitigateMultiplePpoViolation(FxDriverGlobals, (WDFDEVICE_INIT *)v4, *(const wchar_t **)(*(_QWORD *)(v4 + 8) + 152LL));
  v13 = FxDevice::Initialize(v11, (WDFDEVICE_INIT *)v4, DeviceAttributes);
  v15 = v11;
  if ( v13 < 0 )
  {
    goto LABEL_35;
  }
  v16 = *(_DWORD *)(v4 + 36);
  if ( !v16 )
  {
    v18 = FxDevice::FdoInitialize(v11, (WDFDEVICE_INIT *)v4);
LABEL_10:
    v13 = v18;
    v15 = v11;
    if ( v18 >= 0 )
    {
      goto LABEL_11;
    }
LABEL_35:
    FxDevice::DeleteDeviceFromFailedCreate(v15, v13, 0);
    v12 = 0LL;
    goto $Done_31;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v18 = FxDevice::PdoInitialize(v11, (WDFDEVICE_INIT *)v4);
    goto LABEL_10;
  }
  if ( v17 == 1 )
  {
    v18 = FxDevice::ControlDeviceInitialize(v11, (WDFDEVICE_INIT *)v4);
    goto LABEL_10;
  }
LABEL_11:
  v13 = FxDisposeList::_Create(v11->m_Globals, v11->m_DeviceObject.m_DeviceObject, &v11->m_DisposeList, v14);
  v15 = v11;
  if ( v13 < 0 )
  {
    goto LABEL_35;
  }
  v13 = FxObject::Commit(v11, DeviceAttributes, &object, v11->m_Driver, 1u);
  v15 = v11;
  if ( v13 < 0 )
  {
    goto LABEL_35;
  }
  v19 = *(FxObject **)(v4 + 936);
  if ( v19 )
  {
    v13 = FxObject::MoveContexts(v19, v11);
    v15 = v11;
    if ( v13 < 0 )
    {
      goto LABEL_35;
    }
  }
  v20 = *(_QWORD *)(v4 + 48);
  if ( v20 )
  {
    v11->m_DeviceName = *(_UNICODE_STRING *)(v20 + 104);
    *(_OWORD *)(v20 + 104) = 0LL;
  }
  v21 = *(_LIST_ENTRY **)(v4 + 264);
  if ( v21 )
  {
    Blink = v11->m_PreprocessInfoListHead.Blink;
    if ( Blink->Flink != &v11->m_PreprocessInfoListHead )
    {
LABEL_34:
      __fastfail(3u);
    }
    v21->Flink = &v11->m_PreprocessInfoListHead;
    v21->Blink = Blink;
    Blink->Flink = v21;
    v11->m_PreprocessInfoListHead.Blink = v21;
    *(_QWORD *)(v4 + 264) = 0LL;
    ++v11->m_DeviceObject.m_DeviceObject->StackSize;
  }
  m_DeviceObject = v11->m_DeviceObject.m_DeviceObject;
  if ( ((__int64)m_DeviceObject[1].CurrentIrp & 1) != 0 )
  {
    ++m_DeviceObject->StackSize;
  }
  if ( v11->m_SelfIoTargetNeeded )
  {
    ++v11->m_DeviceObject.m_DeviceObject->StackSize;
  }
  v12 = v11;
  for ( i = *(_QWORD **)(v4 + 920); i != (_QWORD *)(v4 + 920); i = (_QWORD *)*i )
  {
    v25 = (_LIST_ENTRY *)i[4];
    if ( v25 )
    {
      v26 = v11->m_PreprocessInfoListHead.Blink;
      if ( v26->Flink != &v11->m_PreprocessInfoListHead )
      {
        goto LABEL_34;
      }
      v25->Flink = &v11->m_PreprocessInfoListHead;
      v25->Blink = v26;
      v26->Flink = v25;
      v11->m_PreprocessInfoListHead.Blink = v25;
      i[4] = 0LL;
      ++v11->m_DeviceObject.m_DeviceObject->StackSize;
    }
  }
  m_PkgPnp = v11->m_PkgPnp;
  if ( m_PkgPnp )
  {
    m_PkgPnp->FinishInitialize(m_PkgPnp, (WDFDEVICE_INIT *)v4);
  }
  *(_QWORD *)(v4 + 16) = v11;
  *DeviceInit = 0LL;
  if ( !*(_BYTE *)(v4 + 24) )
  {
    WDFDEVICE_INIT::`scalar deleting destructor'((WDFDEVICE_INIT *)v4);
  }
$Done_31:
  *Device = v12;
  return (unsigned int)v13;
}
