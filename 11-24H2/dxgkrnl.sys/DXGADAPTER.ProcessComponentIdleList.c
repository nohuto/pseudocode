/*
 * XREFs of ?ProcessComponentIdleList@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?DxgkpComponentIdleListTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ProcessComponentIdleList(KSPIN_LOCK *this, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v4; // r15
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK *v7; // r8
  KSPIN_LOCK **v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  POHANDLE v11; // rcx
  __int64 v12; // r8
  _QWORD *i; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  ULONG v16; // r14d
  __int64 v17; // [rsp+20h] [rbp-40h]
  __int64 v18; // [rsp+28h] [rbp-38h]
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 3710) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)this, &Dxgk_ProcessComponentIdleList, a3);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 476, &LockHandle);
    v19[1] = v19;
    v4 = this + 470;
    v19[0] = v19;
    v5 = (KSPIN_LOCK *)this[470];
    while ( 1 )
    {
      v6 = v5;
      v7 = v5;
      if ( v5 == v4 )
      {
        break;
      }
      v5 = (KSPIN_LOCK *)*v5;
      if ( (__int64)v7[6] > *(__int64 *)&SharedUserData.SystemTime.LowPart )
      {
        break;
      }
      if ( (KSPIN_LOCK *)v5[1] != v6
        || (v8 = (KSPIN_LOCK **)v6[1], *v8 != v6)
        || (*v8 = v5, v5[1] = (KSPIN_LOCK)v8, *v6 = 0LL, v9 = v7 + 2, v10 = v19[0], *(_QWORD **)(v19[0] + 8LL) != v19) )
      {
        __fastfail(3u);
      }
      *v9 = v19[0];
      v7[3] = (KSPIN_LOCK)v19;
      *(_QWORD *)(v10 + 8) = v9;
      v19[0] = v7 + 2;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( i = (_QWORD *)v19[0]; i != v19; i = (_QWORD *)*i )
    {
      v16 = *((_DWORD *)i - 114);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v18) = 0;
        LODWORD(v17) = v16;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v11, &Dxgk_ReportPowerComponentState, v12, this, v17, v18);
      }
      v11 = (POHANDLE)this[410];
      if ( v11 )
      {
        PoFxIdleComponent(v11, v16, 0);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 476, &LockHandle);
    *((_BYTE *)this + 3709) = 0;
    v14 = (_QWORD *)*v4;
    if ( (KSPIN_LOCK *)*v4 != v4 )
    {
      if ( v14[5] > *(__int64 *)&SharedUserData.SystemTime.LowPart )
      {
        v15 = v14[7];
        v14[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v14[6] = v15 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      else
      {
        v15 = v14[6] - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      DXGADAPTER::ScheduleComponentIdleListTimer((DXGADAPTER *)this, v15);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
