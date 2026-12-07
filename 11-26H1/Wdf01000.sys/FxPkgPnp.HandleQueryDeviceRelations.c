/*
 * XREFs of ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 * Callers:
 *     ?_PnpQueryDeviceRelations@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?PnpQueryDeviceRelations@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?_ComputeRelationsSize@FxChildList@@SA_KK@Z
 *     ?GetNextEntryLocked@FxTransactionedList@@IEAAPEAUFxTransactionedEntry@@PEAU2@@Z
 *     ?Invoke@FxPnpDeviceD0EntryPostInterruptsEnabled@@QEAAJPEAUWDFDEVICE__@@W4_WDF_POWER_DEVICE_STATE@@@Z
 *     ?LockForEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?UnlockFromEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall FxPkgPnp::HandleQueryDeviceRelations(FxPkgPnp *this, FxIrp *Irp, FxRelatedDeviceList *List)
{
  unsigned int v3; // r14d
  __int64 result; // rax
  _IRP *m_Irp; // rax
  FxDeviceBase *m_DeviceBase; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  WDFDEVICE__ *v12; // rdx
  unsigned int v13; // ebx
  unsigned int *Information; // rdi
  __int64 v15; // rdx
  FxTransactionedEntry *NextEntryLocked; // rax
  __int64 v17; // r8
  int *v18; // r9
  _DWORD *Pool2; // rbp
  bool v20; // bl
  SIZE_T v21; // rax
  unsigned int i; // ebx
  unsigned __int8 m_Retries; // bl
  FxDeviceBase *v24; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // rcx
  size_t v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  DEVICE_RELATION_TYPE Type; // [rsp+98h] [rbp+20h]

  v3 = 0;
  if ( !List )
  {
    return 3221225659LL;
  }
  m_Irp = Irp->m_Irp;
  m_DeviceBase = this->m_DeviceBase;
  m_Globals = this->m_Globals;
  CurrentStackLocation = m_Irp->Tail.Overlay.CurrentStackLocation;
  LOWORD(m_Irp) = m_DeviceBase->m_ObjectSize;
  v12 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !(_WORD)m_Irp )
  {
    v12 = 0LL;
  }
  Type = CurrentStackLocation->Parameters.QueryDeviceRelations.Type;
  FxPnpDeviceD0EntryPostInterruptsEnabled::Invoke(&this->m_DeviceRelationsQuery, v12, Type);
  v13 = 0;
  Information = (unsigned int *)Irp->m_Irp->IoStatus.Information;
  FxTransactionedList::LockForEnum(List, m_Globals);
  v15 = 0LL;
  while ( 1 )
  {
    NextEntryLocked = FxTransactionedList::GetNextEntryLocked(
                        List,
                        (FxTransactionedEntry *)((v15 + 104) & -(__int64)(v15 != 0)));
    v15 = (unsigned __int64)&NextEntryLocked[-3].m_TransactionedObject & ((unsigned __int128)-(__int128)(unsigned __int64)NextEntryLocked >> 64);
    if ( !v15 )
    {
      break;
    }
    ++v13;
  }
  if ( !v13 )
  {
    if ( !List->m_NeedReportMissing || Information )
    {
      FxTransactionedList::UnlockFromEnum(List, m_Globals);
      return 3221225659LL;
    }
    goto LABEL_17;
  }
  if ( !Information )
  {
LABEL_17:
    v21 = FxChildList::_ComputeRelationsSize(v13);
    Pool2 = ExAllocatePool2(0x100uLL, v21, m_Globals->Tag);
    if ( Pool2 )
    {
      if ( Information && *Information )
      {
        v27 = FxChildList::_ComputeRelationsSize(*Information);
        memmove(Pool2, Information, v27);
      }
      v28 = 0LL;
      while ( 1 )
      {
        v29 = (__int64)FxTransactionedList::GetNextEntryLocked(
                         List,
                         (FxTransactionedEntry *)((v28 + 104) & -(__int64)(v28 != 0)));
        v30 = v29 - 104;
        v31 = -v29;
        v28 = v30 & -(__int64)(v31 != 0);
        if ( !v28 )
        {
          break;
        }
        v32 = *(void **)((v30 & -(__int64)(v31 != 0)) + 0x98);
        if ( *(_DWORD *)(v28 + 160) == 1 )
        {
          *(_DWORD *)(v28 + 160) = 2;
        }
        *(_QWORD *)&Pool2[2 * *Pool2 + 2] = v32;
        ObfReferenceObject(v32);
        ++*Pool2;
      }
      List->m_Retries = 0;
      v20 = 0;
    }
    else
    {
      if ( Information )
      {
        for ( i = 0; i < *Information; ++i )
        {
          ObfDereferenceObject(*(PVOID *)&Information[2 * i + 2]);
        }
      }
      ++List->m_Retries;
      v3 = -1073741670;
      m_Retries = List->m_Retries;
      v24 = this->m_DeviceBase;
      m_ObjectSize = v24->m_ObjectSize;
      _a1 = (const void *)((unsigned __int64)v24 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_qdd(m_Globals, 2u, 0xCu, 0x1Fu, WPP_FxPkgPnp_cpp_Traceguids, _a1, Type, -1073741670);
      v20 = m_Retries < 3u;
    }
    goto LABEL_33;
  }
  if ( !(unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
                        (__int64)&NextEntryLocked[-3].m_TransactionedObject,
                        0LL,
                        v17,
                        v18)
    || v13 + *Information >= v13 )
  {
    v13 += *Information;
    goto LABEL_17;
  }
  v3 = -1073741675;
  Pool2 = 0LL;
  v20 = 0;
LABEL_33:
  FxTransactionedList::UnlockFromEnum(List, this->m_Globals);
  if ( Information )
  {
    ExFreePoolWithTag(Information, 0);
  }
  if ( v20 )
  {
    IoInvalidateDeviceRelations(this->m_DeviceBase->m_PhysicalDevice.m_DeviceObject, Type);
  }
  result = v3;
  Irp->m_Irp->IoStatus.Status = v3;
  Irp->m_Irp->IoStatus.Information = (unsigned __int64)Pool2;
  return result;
}
