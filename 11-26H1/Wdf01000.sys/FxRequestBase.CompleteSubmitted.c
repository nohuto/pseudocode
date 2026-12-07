/*
 * XREFs of ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 * Callers:
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?CompleteCanceledRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     ?HandleFailedResubmit@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?TimerCallback@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 * Callees:
 *     ?VerifierClearFormatted@FxRequestBase@@QEAAXXZ
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall FxRequestBase::CompleteSubmitted(FxRequestBase *this, __int64 a2, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  FxIoTarget *m_Target; // rdi
  FxRequestContext *m_RequestContext; // rcx
  void (__fastcall *m_Completion)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *); // rsi
  FxRequestContext *v8; // r8
  void *m_TargetCompletionContext; // r9
  unsigned __int64 v10; // rdx
  _WDF_REQUEST_COMPLETION_PARAMS *p_m_CompletionParams; // r8
  unsigned __int64 v12; // rcx
  _IRP *v13; // rax
  FxIoTarget *v14; // r10
  _IO_STATUS_BLOCK IoStatus; // xmm0
  unsigned __int64 v16; // r10
  _IRP *m_Irp; // rax
  _QWORD v18[11]; // [rsp+30h] [rbp-58h] BYREF

  m_Globals = this->m_Globals;
  m_Target = this->m_Target;
  if ( m_Globals->FxTrackDriverForMiniDumpLog )
  {
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals
                                    + FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray)) = m_Globals;
  }
  if ( this->m_Globals->FxVerifierOn )
  {
    m_Irp = this->m_Irp.m_Irp;
    m_Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry = 0LL;
    *((_OWORD *)&m_Irp->Tail.CompletionKey + 1) = 0LL;
    FxRequestBase::VerifierClearFormatted(this, (__int64)m_Globals, a3);
  }
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestContext->m_CompletionParams.IoStatus = this->m_Irp.m_Irp->IoStatus;
    this->m_RequestContext->CopyParameters(this->m_RequestContext, this);
    m_Completion = this->m_CompletionRoutine.m_Completion;
    if ( !m_Completion )
    {
      goto LABEL_12;
    }
    v8 = this->m_RequestContext;
    m_TargetCompletionContext = this->m_TargetCompletionContext;
    v10 = (unsigned __int64)m_Target ^ 0xFFFFFFFFFFFFFFF8uLL;
    this->m_CompletionRoutine.m_Completion = 0LL;
    p_m_CompletionParams = &v8->m_CompletionParams;
    this->m_TargetCompletionContext = 0LL;
    if ( !m_Target->m_ObjectSize )
    {
      v10 = 0LL;
    }
  }
  else
  {
    m_Completion = this->m_CompletionRoutine.m_Completion;
    if ( !m_Completion )
    {
      goto LABEL_12;
    }
    memset(v18, 0, 0x48uLL);
    v13 = this->m_Irp.m_Irp;
    p_m_CompletionParams = (_WDF_REQUEST_COMPLETION_PARAMS *)v18;
    v14 = this->m_Target;
    m_TargetCompletionContext = this->m_TargetCompletionContext;
    HIDWORD(v18[0]) = 255;
    IoStatus = v13->IoStatus;
    this->m_CompletionRoutine.m_Completion = 0LL;
    *(_OWORD *)&v18[3] = 0LL;
    this->m_TargetCompletionContext = 0LL;
    *(_IO_STATUS_BLOCK *)&v18[1] = IoStatus;
    memset(&v18[5], 0, 32);
    LOWORD(v13) = v14->m_ObjectSize;
    v16 = (unsigned __int64)v14 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !(_WORD)v13 )
    {
      v16 = 0LL;
    }
    v10 = v16;
  }
  v12 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
  if ( !this->m_ObjectSize )
  {
    v12 = 0LL;
  }
  m_Completion((WDFREQUEST__ *)v12, (WDFIOTARGET__ *)v10, p_m_CompletionParams, m_TargetCompletionContext);
LABEL_12:
  this->Release(this, m_Target, 530, "minkernel\\wdf\\framework\\shared\\core\\fxrequestbase.cpp");
}
