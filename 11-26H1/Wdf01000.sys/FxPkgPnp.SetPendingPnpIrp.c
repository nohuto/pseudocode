/*
 * XREFs of ?SetPendingPnpIrp@FxPkgPnp@@IEAAXPEAVFxIrp@@E@Z
 * Callers:
 *     ?_PnpCancelRemoveDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpCancelStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpEject@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?_PnpQueryRemoveDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpQueryStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpStartDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpStartDeviceCompletionRoutine@FxPkgFdo@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?_PnpStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?PnpSurpriseRemoval@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     WPP_IFR_SF_cqcqq
 */

void __fastcall FxPkgPnp::SetPendingPnpIrp(FxPkgPnp *this, FxIrp *Irp, unsigned __int8 MarkIrpPending)
{
  _IRP *flags; // rdx
  FxDeviceBase *m_DeviceBase; // r8
  unsigned __int16 m_ObjectSize; // ax
  const void *id; // r8
  FxDeviceBase *v9; // r8
  unsigned __int16 v10; // ax
  ULONG_PTR v11; // r8
  const _GUID *v12; // [rsp+20h] [rbp-38h]

  flags = this->m_PendingPnPIrp;
  if ( flags )
  {
    m_DeviceBase = this->m_DeviceBase;
    m_ObjectSize = m_DeviceBase->m_ObjectSize;
    id = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      id = 0LL;
    }
    WPP_IFR_SF_cqcqq(
      this->m_Globals,
      (unsigned __int8)flags,
      (unsigned int)id,
      (unsigned __int16)Irp->m_Irp,
      v12,
      Irp->m_Irp->Tail.Overlay.CurrentStackLocation->MinorFunction,
      Irp->m_Irp,
      flags->Tail.Overlay.CurrentStackLocation->MinorFunction,
      flags,
      id);
    v9 = this->m_DeviceBase;
    v10 = v9->m_ObjectSize;
    v11 = (unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v10 )
    {
      v11 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_PNP_FATAL_ERROR, v11, (ULONG_PTR)Irp->m_Irp);
  }
  if ( MarkIrpPending )
  {
    Irp->m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  this->m_PendingPnPIrp = Irp->m_Irp;
}
