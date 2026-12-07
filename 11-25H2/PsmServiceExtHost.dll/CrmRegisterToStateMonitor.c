/*
 * XREFs of CrmRegisterToStateMonitor
 * Callers:
 *     CrmActivityStart
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDelayedMonitorStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostResumeSuspendCallback
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPostShellReadyTimeSinceLogonCallback
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorResourceUsageStart
 *     CrmStateMonitorSystemDiskUsageStart
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorCleanup
 *     CrmStateMonitorInitialize
 *     CrmStateMonitorListenerAdd
 *     CrmStateMonitorSizeGet
 *     CrmStateMonitorStart
 */

__int64 __fastcall CrmRegisterToStateMonitor(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  _RTL_SRWLOCK *v5; // rbx
  unsigned int *v6; // rcx
  unsigned int **Ptr; // rdx
  int v8; // edi
  unsigned int v10; // eax
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  _RTL_SRWLOCK *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-68h] BYREF
  UUID *v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  __int64 *v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]

  v3 = a2;
  RtlAcquireSRWLockShared(&CrmGlobals);
  v4 = 8 * v3;
  v5 = (_RTL_SRWLOCK *)*((_QWORD *)&CrmGlobals + v3 + 2);
  if ( v5 )
  {
    RtlAcquireSRWLockExclusive(v5 + 1);
    LODWORD(v5[2].Ptr) = GetCurrentThreadId();
    v6 = (unsigned int *)(a1 + 8);
    Ptr = (unsigned int **)v5[4].Ptr;
    if ( *Ptr != (unsigned int *)&v5[3] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v5 + 3;
    *(_QWORD *)(a1 + 16) = Ptr;
    *Ptr = v6;
    v5[4].Ptr = v6;
    RtlReleaseSRWLockShared(&CrmGlobals);
    (*(void (__fastcall **)(__int64, _QWORD, PVOID))a1)(a1, LODWORD(v5->Ptr), v5[5].Ptr);
    v8 = 0;
    LODWORD(v5[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(v5 + 1);
    if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 8) != 0 && (qword_1800E8300 & 8) == qword_1800E8300 )
    {
      v19 = 16LL;
      v18 = &Uuid;
      LODWORD(v16) = v5->Ptr;
      v21 = 4LL;
      v20 = &v16;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D26CA, 0LL, 0LL, 4u, &v17, v16);
    }
  }
  else
  {
    RtlReleaseSRWLockShared(&CrmGlobals);
    v10 = CrmStateMonitorSizeGet(v3);
    Heap = (_RTL_SRWLOCK *)HampAllocateHeap(v10);
    v12 = Heap;
    if ( Heap )
    {
      CrmStateMonitorInitialize((__int64)Heap, v3);
      v8 = CrmStateMonitorStart(v12, v13, v14);
      if ( v8 < 0 )
      {
        goto LABEL_14;
      }
      RtlAcquireSRWLockExclusive(&CrmGlobals);
      dword_1800EA948 = GetCurrentThreadId();
      v8 = 0;
      v15 = *(_RTL_SRWLOCK **)((char *)&CrmGlobals + v4 + 16);
      if ( !v15 )
      {
        v15 = v12;
        *(_RTL_SRWLOCK *)((char *)&CrmGlobals + v4 + 16) = (_RTL_SRWLOCK)v12;
        v12 = 0LL;
      }
      CrmStateMonitorListenerAdd(v15, a1, 1);
      if ( v12 )
      {
LABEL_14:
        CrmStateMonitorCleanup((__int64)v12);
        HampFreeHeap(v12);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
