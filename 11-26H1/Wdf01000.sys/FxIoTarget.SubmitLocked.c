/*
 * XREFs of ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 * Callers:
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?Submit@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     imp_WdfRequestSend
 * Callees:
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?PendRequestLocked@FxIoTarget@@IEAAJPEAVFxRequestBase@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?StartWithReturn@MxTimer@@QEAAET_LARGE_INTEGER@@K@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qLqd
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::SubmitLocked(
        FxIoTarget *this,
        unsigned __int64 Request,
        _WDF_REQUEST_SEND_OPTIONS *Options,
        int Flags)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  int Timer; // r14d
  char v6; // bp
  char v7; // r12
  unsigned int v8; // esi
  _WDF_REQUEST_SEND_OPTIONS *v10; // rax
  unsigned __int64 v11; // rbx
  _WDF_IO_TARGET_STATE _a3; // r8d
  unsigned int v14; // edx
  bool v15; // zf
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY *p_m_IgnoredIoListHead; // rcx
  _LIST_ENTRY *Blink; // rdx
  unsigned __int8 v19; // r8
  unsigned __int64 v20; // rbp
  MxTimer *v21; // r10
  __int64 Timeout; // rdx
  const void *v24; // rdx
  const void *v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  const void *v28; // rdx
  const void *v29; // rcx
  FxTagTracker *v30; // rcx
  _IO_STACK_LOCATION *v31; // rcx
  unsigned __int64 v32; // rcx
  const void *v33; // rdx
  const void *v34; // rcx
  unsigned __int16 *v35; // rdi
  ULONG_PTR v36; // rsi
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  const void *v39; // rax
  const void *v40; // rdx
  const void *v41; // rcx
  unsigned __int64 v42; // rax
  const void *v43; // rax
  char v44; // [rsp+90h] [rbp+8h]
  char v45; // [rsp+98h] [rbp+10h]

  m_Globals = this->m_Globals;
  Timer = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v10 = Options;
  v44 = 0;
  v11 = Request;
  if ( *(_DWORD *)(Request + 208) )
  {
    v35 = (unsigned __int16 *)(Request + 10);
    v36 = Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    v37 = Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(Request + 10) )
    {
      v37 = 0LL;
    }
    if ( v37 )
    {
      v11 = v37;
    }
    WPP_IFR_SF_q(m_Globals, 2u, 0xEu, 0x1Du, WPP_FxIoTarget_cpp_Traceguids, (const void *)v11);
    if ( !*v35 )
    {
      v36 = 0LL;
    }
    FxVerifierBugCheckWorker(m_Globals, WDF_REQUEST_FATAL_ERROR, 3uLL, v36);
  }
  if ( !m_Globals->FxVerifierOn || !m_Globals->FxVerifierIO )
  {
    v45 = 0;
LABEL_4:
    if ( (Flags & 1) != 0 && v10->Timeout )
    {
      Timer = FxRequestBase::CreateTimer((FxRequestBase *)v11);
      if ( Timer < 0 )
      {
        v38 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
        v39 = (const void *)v11;
        if ( !*(_WORD *)(v11 + 10) )
        {
          v38 = 0LL;
        }
        if ( v38 )
        {
          v39 = (const void *)v38;
        }
        WPP_IFR_SF_qd(m_Globals, 2u, 0xEu, 0x1Eu, WPP_FxIoTarget_cpp_Traceguids, v39, Timer);
        goto LABEL_38;
      }
      v44 = 1;
      Timer = 0;
    }
    _a3 = this->m_State;
    if ( (Flags & 4) != 0 )
    {
      if ( (_a3 == WdfIoTargetDeleted || (unsigned int)(_a3 - 3) <= 1) && !this->m_Removing )
      {
        Timer = -1073741436;
        v32 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
        v33 = (const void *)v11;
        if ( !*(_WORD *)(v11 + 10) )
        {
          v32 = 0LL;
        }
        if ( v32 )
        {
          v33 = (const void *)v32;
        }
        v34 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !this->m_ObjectSize )
        {
          v34 = 0LL;
        }
        WPP_IFR_SF_qLqd(m_Globals, 4u, 0xEu, 0x1Fu, WPP_FxIoTarget_cpp_Traceguids, v34, _a3, v33, -1073741436);
        goto LABEL_38;
      }
      v8 = 1;
      v27 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
      v28 = (const void *)v11;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v27 = 0LL;
      }
      if ( v27 )
      {
        v28 = (const void *)v27;
      }
      v29 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v29 = 0LL;
      }
      WPP_IFR_SF_qqd(m_Globals, 4u, 0xEu, 0x20u, WPP_FxIoTarget_cpp_Traceguids, v29, v28, _a3);
      *(_BYTE *)(v11 + 212) |= 0x10u;
      v6 = 1;
      goto LABEL_8;
    }
    if ( _a3 == WdfIoTargetStarted )
    {
      v8 = 1;
LABEL_8:
      *(_QWORD *)(v11 + 128) = v11 + 120;
      *(_QWORD *)(v11 + 120) = v11 + 120;
      goto $Done_0;
    }
    if ( _a3 == WdfIoTargetStopped )
    {
      if ( Flags >= 0 )
      {
        v8 = 2;
        Timer = 1075838976;
        goto LABEL_8;
      }
    }
    else
    {
      v24 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v25 = (const void *)v11;
      if ( !this->m_ObjectSize )
      {
        v24 = 0LL;
      }
      v26 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v26 = 0LL;
      }
      if ( v26 )
      {
        v25 = (const void *)v26;
      }
      WPP_IFR_SF_qqd(m_Globals, 2u, 0xEu, 0x21u, WPP_FxIoTarget_cpp_Traceguids, v25, v24, _a3);
    }
    Timer = -1073741436;
    goto LABEL_38;
  }
  v45 = 1;
  Timer = FxIoTarget::Vf_VerifySubmitLocked(this, m_Globals, (FxRequestBase *)Request);
  if ( Timer >= 0 )
  {
    v10 = Options;
    Timer = 0;
    goto LABEL_4;
  }
$Done_0:
  if ( Timer < 0 )
  {
    goto LABEL_38;
  }
  *(_QWORD *)(v11 + 160) = this;
  _InterlockedIncrement(&this->m_IoCount);
  v14 = _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
  if ( *(char *)(v11 + 24) < 0 )
  {
    v30 = *(FxTagTracker **)(v11 - 48);
    if ( v30 )
    {
      FxTagTracker::UpdateTagHistory(
        v30,
        this,
        1472,
        "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp",
        TagAddRef,
        v14);
    }
  }
  v15 = *(_BYTE *)(v11 + 215) == 0;
  v7 = 1;
  *(_DWORD *)(v11 + 208) = 1;
  if ( !v15 )
  {
    Timer = -1073741536;
    v8 = 2 * (_InterlockedAdd((volatile signed __int32 *)(v11 + 208), 0xFFFFFFFF) != 0);
    goto LABEL_38;
  }
  if ( (v8 & 1) == 0 )
  {
    Timer = FxIoTarget::PendRequestLocked(this, (FxRequestBase *)v11);
    v40 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v41 = (const void *)v11;
    if ( !this->m_ObjectSize )
    {
      v40 = 0LL;
    }
    v20 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    v42 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v11 + 10) )
    {
      v42 = 0LL;
    }
    if ( v42 )
    {
      v41 = (const void *)v42;
    }
    WPP_IFR_SF_qqd(m_Globals, 4u, 0xEu, 0x22u, WPP_FxIoTarget_cpp_Traceguids, v41, v40, Timer);
    if ( Timer >= 0 )
    {
      goto LABEL_18;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 208), 0xFFFFFFFF) == 1 )
    {
      v8 = 0;
    }
LABEL_38:
    v8 &= ~1u;
    *(_DWORD *)(*(_QWORD *)(v11 + 152) + 48LL) = Timer;
    if ( !v7 )
    {
      return v8;
    }
    goto LABEL_24;
  }
  v16 = (_LIST_ENTRY *)(v11 + 120);
  if ( v6 )
  {
    p_m_IgnoredIoListHead = &this->m_IgnoredIoListHead;
    Blink = this->m_IgnoredIoListHead.Blink;
    if ( Blink->Flink == &this->m_IgnoredIoListHead )
    {
      goto LABEL_15;
    }
LABEL_44:
    __fastfail(3u);
  }
  p_m_IgnoredIoListHead = &this->m_SentIoListHead;
  Blink = this->m_SentIoListHead.Blink;
  if ( Blink->Flink != &this->m_SentIoListHead )
  {
    goto LABEL_44;
  }
LABEL_15:
  v16->Flink = p_m_IgnoredIoListHead;
  *(_QWORD *)(v11 + 128) = Blink;
  Blink->Flink = v16;
  p_m_IgnoredIoListHead->Blink = v16;
  if ( IoSetCompletionRoutineEx(
         this->m_InStackDevice,
         *(PIRP *)(v11 + 152),
         FxIoTarget::_RequestCompletionRoutine,
         (PVOID)v11,
         1u,
         1u,
         1u) < 0 )
  {
    v31 = *(_IO_STACK_LOCATION **)(*(_QWORD *)(v11 + 152) + 184LL);
    v31[-1].CompletionRoutine = FxIoTarget::_RequestCompletionRoutine;
    v31[-1].Context = (void *)v11;
    v31[-1].Control = -32;
  }
  v20 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
LABEL_18:
  if ( v44 )
  {
    if ( m_Globals->FxVerboseOn )
    {
      v43 = (const void *)v11;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v20 = 0LL;
      }
      if ( v20 )
      {
        v43 = (const void *)v20;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x23u, WPP_FxIoTarget_cpp_Traceguids, v43);
    }
    v21 = *(MxTimer **)(v11 + 176);
    Timeout = Options->Timeout;
    *(_BYTE *)(v11 + 212) |= 4u;
    if ( v21->m_Timer.m_IsExtTimer )
    {
      MxTimer::StartWithReturn(v21, (_LARGE_INTEGER)Timeout, 0);
    }
    else
    {
      KeSetCoalescableTimer(
        &v21->m_Timer.KernelTimer,
        (LARGE_INTEGER)Timeout,
        v21->m_Timer.m_Period,
        0,
        &v21->m_Timer.TimerDpc);
    }
  }
  if ( v45 )
  {
    FxRequestBase::SetVerifierFlags((FxRequestBase *)v11, 256, v19);
  }
LABEL_24:
  if ( !v8 )
  {
    (*(void (__fastcall **)(unsigned __int64, FxIoTarget *, __int64, const char *))(*(_QWORD *)v11 + 16LL))(
      v11,
      this,
      1630LL,
      "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
    FxIoTarget::DecrementIoCount(this);
  }
  return v8;
}
