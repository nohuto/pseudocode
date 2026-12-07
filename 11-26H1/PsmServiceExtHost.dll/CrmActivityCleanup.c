/*
 * XREFs of CrmActivityCleanup
 * Callers:
 *     CrmActivityDereference
 *     CrmRpcSrvActivityAllocate
 *     CrmRpcSrvActivityStart
 *     CrmRpcSrvActivityStop
 *     CrmSrvActivityAllocate
 *     CrmSrvActivityFree
 *     CrmSrvActivityStart
 *     CrmSrvActivityStop
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmActivityTelemetryUpdate
 *     CrmLogActivityStop
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmActivityCleanup(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rdx
  void *v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rcx
  void *v16; // r8
  void *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-88h] BYREF
  UUID *v24; // [rsp+70h] [rbp-68h]
  __int64 v25; // [rsp+78h] [rbp-60h]
  __int64 *v26; // [rsp+80h] [rbp-58h]
  __int64 v27; // [rsp+88h] [rbp-50h]
  __int64 *v28; // [rsp+90h] [rbp-48h]
  __int64 v29; // [rsp+98h] [rbp-40h]
  __int64 *v30; // [rsp+A0h] [rbp-38h]
  __int64 v31; // [rsp+A8h] [rbp-30h]

  for ( i = 0; i < *(_DWORD *)(a1 + 108); ++i )
  {
    v3 = *(_QWORD *)(a1 + 112) + 56LL * i;
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)*(&qword_1800E4870 + *(unsigned int *)(v3 + 32)), v3);
  }
  v4 = *(void **)(a1 + 112);
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  RtlAcquireSRWLockExclusive(&SRWLock);
  dword_1800E4A08 = GetCurrentThreadId();
  if ( *(_QWORD *)(a1 + 40) == -1LL )
  {
    dword_1800E4A08 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  else
  {
    RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(a1 + 24));
    *(_QWORD *)(a1 + 40) = -1LL;
    v5 = *(_QWORD *)(a1 + 48);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
    *(_DWORD *)(v5 + 8) = GetCurrentThreadId();
    if ( *(_DWORD *)(a1 + 64) == 1301 )
    {
      v6 = *(_QWORD *)(a1 + 264);
      v7 = *(_QWORD *)(a1 + 288);
      UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
      v9 = *(_QWORD *)(a1 + 336);
      v10 = UnbiasedInterruptTimeMs64 - v7;
      *(_QWORD *)(a1 + 312) += UnbiasedInterruptTimeMs64 - v7;
      v11 = UnbiasedInterruptTimeMs64 - v6;
      if ( v9 <= UnbiasedInterruptTimeMs64 - v6 )
      {
        v9 = UnbiasedInterruptTimeMs64 - v6;
      }
      *(_QWORD *)(a1 + 336) = v9;
      RtlAcquireSRWLockExclusive(&stru_1800E4AB0);
      GetCurrentThreadId();
      qword_1800E4B08 += v10;
      dword_1800E4AB8 = 0;
      if ( qword_1800E4B20 > v11 )
      {
        v11 = qword_1800E4B20;
      }
      qword_1800E4B20 = v11;
      RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
      *(_QWORD *)(a1 + 264) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
    }
    v12 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v12 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v12);
    v13 = *(_QWORD *)(a1 + 128);
    dword_1800E4A08 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
    if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 1LL) )
    {
      v25 = 16LL;
      v24 = &Uuid;
      v18 = *(_QWORD *)(a1 + 48);
      v27 = 8LL;
      v29 = 8LL;
      v22 = v13;
      v19 = *(_QWORD *)(v18 + 16);
      v26 = &v20;
      v21 = *(_QWORD *)(a1 + 56);
      v28 = &v21;
      v30 = &v22;
      v31 = 8LL;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCBDC, 0LL, 0LL, 6u, &v23, v19, v21, v13);
    }
  }
  v14 = *(_QWORD *)(a1 + 48);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v14);
  *(_DWORD *)(v14 + 8) = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 64) == 1301 )
  {
    if ( *(_QWORD *)(a1 + 248) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 0);
    }
    if ( *(_QWORD *)(a1 + 256) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 1);
    }
    if ( *(_QWORD *)(a1 + 264) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 2);
    }
  }
  v15 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(v15 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v15);
  if ( *(_DWORD *)(a1 + 152) || *(_DWORD *)(a1 + 156) )
  {
    NtDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 152));
  }
  if ( *(_DWORD *)(a1 + 144) || *(_DWORD *)(a1 + 148) )
  {
    NtDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 144));
  }
  v16 = *(void **)(a1 + 224);
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  v17 = *(void **)(a1 + 232);
  if ( v17 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  }
  CrmLogActivityStop(a1);
}
