/*
 * XREFs of ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PrintDisposeMessage@FxIoTarget@@IEAAXXZ
 *     ?Stop@MxTimer@@QEAAEXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall FxIoTarget::_RequestCompletionRoutine(
        _DEVICE_OBJECT *DeviceObject,
        _IRP *Irp,
        FxRequestBase *Context)
{
  FxIoTarget *m_Target; // rbx
  char v5; // r14
  char v6; // bp
  unsigned __int8 v7; // r8
  KIRQL v8; // r15
  _FX_DRIVER_GLOBALS *v9; // r10
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v11; // rax
  _IRP *v12; // rcx
  unsigned __int8 m_TargetFlags; // r14
  _FX_DRIVER_GLOBALS *v14; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // r8
  FxRequestBase *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int8 v20; // al
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int8 FxVerboseOn; // dl
  FxVerifierLock *m_TargetDevice; // rcx
  FxVerifierLock *v24; // rcx
  _FX_DRIVER_GLOBALS *v25; // r10
  FxRequestBase *v26; // rax
  unsigned __int64 v27; // rcx
  _IRP *m_Irp; // rax
  FxRequestBase *_a2; // rdx
  unsigned __int64 v30; // rcx
  const void *v31; // rcx
  KIRQL v32; // dl
  unsigned __int8 v33; // r8
  FxIoTarget_vtbl *v34; // rax
  FxRequestBase *v35; // rax
  unsigned __int64 v36; // rcx
  const void *v37; // rcx
  unsigned __int8 PreviousIrql; // [rsp+78h] [rbp+10h] BYREF

  m_Target = Context->m_Target;
  if ( Context->m_CompletionRoutine.m_Completion != FxIoTarget::_SyncCompletionRoutine
    && Irp->PendingReturned
    && Irp->CurrentLocation <= Irp->StackCount )
  {
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  PreviousIrql = 0;
  if ( m_Target->m_Globals->FxVerboseOn )
  {
    v26 = Context;
    v27 = (unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Context->m_ObjectSize )
    {
      v27 = 0LL;
    }
    if ( v27 )
    {
      v26 = (FxRequestBase *)v27;
    }
    WPP_IFR_SF_q(m_Target->m_Globals, 5u, 0xEu, 0x31u, WPP_FxIoTarget_cpp_Traceguids, v26);
  }
  v5 = 0;
  v6 = 0;
  if ( SLOBYTE(m_Target->m_ObjectFlags) < 0 && (m_TargetDevice = (FxVerifierLock *)m_Target[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Lock(m_TargetDevice, &PreviousIrql, (unsigned __int8)Context);
    v8 = PreviousIrql;
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&m_Target->m_NPLock.m_Lock);
  }
  Context->m_TargetFlags |= 1u;
  if ( (Context->m_TargetFlags & 4) != 0 )
  {
    v20 = MxTimer::Stop(&Context->m_Timer->Timer);
    m_Globals = Context->m_Globals;
    FxVerboseOn = m_Globals->FxVerboseOn;
    if ( !v20 )
    {
      if ( FxVerboseOn )
      {
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x14u, WPP_FxRequestBase_cpp_Traceguids, Context);
      }
      goto LABEL_30;
    }
    if ( FxVerboseOn )
    {
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x15u, WPP_FxRequestBase_cpp_Traceguids, Context);
    }
    Context->m_TargetFlags &= ~4u;
  }
  if ( _InterlockedExchangeAdd(&Context->m_IrpCompletionReferenceCount, 0xFFFFFFFF) != 1 )
  {
LABEL_30:
    v18 = Context;
    v19 = (unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Context->m_ObjectSize )
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      v18 = (FxRequestBase *)v19;
    }
    WPP_IFR_SF_q(m_Target->m_Globals, 4u, 0xEu, 0x32u, WPP_FxIoTarget_cpp_Traceguids, v18);
    goto LABEL_18;
  }
  v6 = 1;
  if ( (Context->m_TargetFlags & 8) != 0 )
  {
    m_Irp = Context->m_Irp.m_Irp;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  v9 = m_Target->m_Globals;
  if ( v9->FxVerboseOn )
  {
    _a2 = Context;
    v30 = (unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Context->m_ObjectSize )
    {
      v30 = 0LL;
    }
    if ( v30 )
    {
      _a2 = (FxRequestBase *)v30;
    }
    v31 = (const void *)((unsigned __int64)m_Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_Target->m_ObjectSize )
    {
      v31 = 0LL;
    }
    WPP_IFR_SF_qq(v9, 5u, 0xEu, 0x28u, WPP_FxIoTarget_cpp_Traceguids, v31, _a2);
  }
  Flink = Context->m_ListEntry.Flink;
  v11 = (_LIST_ENTRY *)&Context->120;
  if ( ($6AFA8965930ADA3D50583951CD3D1CF0 *)Flink->Blink != &Context->120
    || (v12 = Context->m_CsqContext.Irp, *(_LIST_ENTRY **)&v12->Type != v11) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v12->Type = Flink;
  Flink->Blink = (_LIST_ENTRY *)v12;
  Context->m_CsqContext.Irp = (_IRP *)&Context->120;
  v11->Flink = v11;
  m_TargetFlags = Context->m_TargetFlags;
  Context->m_TargetFlags = m_TargetFlags & 0xE2;
  v14 = m_Target->m_Globals;
  if ( v14->FxVerifierOn && v14->FxVerifierIO )
  {
    PreviousIrql = 0;
    FxNonPagedObject::Lock(Context, &PreviousIrql, v7);
    v32 = PreviousIrql;
    Context->m_VerifierFlags &= ~0x100u;
    FxNonPagedObject::Unlock(Context, v32, v33);
  }
  if ( m_Target->m_Removing )
  {
    if ( m_Target->m_SentIoListHead.Flink == &m_Target->m_SentIoListHead
      && m_Target->m_IgnoredIoListHead.Flink == &m_Target->m_IgnoredIoListHead )
    {
      v34 = m_Target->__vftable;
      m_Target->m_Removing = 0;
      v34->ClearTargetPointers(m_Target);
      v5 = 1;
      goto LABEL_18;
    }
  }
  else if ( m_Target->m_WaitingForSentIo
         && (m_TargetFlags & 0x10) == 0
         && m_Target->m_SentIoListHead.Flink == &m_Target->m_SentIoListHead )
  {
    m_Target->m_WaitingForSentIo = 0;
    v5 = 1;
    goto LABEL_18;
  }
  v5 = 0;
LABEL_18:
  if ( SLOBYTE(m_Target->m_ObjectFlags) < 0 && (v24 = (FxVerifierLock *)m_Target[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Unlock(v24, v8, v7);
  }
  else
  {
    KeReleaseSpinLock(&m_Target->m_NPLock.m_Lock, v8);
  }
  if ( v6 )
  {
    if ( m_Target->m_Globals->FxVerboseOn )
    {
      v35 = Context;
      v36 = (unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Context->m_ObjectSize )
      {
        v36 = 0LL;
      }
      if ( v36 )
      {
        v35 = (FxRequestBase *)v36;
      }
      WPP_IFR_SF_q(m_Target->m_Globals, 5u, 0xEu, 0x33u, WPP_FxIoTarget_cpp_Traceguids, v35);
    }
    FxRequestBase::CompleteSubmitted(Context, v15, v16);
  }
  if ( v5 )
  {
    v25 = m_Target->m_Globals;
    if ( v25->FxVerboseOn )
    {
      v37 = (const void *)((unsigned __int64)m_Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_Target->m_ObjectSize )
      {
        v37 = 0LL;
      }
      WPP_IFR_SF_qq(v25, 5u, 0xEu, 0x34u, WPP_FxIoTarget_cpp_Traceguids, v37, &m_Target->m_SentIoEvent);
    }
    KeSetEvent(&m_Target->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  if ( v6 && _InterlockedExchangeAdd(&m_Target->m_IoCount, 0xFFFFFFFF) == 1 )
  {
    FxIoTarget::PrintDisposeMessage(m_Target);
    KeSetEvent(&m_Target->m_DisposeEvent->m_Event.m_Event, 0, 0);
  }
  return 3221225494LL;
}
