/*
 * XREFs of CrmStateMonitorListenerRemove
 * Callers:
 *     CrmActivityCleanup
 *     CrmStateMonitorAcDcBatteryCleanup
 *     CrmStateMonitorAcDcDisplayCleanup
 *     CrmStateMonitorCompositeTestCleanup
 *     CrmStateMonitorCPUUsageCleanup
 *     CrmStateMonitorCsAcDcCleanup
 *     CrmStateMonitorDelayedAcCleanup
 *     CrmStateMonitorDelayedCsCleanup
 *     CrmStateMonitorDelayedInternetLossCleanup
 *     CrmStateMonitorDelayedMonitorCleanup
 *     CrmStateMonitorDisconnectedStandbyCleanup
 *     CrmStateMonitorFanNoiseHysteresisCleanup
 *     CrmStateMonitorPostResumeCleanup
 *     CrmStateMonitorPostResumeSetAndReset
 *     CrmStateMonitorPostShellReadyCleanup
 *     CrmStateMonitorPostShellReadySetAndReset
 *     CrmStateMonitorPowerConstrainedCleanup
 *     CrmStateMonitorResourceUsageCleanup
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     CrmStateMonitorCleanup
 */

void __fastcall CrmStateMonitorListenerRemove(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 Ptr_low; // r12
  _RTL_SRWLOCK *v3; // rdi
  int v5; // r14d
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _RTL_SRWLOCK *v9; // rsi
  bool v10; // r15
  _RTL_SRWLOCK *Ptr; // r12
  __int64 v12; // rax
  bool v13; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  void *v17; // [rsp+60h] [rbp-29h]
  int v18; // [rsp+68h] [rbp-21h]
  int v19; // [rsp+6Ch] [rbp-1Dh]
  UUID *v20; // [rsp+70h] [rbp-19h]
  __int64 v21; // [rsp+78h] [rbp-11h]
  _DWORD *v22; // [rsp+80h] [rbp-9h]
  __int64 v23; // [rsp+88h] [rbp-1h]
  bool *v24; // [rsp+90h] [rbp+7h]
  __int64 v25; // [rsp+98h] [rbp+Fh]

  Ptr_low = SLODWORD(a1->Ptr);
  v3 = a1;
  v14[0] = a1->Ptr;
  v5 = 1;
  RtlAcquireSRWLockExclusive(a1 + 1);
  LODWORD(v3[2].Ptr) = GetCurrentThreadId();
  v6 = (_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(v7 + 8) != a2 + 8 || (v8 = *(_QWORD **)(a2 + 16), (_QWORD *)*v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  v9 = v3 + 3;
  *(_QWORD *)(a2 + 16) = a2 + 8;
  *v6 = v6;
  if ( v9->Ptr == v9 )
  {
    LODWORD(v3[2].Ptr) = 0;
    v10 = 1;
    RtlReleaseSRWLockExclusive(v3 + 1);
    v5 = 0;
    RtlAcquireSRWLockExclusive(&CrmGlobals);
    dword_1800E4868 = GetCurrentThreadId();
    if ( *((_RTL_SRWLOCK **)&CrmGlobals + Ptr_low + 2) != v3 )
    {
      dword_1800E4868 = 0;
      RtlReleaseSRWLockExclusive(&CrmGlobals);
      v3 = 0LL;
      goto LABEL_5;
    }
    RtlAcquireSRWLockExclusive(v3 + 1);
    LODWORD(v3[2].Ptr) = GetCurrentThreadId();
    Ptr = (_RTL_SRWLOCK *)v9->Ptr;
    v10 = v9->Ptr == v9;
    if ( v9->Ptr == v9 && (v12 = SLODWORD(v3->Ptr), *((_RTL_SRWLOCK **)&CrmGlobals + v12 + 2) == v3) )
    {
      *((_QWORD *)&CrmGlobals + v12 + 2) = 0LL;
      LODWORD(v3[2].Ptr) = 0;
      RtlReleaseSRWLockExclusive(v3 + 1);
      dword_1800E4868 = 0;
      RtlReleaseSRWLockExclusive(&CrmGlobals);
      v5 = 0;
    }
    else
    {
      LODWORD(v3[2].Ptr) = 0;
      RtlReleaseSRWLockExclusive(v3 + 1);
      dword_1800E4868 = 0;
      v5 = 0;
      RtlReleaseSRWLockExclusive(&CrmGlobals);
      if ( Ptr != v9 )
      {
LABEL_19:
        LODWORD(Ptr_low) = v14[0];
        goto LABEL_5;
      }
    }
    CrmStateMonitorCleanup((__int64)v3);
    HampFreeHeap(v3);
    goto LABEL_19;
  }
  v10 = 0;
LABEL_5:
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 8) != 0 && (qword_1800E2300 & 8) == qword_1800E2300 )
  {
    v21 = 16LL;
    v20 = &Uuid;
    v14[0] = Ptr_low;
    v22 = v14;
    v23 = 4LL;
    v24 = &v13;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800E22F0;
    v13 = v10;
    v25 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22F0;
    v17 = &unk_1800CD2C1;
    UserData.Reserved = 2;
    v18 = 66;
    v19 = 1;
    v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E2308, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  if ( v5 )
  {
    LODWORD(v3[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(v3 + 1);
  }
}
