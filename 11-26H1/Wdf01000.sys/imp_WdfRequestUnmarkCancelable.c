/*
 * XREFs of imp_WdfRequestUnmarkCancelable
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     ?Vf_VerifyRequestCancelable@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfRequestUnmarkCancelable(FxIoQueue *DriverGlobals, unsigned __int64 Request, unsigned int a3)
{
  unsigned __int64 flags; // rbx
  __int64 v5; // rax
  _FX_DRIVER_GLOBALS *v6; // rbp
  FxIoQueue *v7; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  int v9; // ebp
  _IRP *v10; // r8
  FxVerifierDownlevelOption v11; // r9d
  KIRQL v12; // r14
  _FX_DRIVER_GLOBALS *v13; // r12
  _FX_DRIVER_GLOBALS *v14; // rdx
  _LIST_ENTRY *p_ListEntry; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  FxRequest_vtbl *v18; // rax
  unsigned __int8 v19; // r8
  FxRequest_vtbl *v21; // rax
  unsigned __int8 v22; // dl
  unsigned __int16 v23; // r9
  FxVerifierLock *v24; // rcx
  FxVerifierLock *v25; // rcx
  const void *v26; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-78h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-48h] BYREF
  __int16 v29; // [rsp+58h] [rbp-40h]
  __int16 v30; // [rsp+5Ah] [rbp-3Eh]
  int v31; // [rsp+5Ch] [rbp-3Ch]
  unsigned __int8 PreviousIrql; // [rsp+A8h] [rbp+10h] BYREF
  FxRequest *pRequest; // [rsp+B0h] [rbp+18h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker(
      (_FX_DRIVER_GLOBALS *)&DriverGlobals[-1].m_IoInternalDeviceControl.Method,
      WDF_INVALID_HANDLE,
      0LL,
      0x1008uLL);
  }
  flags = ~Request & 0xFFFFFFFFFFFFFFF8uLL;
  LOWORD(v5) = 0;
  if ( (Request & 1) != 0 )
  {
    v5 = *(unsigned __int16 *)flags;
    flags -= v5;
  }
  if ( *(_WORD *)(flags + 8) == 4104 )
  {
    pRequest = (FxRequest *)flags;
  }
  else
  {
    v30 = v5;
    pRequest = 0LL;
    v31 = 0;
    v21 = *(FxRequest_vtbl **)flags;
    p_pRequest = &pRequest;
    v29 = 4104;
    if ( v21->QueryInterface((FxObject *)flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(flags + 16),
        v22,
        a3,
        v23,
        traceGuid,
        (const void *)Request,
        0x1008u,
        (const void *)flags,
        *(unsigned __int16 *)(flags + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = (unsigned __int64)pRequest;
  }
  v6 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
  if ( *(_BYTE *)(flags + 214) || (v7 = *(FxIoQueue **)(flags + 248)) == 0LL )
  {
    WPP_IFR_SF_qd(v6, 2u, 0x10u, 0x55u, WPP_FxRequestApi_cpp_Traceguids, (const void *)Request, -1073741808);
    FxVerifierDbgBreakPoint(v6);
    return 3221225488LL;
  }
  else
  {
    m_Globals = v7->m_Globals;
    PreviousIrql = 0;
    if ( !m_Globals->FxVerifierOn
      || (v9 = FxIoQueue::Vf_VerifyRequestCancelable(DriverGlobals, m_Globals, (FxRequest *)flags, 0), v9 >= 0) )
    {
      if ( SLOBYTE(v7->m_ObjectFlags) < 0
        && (v24 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v24, &PreviousIrql, a3);
        v12 = PreviousIrql;
      }
      else
      {
        v12 = KeAcquireSpinLockRaiseToDpc(&v7->m_NPLock.m_Lock);
      }
      v13 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
      if ( !*(_QWORD *)(flags + 128) )
      {
        goto LABEL_24;
      }
      v14 = v7->m_DriverCancelable.m_LockObject->m_Globals;
      if ( v14->FxVerifierOn )
      {
        FxIrpQueue::Vf_VerifyRemoveIrpFromQueueByContext(
          &v7->m_DriverCancelable,
          v14,
          (_IO_CSQ_IRP_CONTEXT *)(flags + 120),
          v11);
      }
      v10 = *(_IRP **)(flags + 128);
      if ( _InterlockedExchange64((volatile __int64 *)&v10->CancelRoutine, 0LL) )
      {
        p_ListEntry = &v10->Tail.Overlay.ListEntry;
        Flink = v10->Tail.Overlay.ListEntry.Flink;
        if ( (void **)Flink->Blink != &v10->Tail.CompletionKey + 6
          || (Blink = v10->Tail.Overlay.ListEntry.Blink, Blink->Flink != p_ListEntry) )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v10->Tail.Overlay.ListEntry.Blink = &v10->Tail.Overlay.ListEntry;
        p_ListEntry->Flink = p_ListEntry;
        --v7->m_DriverCancelable.m_RequestCount;
        *(_QWORD *)(flags + 128) = 0LL;
        v10->Tail.Overlay.DriverContext[3] = 0LL;
        if ( v13->FxVerifierOn && !*(_QWORD *)(flags + 224) )
        {
          v26 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !*(_WORD *)(flags + 10) )
          {
            v26 = 0LL;
          }
          WPP_IFR_SF_q(v13, 2u, 0x10u, 0x29u, WPP_FxRequest_cpp_Traceguids, v26);
          FxVerifierDbgBreakPoint(v13);
        }
        v18 = *(FxRequest_vtbl **)flags;
        *(_QWORD *)(flags + 224) = 0LL;
        v18->Release(
          (FxObject *)flags,
          (void *)1969583441,
          2030,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
        v9 = 0;
        *(_QWORD *)(flags + 184) = 0LL;
      }
      else
      {
LABEL_24:
        v9 = -1073741536;
      }
      if ( SLOBYTE(v7->m_ObjectFlags) < 0
        && (v25 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v25, v12, (unsigned __int8)v10);
      }
      else
      {
        KeReleaseSpinLock(&v7->m_NPLock.m_Lock, v12);
      }
      if ( m_Globals->FxVerifierOn )
      {
        if ( v9 >= 0 )
        {
          FxRequestBase::ClearVerifierFlags((FxRequestBase *)flags, 16, v19);
        }
      }
    }
    return (unsigned int)v9;
  }
}
