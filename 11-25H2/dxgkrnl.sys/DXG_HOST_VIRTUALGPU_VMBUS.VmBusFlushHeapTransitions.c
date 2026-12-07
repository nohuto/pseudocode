/*
 * XREFs of ?VmBusFlushHeapTransitions@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?FlushHeapTransitions@ADAPTER_RENDER@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushHeapTransitions(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 *v6; // rcx
  unsigned __int64 *v8; // rcx
  __int64 v9; // rbx
  ADAPTER_RENDER *v10; // rcx
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[24]; // [rsp+68h] [rbp-18h] BYREF
  int v15; // [rsp+90h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 10);
  v3 = v2 == -248;
  v4 = v2 + 248;
  v13 = 0;
  PushLock = (PULONG_PTR)v4;
  if ( !v3 && *(struct _KTHREAD **)(v4 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v11);
  v5 = *((_QWORD *)a1 + 10);
  if ( !*(_BYTE *)(v5 + 173) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5231;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5231LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v13 == 1 )
    {
      v6 = PushLock;
      v13 = 0;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(v6, 0);
    }
    else
    {
      if ( v13 != 2 )
      {
        return 0;
      }
      v8 = PushLock;
      v13 = 0;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v8, 0);
    }
    KeLeaveCriticalRegion();
    return 0;
  }
  v15 = 0;
  v9 = *(_QWORD *)(v5 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v14,
    (struct DXGADAPTER *)v9,
    1);
  if ( *(_DWORD *)(v9 + 200) == 1 )
  {
    v10 = *(ADAPTER_RENDER **)(v9 + 3176);
    if ( v10 )
    {
      ADAPTER_RENDER::FlushHeapTransitions(v10);
    }
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  return 1;
}
