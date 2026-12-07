/*
 * XREFs of CrmStateMonitorResourceUsagePoll
 * Callers:
 *     CrmStateMonitorResourceUsageTimerCallback
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CrmpDxUtilsQueryEngineInfo
 *     CrmStateMonitorAttemptNpuContextRefresh
 *     CrmStateMonitorStateSet
 */

LARGE_INTEGER __fastcall CrmStateMonitorResourceUsagePoll(_RTL_SRWLOCK *a1, NTSTATUS *a2, unsigned __int64 *a3)
{
  LONGLONG v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  NTSTATUS v7; // esi
  __int64 v8; // rcx
  int v9; // r15d
  unsigned __int64 v10; // r12
  int v11; // eax
  int v12; // esi
  void *v13; // rcx
  bool v14; // sf
  LONGLONG v15; // rax
  unsigned __int64 v16; // rax
  LARGE_INTEGER result; // rax
  _QWORD *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+28h] [rbp-48h] BYREF
  _DWORD SystemInformation[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h]
  unsigned __int64 *v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  unsigned __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h]

  v3 = 0LL;
  InterruptTime.QuadPart = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    v7 = *a2;
    v5 = *a3;
    goto LABEL_20;
  }
  v6 = (__int64)&a1[13];
  if ( LODWORD(a1->Ptr) == 29 )
  {
    v25 = 28LL;
    v26 = &v28;
    v27 = 16LL;
    SystemInformation[0] = 45;
    SystemInformation[1] = 1802856515;
    v29 = 0LL;
    v28 = 0xFFFFFFFF00000001uLL;
    v7 = NtQuerySystemInformation(SystemSuperfetchInformation, SystemInformation, 0x20u, 0LL);
    if ( v7 < 0 )
    {
LABEL_20:
      v14 = v7 < 0;
      goto LABEL_21;
    }
    if ( *(_QWORD *)v6 == -1LL )
    {
      v5 = -1LL;
    }
    else
    {
      v5 = v29 - *(_QWORD *)v6;
    }
    *(_QWORD *)v6 = v29;
LABEL_19:
    v7 = 0;
    goto LABEL_20;
  }
  if ( LODWORD(a1->Ptr) != 42 )
  {
    v7 = STATUS_INVALID_PARAMETER;
    goto LABEL_20;
  }
  v8 = *(_QWORD *)v6;
  v9 = 0;
  LODWORD(v22) = 0;
  v10 = 0LL;
  v28 = 0LL;
  if ( v8 && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8) + 40LL))(*(_QWORD *)(v8 + 8))
    || (v12 = CrmStateMonitorAttemptNpuContextRefresh(v6), v12 >= 0) )
  {
    v11 = CrmpDxUtilsQueryEngineInfo(*(_QWORD *)v6, (unsigned int *)&v22, &v28);
    v10 = v28;
    v12 = v11;
    if ( v11 < 0 )
    {
      v9 = v22;
    }
    else
    {
      if ( *(_DWORD *)(v6 + 8) )
      {
        v9 = v22;
        if ( (_DWORD)v22 )
        {
          v18 = (_QWORD *)v28;
          v19 = (unsigned int)v22;
          do
          {
            v20 = *v18 - *(_QWORD *)((char *)v18 + *(_QWORD *)(v6 + 16) - v28);
            ++v18;
            v21 = 10 * v20;
            if ( v5 > 10 * v20 )
            {
              v21 = v5;
            }
            v5 = v21;
            --v19;
          }
          while ( v19 );
        }
      }
      else
      {
        v9 = v22;
        v5 = -(__int64)((_DWORD)v22 != 0);
      }
      v12 = 0;
    }
  }
  v13 = *(void **)(v6 + 16);
  if ( v13 )
  {
    HampFreeHeap(v13);
  }
  *(_DWORD *)(v6 + 8) = v9;
  *(_QWORD *)(v6 + 16) = v10;
  v14 = v12 < 0;
  if ( v12 >= 0 )
  {
    goto LABEL_19;
  }
LABEL_21:
  if ( !v14 )
  {
    v3 = v5;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  if ( (PVOID)InterruptTime.QuadPart == a1[12].Ptr )
  {
    LODWORD(v16) = 100;
  }
  else
  {
    v15 = InterruptTime.QuadPart - (unsigned __int64)a1[12].Ptr;
    if ( v3 != -1 )
    {
      v15 = v3;
    }
    v16 = 100 * v15 / (InterruptTime.QuadPart - (unsigned __int64)a1[12].Ptr);
  }
  HIDWORD(v22) = v16;
  CrmStateMonitorStateSet(a1, (char *)&v22 + 4, 4uLL, 0, v22);
  result = InterruptTime;
  a1[12].Ptr = (PVOID)InterruptTime;
  return result;
}
