/*
 * XREFs of CrmRegistrationReadyQueueRemove
 * Callers:
 *     CrmActivityUpdate
 *     CrmRegistrationReadyQueueRemoveAndNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall CrmRegistrationReadyQueueRemove(__int64 a1, int a2)
{
  unsigned int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-59h] BYREF
  __int64 v18; // [rsp+40h] [rbp-51h] BYREF
  __int64 v19; // [rsp+48h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-39h] BYREF
  UUID *v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  __int64 *v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  __int64 *v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  __int64 *v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]

  if ( !a2 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    dword_1800E4A08 = GetCurrentThreadId();
  }
  v4 = 0;
  if ( *(_QWORD *)(a1 + 40) != -1LL )
  {
    RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(a1 + 24));
    *(_QWORD *)(a1 + 40) = -1LL;
    v4 = 1;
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
      CempLockAcquireExclusive((__int64)&stru_1800E4AB0);
      qword_1800E4B08 += v10;
      if ( qword_1800E4B20 > v11 )
      {
        v11 = qword_1800E4B20;
      }
      dword_1800E4AB8 = 0;
      qword_1800E4B20 = v11;
      RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
      *(_QWORD *)(a1 + 264) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
    }
    v12 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v12 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v12);
  }
  v13 = *(_QWORD *)(a1 + 128);
  if ( !a2 )
  {
    dword_1800E4A08 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v4 && (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 1LL) )
  {
    v22 = 16LL;
    v21 = &Uuid;
    v15 = *(_QWORD *)(a1 + 48);
    v24 = 8LL;
    v26 = 8LL;
    v19 = v13;
    v16 = *(_QWORD *)(v15 + 16);
    v23 = &v17;
    v18 = *(_QWORD *)(a1 + 56);
    v25 = &v18;
    v27 = &v19;
    v28 = 8LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCBDC, 0LL, 0LL, 6u, &v20, v16, v18, v13);
  }
  return v4;
}
