/*
 * XREFs of ?PnpSendStartDeviceDownTheStackOverload@FxPkgFdo@@EEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GFxFilteredStartContext@@QEAAPEAXI@Z
 *     ?BuildFromWdmList@FxCmResList@@QEAAJPEAU_CM_RESOURCE_LIST@@E@Z
 *     ?CompletePnpRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?CreateWdmList@FxCmResList@@QEAAPEAU_CM_RESOURCE_LIST@@_K@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     ?SetCompletionRoutineEx@FxIrp@@QEAAXPEAU_DEVICE_OBJECT@@P6AJ0PEAU_IRP@@PEAX@Z2EEE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 */

unsigned __int8 __fastcall FxPkgFdo::PnpSendStartDeviceDownTheStackOverload(FxPkgFdo *this)
{
  _IRP *m_PendingPnPIrp; // rbp
  char v3; // r12
  FxFilteredStartContext *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _CM_RESOURCE_LIST *AllocatedResources; // rdx
  _CM_RESOURCE_LIST *AllocatedResourcesTranslated; // r14
  signed int _a1; // edi
  FxCmResList *m_Resources; // r8
  FxCmResList *m_ResourcesRaw; // rdx
  FxDeviceBase *m_DeviceBase; // rcx
  int (__fastcall *m_Method)(WDFDEVICE__ *, WDFCMRESLIST__ *, WDFCMRESLIST__ *); // rax
  unsigned __int16 m_ObjectSize; // r9
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  void *v20; // rax
  FX_POOL **v21; // rax
  FxCmResList *v22; // rcx
  _CM_RESOURCE_LIST *WdmList; // rax
  FxCmResList *v24; // rcx
  _CM_RESOURCE_LIST *v25; // rax
  unsigned __int8 v26; // r8
  FxDeviceBase *v27; // rax
  _IO_STACK_LOCATION *v28; // rax
  __m128i v30; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  FxIrp irp; // [rsp+80h] [rbp+8h] BYREF

  m_PendingPnPIrp = this->m_PendingPnPIrp;
  this->m_PendingPnPIrp = 0LL;
  irp.m_Irp = m_PendingPnPIrp;
  v3 = 0;
  v4 = 0LL;
  CurrentStackLocation = m_PendingPnPIrp->Tail.Overlay.CurrentStackLocation;
  AllocatedResources = CurrentStackLocation->Parameters.StartDevice.AllocatedResources;
  AllocatedResourcesTranslated = CurrentStackLocation->Parameters.StartDevice.AllocatedResourcesTranslated;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  if ( this->m_DeviceRemoveAddedResources.m_Method && AllocatedResources && AllocatedResourcesTranslated )
  {
    this->m_ResourcesRaw->m_Changed = 0;
    this->m_Resources->m_Changed = 0;
    _a1 = FxCmResList::BuildFromWdmList(this->m_ResourcesRaw, AllocatedResources, 3u);
    if ( _a1 < 0 )
    {
      goto LABEL_28;
    }
    _a1 = FxCmResList::BuildFromWdmList(this->m_Resources, AllocatedResourcesTranslated, 3u);
    if ( _a1 < 0 )
    {
      goto LABEL_28;
    }
    m_Resources = this->m_Resources;
    m_ResourcesRaw = this->m_ResourcesRaw;
    m_DeviceBase = this->m_DeviceBase;
    m_Method = this->m_DeviceRemoveAddedResources.m_Method;
    m_ObjectSize = m_Resources->m_ObjectSize;
    v14 = m_ResourcesRaw->m_ObjectSize;
    v15 = m_DeviceBase->m_ObjectSize;
    if ( m_Method )
    {
      v16 = (unsigned __int64)m_Resources ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !m_ObjectSize )
      {
        v16 = 0LL;
      }
      v17 = (unsigned __int64)m_ResourcesRaw ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v14 )
      {
        v17 = 0LL;
      }
      v18 = (unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v15 )
      {
        v18 = 0LL;
      }
      _a1 = m_Method((WDFDEVICE__ *)v18, (WDFCMRESLIST__ *)v17, (WDFCMRESLIST__ *)v16);
      if ( _a1 < 0 )
      {
        goto LABEL_28;
      }
    }
    else
    {
      _a1 = 0;
    }
    if ( this->m_ResourcesRaw->m_Changed || this->m_Resources->m_Changed )
    {
      m_Globals = this->m_Globals;
      v20 = retaddr;
      v30.m128i_i64[0] = 0LL;
      v30.m128i_i64[1] = 64LL;
      if ( !m_Globals->FxPoolTrackingOn )
      {
        v20 = 0LL;
      }
      v21 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v30, 0x18uLL, m_Globals->Tag, v20);
      if ( v21 )
      {
        v21[1] = 0LL;
        v4 = (FxFilteredStartContext *)v21;
        v21[2] = 0LL;
        *v21 = (FX_POOL *)this;
        v22 = this->m_ResourcesRaw;
        if ( (!v22->m_Count || (WdmList = FxCmResList::CreateWdmList(v22, 0x40uLL), (v4->ResourcesRaw = WdmList) != 0LL))
          && ((v24 = this->m_Resources, !v24->m_Count)
           || (v25 = FxCmResList::CreateWdmList(v24, 0x40uLL), (v4->ResourcesTranslated = v25) != 0LL)) )
        {
          v3 = 1;
          m_PendingPnPIrp->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v4->ResourcesRaw;
          m_PendingPnPIrp->Tail.Overlay.CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)v4->ResourcesTranslated;
        }
        else
        {
          _a1 = -1073741670;
          FxFilteredStartContext::`scalar deleting destructor'(v4);
        }
      }
    }
    if ( _a1 < 0 )
    {
LABEL_28:
      WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x17u, WPP_fxpkgfdo_cpp_Traceguids, _a1);
      FxPkgPnp::PnpProcessEvent(this, PnpEventStartDeviceFailed, v26);
      FxPkgPnp::CompletePnpRequest(this, &irp, _a1);
      return 0;
    }
  }
  v27 = this->m_DeviceBase;
  if ( v3 )
  {
    FxIrp::SetCompletionRoutineEx(
      &irp,
      v27->m_DeviceObject.m_DeviceObject,
      FxPkgFdo::_PnpFilteredStartDeviceCompletionRoutine,
      v4);
  }
  else if ( IoSetCompletionRoutineEx(
              v27->m_DeviceObject.m_DeviceObject,
              m_PendingPnPIrp,
              (PIO_COMPLETION_ROUTINE)FxPkgFdo::_PnpStartDeviceCompletionRoutine,
              this,
              1u,
              1u,
              1u) < 0 )
  {
    v28 = m_PendingPnPIrp->Tail.Overlay.CurrentStackLocation;
    v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))FxPkgFdo::_PnpStartDeviceCompletionRoutine;
    v28[-1].Context = this;
    v28[-1].Control = -32;
  }
  IofCallDriver(this->m_DeviceBase->m_AttachedDevice.m_DeviceObject, m_PendingPnPIrp);
  return 0;
}
