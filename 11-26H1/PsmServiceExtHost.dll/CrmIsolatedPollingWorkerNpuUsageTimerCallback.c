/*
 * XREFs of CrmIsolatedPollingWorkerNpuUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockAcquireExclusive
 *     CrmpDxUtilsQueryEngineInfo
 *     CrmStateMonitorAttemptNpuContextRefresh
 *     CrmStateMonitorNpuUsageContextCleanup
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmIsolatedPollingWorkerNpuUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  LARGE_INTEGER *v3; // r14
  __int64 v4; // rcx
  unsigned __int64 v6; // r15
  unsigned int v7; // edi
  LARGE_INTEGER v8; // r12
  int v9; // eax
  int v10; // esi
  void *v11; // rcx
  _RTL_SRWLOCK *v12; // r14
  LONGLONG v13; // rdi
  LONGLONG v14; // rax
  unsigned __int64 v15; // rax
  _TP_TIMER *v16; // rcx
  _QWORD *QuadPart; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-20h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+28h] [rbp-18h] BYREF
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp-10h] BYREF

  v3 = (LARGE_INTEGER *)(Context + 32);
  v4 = *((_QWORD *)Context + 4);
  DueTime.QuadPart = 0LL;
  v6 = 0LL;
  v21 = 0;
  v7 = 0;
  InterruptTime.QuadPart = 0LL;
  v8.QuadPart = 0LL;
  if ( v4
    && !(*(unsigned __int8 (__fastcall **)(_QWORD, char *, PTP_TIMER))(**(_QWORD **)(v4 + 8) + 40LL))(
          *(_QWORD *)(v4 + 8),
          Context,
          Timer)
    || (v10 = CrmStateMonitorAttemptNpuContextRefresh((__int64)v3), v10 >= 0) )
  {
    v9 = CrmpDxUtilsQueryEngineInfo(v3->QuadPart, &v21, &InterruptTime);
    v8 = InterruptTime;
    v10 = v9;
    if ( v9 < 0 )
    {
      v7 = v21;
    }
    else
    {
      if ( v3[1].LowPart )
      {
        v7 = v21;
        if ( v21 )
        {
          QuadPart = (_QWORD *)InterruptTime.QuadPart;
          v18 = v21;
          do
          {
            v19 = *QuadPart - *(_QWORD *)((char *)QuadPart + v3[2].QuadPart - InterruptTime.QuadPart);
            ++QuadPart;
            v20 = 10 * v19;
            if ( v6 > 10 * v19 )
            {
              v20 = v6;
            }
            v6 = v20;
            --v18;
          }
          while ( v18 );
        }
      }
      else
      {
        v7 = v21;
        v6 = -(__int64)(v21 != 0);
      }
      v10 = 0;
    }
  }
  v11 = (void *)v3[2].QuadPart;
  if ( v11 )
  {
    HampFreeHeap(v11);
  }
  v3[1].LowPart = v7;
  v3[2] = v8;
  if ( v10 >= 0 )
  {
    v10 = 0;
  }
  CempLockAcquireExclusive((__int64)Context);
  v12 = (_RTL_SRWLOCK *)*((_QWORD *)Context + 3);
  if ( v12 )
  {
    InterruptTime.QuadPart = 0LL;
    v13 = 0LL;
    if ( v10 >= 0 )
    {
      v13 = v6;
    }
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    if ( (PVOID)InterruptTime.QuadPart == v12[12].Ptr )
    {
      LODWORD(v15) = 100;
    }
    else
    {
      v14 = InterruptTime.QuadPart - (unsigned __int64)v12[12].Ptr;
      if ( v13 != -1 )
      {
        v14 = v13;
      }
      v15 = 100 * v14 / (InterruptTime.QuadPart - (unsigned __int64)v12[12].Ptr);
    }
    v21 = v15;
    CrmStateMonitorStateSet(v12, &v21, 4uLL, 0);
    v12[12].Ptr = (PVOID)InterruptTime;
    v16 = (_TP_TIMER *)*((_QWORD *)Context + 2);
    DueTime.QuadPart = -100000000LL;
    TpSetTimer(v16, &DueTime, 0, 0x7D0u);
  }
  else
  {
    TpSetTimer(*((PTP_TIMER *)Context + 2), 0LL, 0, 0);
    CrmStateMonitorNpuUsageContextCleanup((__int64)(Context + 32));
    *((_OWORD *)Context + 2) = 0LL;
    *((_QWORD *)Context + 6) = 0LL;
  }
  *((_DWORD *)Context + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
}
