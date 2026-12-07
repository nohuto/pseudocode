/*
 * XREFs of ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 * Callers:
 *     ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     DxgSetPowerComponentActiveNoWaitForceAsyncCB
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?RecordActivity@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCBWorker(DXGADAPTER *this, unsigned int a2, __int64 a3, ULONG a4)
{
  ULONG v4; // esi
  char v5; // r13
  __int64 v6; // r14
  __int64 v8; // rdi
  LARGE_INTEGER *v9; // rcx
  char v10; // r15
  char v11; // r12
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rdx
  ULONG v19; // r8d
  __int64 v20; // rcx
  POHANDLE v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 i; // rdx
  __int64 v30; // [rsp+20h] [rbp-B8h]
  __int64 v31; // [rsp+28h] [rbp-B0h]
  _KLOCK_QUEUE_HANDLE v32; // [rsp+30h] [rbp-A8h] BYREF
  _KLOCK_QUEUE_HANDLE v33; // [rsp+48h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  char *v35; // [rsp+80h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v36; // [rsp+88h] [rbp-50h] BYREF
  char v37; // [rsp+A0h] [rbp-38h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !*((_QWORD *)this + 410) )
  {
    return;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_SetPowerComponentActiveCB,
      a3,
      this,
      a2);
  }
  v8 = *((_QWORD *)this + 409) + 520 * v6;
  v9 = *(LARGE_INTEGER **)(v8 + 512);
  if ( v9 )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordActivity(v9 + 17);
    if ( (*((_DWORD *)this + 756) & 0x10) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 476); i = (unsigned int)(i + 1) )
      {
        if ( !*(_DWORD *)(*((_QWORD *)this + 544) + 4 * i) )
        {
          goto LABEL_6;
        }
      }
    }
    else if ( !**((_DWORD **)this + 544) )
    {
      goto LABEL_6;
    }
    memset(&v33, 0, sizeof(v33));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 584, &v33);
    *(_BYTE *)(*(_QWORD *)(v8 + 512) + 240LL) = 1;
    if ( !*((_BYTE *)this + 4680) )
    {
      *((_BYTE *)this + 4680) = 1;
      _InterlockedIncrement64((volatile signed __int64 *)this + 3);
      *((_QWORD *)this + 567) = -1LL;
      KeSetTimer((PKTIMER)this + 71, (LARGE_INTEGER)-120000LL, (PKDPC)this + 72);
    }
    KeReleaseInStackQueuedSpinLock(&v33);
  }
LABEL_6:
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = v5;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 504), &LockHandle);
  if ( (int)++*(_DWORD *)(v8 + 352) <= 1 )
  {
    v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v8 + 480);
    if ( *(_BYTE *)(v8 + 360) )
    {
      v10 = 0;
      v11 = 1;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 400) )
      {
        v37 = 0;
        v35 = (char *)this + 3736;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 467, &v36);
        *((_QWORD *)this + 468) = KeGetCurrentThread();
        v23 = (_QWORD *)(v8 + 400);
        v24 = *(_QWORD *)(v8 + 400);
        v37 = 1;
        if ( !v24 )
        {
          goto LABEL_49;
        }
        if ( *(_QWORD **)(v24 + 8) != v23 )
        {
          goto LABEL_51;
        }
        v25 = *(_QWORD **)(v8 + 408);
        if ( (_QWORD *)*v25 != v23 )
        {
          goto LABEL_51;
        }
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *v23 = 0LL;
        if ( *((DXGADAPTER **)this + 465) == (DXGADAPTER *)((char *)this + 3720) && *((_BYTE *)this + 3708) )
        {
          v26 = *((_QWORD *)this + 397);
          *((_BYTE *)this + 3708) = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v26 + 736) + 8LL) + 872LL))(
            *(_QWORD *)(v26 + 744),
            0LL);
        }
        if ( v37 )
        {
LABEL_49:
          v37 = 0;
          *((_QWORD *)v35 + 1) = 0LL;
          KeReleaseInStackQueuedSpinLock(&v36);
        }
        v4 = a4;
      }
      memset(&v32, 0, sizeof(v32));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 476, &v32);
      v16 = (_QWORD *)(v8 + 440);
      v17 = *(_QWORD *)(v8 + 440);
      if ( v17 )
      {
        if ( *(_QWORD **)(v17 + 8) == v16 )
        {
          v18 = *(_QWORD **)(v8 + 448);
          if ( (_QWORD *)*v18 == v16 )
          {
            *v18 = v17;
            *(_QWORD *)(v17 + 8) = v18;
            *v16 = 0LL;
            if ( *((DXGADAPTER **)this + 470) == (DXGADAPTER *)((char *)this + 3760) )
            {
              KeCancelTimer((PKTIMER)((char *)this + 3824));
              *((_BYTE *)this + 3709) = 0;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
            if ( v15 > *(_QWORD *)(v8 + 496) )
            {
              *(_QWORD *)(v8 + 472) = 0LL;
            }
            v12 = 1;
            goto LABEL_8;
          }
        }
LABEL_51:
        __fastfail(3u);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
      v22 = *(_QWORD *)(v8 + 496);
      if ( v15 < v22 )
      {
        *(_QWORD *)(v8 + 472) = v22;
      }
      v10 = 1;
    }
    v12 = 0;
    goto LABEL_8;
  }
  v12 = 1;
LABEL_8:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_DWORD *)(v8 + 208) == 7 )
  {
    DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v8 + 4), 0, 1);
  }
  if ( v10 )
  {
    if ( v5 )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, (__int64)this, 0LL, 0LL);
        WdLogGlobalForLineNumber = 1752;
      }
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v31) = 1;
        LODWORD(v30) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v27, &Dxgk_ReportPowerComponentState, v28, this, v30, v31);
      }
      v19 = 1;
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v30) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v13, &Dxgk_ReportPowerComponentState, v14, this, v30, 1);
      }
      v19 = v4;
    }
    PoFxActivateComponent(*((POHANDLE *)this + 410), v6, v19);
    if ( v12 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v31) = 0;
        LODWORD(v30) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v20, &Dxgk_ReportPowerComponentState, v14, this, v30, v31);
      }
      v21 = (POHANDLE)*((_QWORD *)this + 410);
      if ( v21 )
      {
        PoFxIdleComponent(v21, v6, v4);
      }
    }
  }
  if ( v11 )
  {
    DXGADAPTER::PowerRuntimeComponentIdleStateCallback(this, v6, 0LL, 1);
    DXGADAPTER::PowerRuntimeComponentActiveCallback(this, v6, 1u);
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v30) = v6;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentActiveCBEnd,
        v14,
        this,
        v30);
    }
  }
}
