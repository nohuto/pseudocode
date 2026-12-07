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
  _RTL_SRWLOCK *v4; // rbx
  _RTL_SRWLOCK *v5; // r14
  unsigned int **Ptr; // rdx
  unsigned int *v7; // rax
  int v8; // edi
  unsigned int v10; // eax
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  _RTL_SRWLOCK *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-78h] BYREF
  UUID *v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  __int64 *v20; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp-40h]

  v3 = a2;
  RtlAcquireSRWLockShared(&CrmGlobals);
  v4 = (_RTL_SRWLOCK *)*((_QWORD *)&CrmGlobals + v3 + 2);
  v5 = &CrmGlobals + v3;
  if ( v4 )
  {
    RtlAcquireSRWLockExclusive(v4 + 1);
    LODWORD(v4[2].Ptr) = GetCurrentThreadId();
    Ptr = (unsigned int **)v4[4].Ptr;
    v7 = (unsigned int *)(a1 + 8);
    if ( *Ptr != (unsigned int *)&v4[3] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = v4 + 3;
    *(_QWORD *)(a1 + 16) = Ptr;
    *Ptr = v7;
    v4[4].Ptr = v7;
    RtlReleaseSRWLockShared(&CrmGlobals);
    (*(void (__fastcall **)(__int64, _QWORD, PVOID))a1)(a1, LODWORD(v4->Ptr), v4[5].Ptr);
    v8 = 0;
    LODWORD(v4[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(v4 + 1);
    if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 8) != 0 && (qword_1800E2300 & 8) == qword_1800E2300 )
    {
      v19 = 16LL;
      v18 = &Uuid;
      LODWORD(v16) = v4->Ptr;
      v21 = 4LL;
      v20 = &v16;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CD50C, 0LL, 0LL, 4u, &v17, v16);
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
        goto LABEL_11;
      }
      RtlAcquireSRWLockExclusive(&CrmGlobals);
      dword_1800E4868 = GetCurrentThreadId();
      v8 = 0;
      v15 = (_RTL_SRWLOCK *)v5[2].Ptr;
      if ( !v15 )
      {
        v15 = v12;
        v5[2].Ptr = v12;
        v12 = 0LL;
      }
      CrmStateMonitorListenerAdd(v15, a1, 1);
      if ( v12 )
      {
LABEL_11:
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
