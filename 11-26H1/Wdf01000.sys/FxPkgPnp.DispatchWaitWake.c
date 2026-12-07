/*
 * XREFs of ?DispatchWaitWake@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callers:
 *     ?_DispatchWaitWake@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 * Callees:
 *     ?CompletePowerRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 *     ?SetCompletionRoutineEx@FxIrp@@QEAAXPEAU_DEVICE_OBJECT@@P6AJ0PEAU_IRP@@PEAX@Z2EEE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qdq
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxPkgPnp::DispatchWaitWake(FxPkgPnp *this, FxIrp *Irp)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r10
  FxPowerPolicyOwnerSettings **p_m_Owner; // rdx
  FxPowerPolicyOwnerSettings *m_Owner; // rax
  unsigned int v7; // esi
  const void *v9; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 v11; // r8
  unsigned __int64 *p_m_Lock; // rbp
  KIRQL v13; // r14
  volatile __int64 *_a1; // rcx
  FxPkgPnp *v15; // rcx

  m_Globals = this->m_Globals;
  p_m_Owner = &this->m_PowerPolicyMachine.m_Owner;
  m_Owner = this->m_PowerPolicyMachine.m_Owner;
  if ( m_Owner )
  {
    if ( !m_Owner->m_RequestedWaitWakeIrp )
    {
      WPP_IFR_SF_qq(
        this->m_Globals,
        2u,
        0xCu,
        0x2Bu,
        WPP_FxPkgPnp_cpp_Traceguids,
        Irp->m_Irp,
        this->m_DeviceBase->m_DeviceObject.m_DeviceObject);
      FxVerifierBugCheckWorker(
        this->m_Globals,
        WDF_POWER_MULTIPLE_PPO,
        (ULONG_PTR)this->m_DeviceBase->m_DeviceObject.m_DeviceObject,
        (ULONG_PTR)Irp->m_Irp);
    }
    m_Owner->m_RequestedWaitWakeIrp = 0;
    p_m_Owner = &this->m_PowerPolicyMachine.m_Owner;
  }
  if ( this->m_SharedPower.m_WaitWakeOwner )
  {
    p_m_Lock = &this->m_PowerMachine.m_WaitWakeLock.m_Lock;
    v13 = KeAcquireSpinLockRaiseToDpc(&this->m_PowerMachine.m_WaitWakeLock.m_Lock);
    _a1 = (volatile __int64 *)&Irp->m_Irp->Type;
    if ( this->m_SharedPower.m_WaitWakeIrp )
    {
      v7 = -1073741436;
      WPP_IFR_SF_qdq(
        this->m_Globals,
        2u,
        0xCu,
        0x2Cu,
        WPP_FxPkgPnp_cpp_Traceguids,
        (const void *)_a1,
        -1073741436,
        this->m_SharedPower.m_WaitWakeIrp);
    }
    else
    {
      v7 = 259;
      _InterlockedExchange64(_a1 + 13, (__int64)FxPkgPnp::_PowerWaitWakeCancelRoutine);
      if ( Irp->m_Irp->Cancel
        && (WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x2Du, WPP_FxPkgPnp_cpp_Traceguids, Irp->m_Irp),
            _InterlockedExchange64((volatile __int64 *)&Irp->m_Irp->CancelRoutine, 0LL)) )
      {
        v7 = -1073741536;
        Irp->m_Irp->IoStatus.Status = -1073741536;
      }
      else
      {
        Irp->m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        this->m_SharedPower.m_WaitWakeIrp = Irp->m_Irp;
      }
    }
    KeReleaseSpinLock(p_m_Lock, v13);
    v15 = this;
    if ( (v7 & 0x80000000) == 0 )
    {
      FxPkgPnp::PowerProcessEvent(this, 4u, 0);
      if ( !this->m_PowerPolicyMachine.m_Owner )
      {
        return v7;
      }
      goto LABEL_10;
    }
LABEL_24:
    FxPkgPnp::CompletePowerRequest(v15, Irp, v7);
    return v7;
  }
  if ( *p_m_Owner )
  {
    v9 = (const void *)_InterlockedCompareExchange64(
                         (volatile signed __int64 *)&this->m_SharedPower,
                         (signed __int64)Irp->m_Irp,
                         0LL);
    if ( !v9 )
    {
      (*p_m_Owner)->m_WaitWakeCancelCompletionOwnership = 0;
      CurrentStackLocation = Irp->m_Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      FxIrp::SetCompletionRoutineEx(
        Irp,
        this->m_DeviceBase->m_DeviceObject.m_DeviceObject,
        (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))FxPkgPnp::_PowerPolicyWaitWakeCompletionRoutine,
        this);
      v7 = PoCallDriver(this->m_DeviceBase->m_AttachedDevice.m_DeviceObject, Irp->m_Irp);
LABEL_10:
      FxPkgPnp::PowerPolicyProcessEvent(this, PwrPolWakeArrived, v11);
      return v7;
    }
    v7 = -1073741101;
    if ( m_Globals->FxVerboseOn )
    {
      WPP_IFR_SF_qqd(m_Globals, 5u, 0xCu, 0x2Eu, WPP_FxPkgPnp_cpp_Traceguids, v9, Irp->m_Irp, 0xC00002D3);
    }
    v15 = this;
    goto LABEL_24;
  }
  return (unsigned int)this->FireAndForgetIrp(this, Irp);
}
