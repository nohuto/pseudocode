/*
 * XREFs of ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callers:
 *     ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 *     DxgSetPowerComponentIdleForceAsyncCBInternal
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?RecordIdle@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentIdleCBWorker(DXGADAPTER *this, unsigned int a2, __int64 Flags)
{
  ULONG v3; // r14d
  __int64 v4; // rsi
  __int64 v6; // rbx
  LARGE_INTEGER *v7; // rcx
  int v8; // eax
  bool v9; // zf
  _QWORD *i; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  POHANDLE v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v21; // [rsp+48h] [rbp-20h] BYREF

  v3 = Flags;
  v4 = a2;
  if ( !*((_QWORD *)this + 410) )
  {
    return;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_SetPowerComponentIdleCB,
      Flags,
      this,
      a2);
  }
  v6 = *((_QWORD *)this + 409) + 520 * v4;
  v7 = *(LARGE_INTEGER **)(v6 + 512);
  if ( v7 )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordIdle(v7 + 17);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 504), &LockHandle);
  v8 = *(_DWORD *)(v6 + 352) - 1;
  *(_DWORD *)(v6 + 352) = v8;
  if ( v8 > 0 )
  {
    goto LABEL_16;
  }
  if ( *(_BYTE *)(v6 + 360) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_DWORD *)(v6 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v6 + 4), 1u, 1);
    }
    DXGADAPTER::PowerRuntimeComponentActiveCallback(this, v4, 0);
    DXGADAPTER::PowerRuntimeComponentIdleStateCallback(this, v4, 1LL, 1);
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(v6 + 472) == 0LL;
  *(_QWORD *)(v6 + 480) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( v9 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_DWORD *)(v6 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v6 + 4), 1u, 1);
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v19) = v4;
      McTemplateK0pqq_EtwWriteTransfer(v15, &Dxgk_ReportPowerComponentState, v14, this, v19, 0);
    }
    v16 = (POHANDLE)*((_QWORD *)this + 410);
    if ( v16 )
    {
      PoFxIdleComponent(v16, v4, v3);
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v6 + 208) == 7 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v6 + 4), 1u, 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 504), &LockHandle);
    if ( *(int *)(v6 + 352) > 0 )
    {
      goto LABEL_16;
    }
  }
  *(_QWORD *)(v6 + 488) = *(_QWORD *)(v6 + 472) + *(_QWORD *)(v6 + 480);
  memset(&v21, 0, sizeof(v21));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 476, &v21);
  for ( i = (_QWORD *)*((_QWORD *)this + 471); ; i = (_QWORD *)i[1] )
  {
    if ( i == (_QWORD *)((char *)this + 3760) )
    {
      v11 = (_QWORD *)((char *)this + 3760);
      v12 = *((_QWORD *)this + 470);
      v13 = (_QWORD *)(v6 + 440);
      if ( *(DXGADAPTER **)(v12 + 8) == (DXGADAPTER *)((char *)this + 3760) )
      {
        *v13 = v12;
        *(_QWORD *)(v6 + 448) = v11;
        *(_QWORD *)(v12 + 8) = v13;
        *v11 = v13;
        DXGADAPTER::ScheduleComponentIdleListTimer(this, *(_QWORD *)(v6 + 472));
        goto LABEL_15;
      }
LABEL_32:
      __fastfail(3u);
    }
    if ( *(_QWORD *)(v6 + 488) >= i[6] )
    {
      break;
    }
  }
  v17 = *i;
  v18 = (_QWORD *)(v6 + 440);
  if ( *(_QWORD **)(*i + 8LL) != i )
  {
    goto LABEL_32;
  }
  *v18 = v17;
  v18[1] = i;
  *(_QWORD *)(v17 + 8) = v18;
  *i = v18;
LABEL_15:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
LABEL_16:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_17:
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v19) = v4;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentIdleCBEnd,
        v14,
        this,
        v19);
    }
  }
}
