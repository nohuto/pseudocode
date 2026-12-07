/*
 * XREFs of ?PnpFilterResourceRequirements@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 * Callers:
 *     ?_PnpFilterResourceRequirements@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callees:
 *     ?_CreateFromWdmList@FxIoResReqList@@SAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_IO_RESOURCE_REQUIREMENTS_LIST@@E@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?CompletePnpRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?CreateWdmList@FxIoResReqList@@QEAAPEAU_IO_RESOURCE_REQUIREMENTS_LIST@@XZ
 *     ?FilterResourceRequirements@FxPkgPnp@@IEAAJPEAPEAU_IO_RESOURCE_REQUIREMENTS_LIST@@@Z
 *     ?Invoke@FxPnpDeviceFilterResourceRequirements@@QEAAJPEAUWDFDEVICE__@@PEAUWDFIORESREQLIST__@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgFdo::PnpFilterResourceRequirements(
        FxPkgFdo *this,
        FxIrp *Irp,
        unsigned __int8 a3,
        unsigned int a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  signed int _a1; // ebx
  _IO_RESOURCE_REQUIREMENTS_LIST *Information; // rbp
  FX_POOL **v9; // rax
  FX_POOL **v10; // r14
  FxDeviceBase *m_DeviceBase; // rdx
  WDFIORESREQLIST__ *v12; // r8
  unsigned __int16 m_ObjectSize; // ax
  WDFDEVICE__ *v14; // rdx
  _IO_RESOURCE_REQUIREMENTS_LIST *WdmList; // r15
  int v16; // eax
  unsigned __int8 v17; // r8
  unsigned int v18; // r9d
  _IO_RESOURCE_REQUIREMENTS_LIST *v19; // rbp
  FX_POOL **v20; // rax
  FxIoResReqList *v21; // r14
  FxDeviceBase *v22; // rdx
  unsigned __int16 v23; // r8
  WDFDEVICE__ *v24; // rdx
  _IO_RESOURCE_REQUIREMENTS_LIST *v25; // rax
  unsigned __int64 v26; // r15
  _FX_DRIVER_GLOBALS *v27; // rcx
  WDFIORESREQLIST__ *reqlist; // [rsp+60h] [rbp+8h] BYREF

  reqlist = 0LL;
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0xAu, WPP_FxPkgFdoKm_cpp_Traceguids);
  }
  if ( !this->m_DeviceFilterRemoveResourceRequirements.m_Method )
  {
    goto LABEL_39;
  }
  _a1 = -1073741670;
  Information = (_IO_RESOURCE_REQUIREMENTS_LIST *)Irp->m_Irp->IoStatus.Information;
  v9 = FxIoResReqList::_CreateFromWdmList(this->m_Globals, Information, a3, a4);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_34;
  }
  FxObject::Commit((FxObject *)v9, 0LL, (void **)&reqlist, 0LL, 1u);
  m_DeviceBase = this->m_DeviceBase;
  v12 = (WDFIORESREQLIST__ *)((unsigned __int64)v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  if ( !*((_WORD *)v10 + 5) )
  {
    v12 = 0LL;
  }
  v14 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    v14 = 0LL;
  }
  _a1 = (unsigned int)FxPnpDeviceFilterResourceRequirements::Invoke(
                        &this->m_DeviceFilterRemoveResourceRequirements,
                        v14,
                        v12);
  if ( _a1 >= 0 && *((_BYTE *)v10 + 145) )
  {
    WdmList = FxIoResReqList::CreateWdmList((FxIoResReqList *)v10);
    if ( WdmList )
    {
      if ( Information )
      {
        WdmList->BusNumber = Information->BusNumber;
        ExFreePoolWithTag(Information, 0);
      }
      Irp->m_Irp->IoStatus.Information = (unsigned __int64)WdmList;
    }
    else
    {
      _a1 = -1073741670;
    }
  }
  ((void (__fastcall *)(FX_POOL **))(*v10)->PagedLock.m_Lock.Owner)(v10);
  if ( _a1 >= 0 )
  {
LABEL_39:
    _a1 = this->SendIrpSynchronously(this, Irp);
    if ( _a1 >= 0 )
    {
      goto LABEL_19;
    }
  }
  if ( _a1 == -1073741637 )
  {
LABEL_19:
    v16 = FxPkgPnp::FilterResourceRequirements(
            this,
            (_IO_RESOURCE_REQUIREMENTS_LIST **)&Irp->m_Irp->IoStatus.Information);
    if ( v16 >= 0 )
    {
      if ( this->m_DeviceFilterAddResourceRequirements.m_Method )
      {
        v19 = (_IO_RESOURCE_REQUIREMENTS_LIST *)Irp->m_Irp->IoStatus.Information;
        v20 = FxIoResReqList::_CreateFromWdmList(this->m_Globals, v19, v17, v18);
        v21 = (FxIoResReqList *)v20;
        if ( v20 )
        {
          FxObject::Commit((FxObject *)v20, 0LL, (void **)&reqlist, 0LL, 1u);
          v22 = this->m_DeviceBase;
          v23 = v22->m_ObjectSize;
          v24 = (WDFDEVICE__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v23 )
          {
            v24 = 0LL;
          }
          _a1 = (unsigned int)FxPnpDeviceFilterResourceRequirements::Invoke(
                                &this->m_DeviceFilterAddResourceRequirements,
                                v24,
                                reqlist);
          if ( _a1 >= 0 && v21->m_Changed )
          {
            v25 = FxIoResReqList::CreateWdmList(v21);
            v26 = (unsigned __int64)v25;
            if ( v25 )
            {
              if ( v19 )
              {
                v25->BusNumber = v19->BusNumber;
                ExFreePoolWithTag(v19, 0);
              }
              Irp->m_Irp->IoStatus.Information = v26;
            }
            else
            {
              _a1 = -1073741670;
            }
          }
          v21->DeleteObject(v21);
        }
        else
        {
          _a1 = -1073741670;
        }
      }
    }
    else
    {
      _a1 = v16;
    }
  }
LABEL_34:
  FxPkgPnp::CompletePnpRequest(this, Irp, _a1);
  v27 = this->m_Globals;
  if ( v27->FxVerboseOn )
  {
    WPP_IFR_SF_D(v27, 5u, 0xCu, 0xBu, WPP_FxPkgFdoKm_cpp_Traceguids, _a1);
  }
  return (unsigned int)_a1;
}
