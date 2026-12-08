/*
 * XREFs of CrmActivityUpdate
 * Callers:
 *     CrmActivityListenerCallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmLogActivityUpdate
 *     CrmRegistrationNotify
 *     CrmRegistrationNotifyWindowClosedReasonChange
 *     CrmRegistrationReadyQueueAdd
 *     CrmRegistrationReadyQueueRemove
 *     CrmRegistrationReadyQueueRemoveAndNotify
 */

void __fastcall CrmActivityUpdate(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rax
  __int64 (__fastcall *v9)(_QWORD, __int64); // rax
  unsigned int v10; // r14d
  _BOOL8 v11; // r15
  _BOOL8 v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // r13d
  unsigned int v15; // ebp
  unsigned int v16; // r8d
  unsigned int v17; // eax
  int v18; // ecx
  bool v19; // zf
  LARGE_INTEGER v20; // rcx
  DWORD v21; // eax
  _RTL_SRWLOCK *v22; // rcx
  int v23; // eax
  LARGE_INTEGER v24; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v26; // [rsp+88h] [rbp-60h]
  unsigned int v27; // [rsp+8Ch] [rbp-5Ch]
  __int64 v28; // [rsp+90h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  __int64 v30; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+A8h] [rbp-40h]
  int v32; // [rsp+F0h] [rbp+8h]
  BOOL v33; // [rsp+F0h] [rbp+8h]
  unsigned int v34; // [rsp+F8h] [rbp+10h]

  v4 = a1 + 80;
  v31 = *(_QWORD *)(a1 + 56);
  v27 = *(_DWORD *)(a1 + 68);
  v7 = *(_QWORD *)(a1 + 48);
  v28 = 0LL;
  v29 = 0LL;
  v30 = *(_QWORD *)(v7 + 16);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 80));
  *(_DWORD *)(v4 + 8) = GetCurrentThreadId();
  v9 = *(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 40);
  v26 = *(_DWORD *)(a2 + 48);
  v10 = v9(0LL, a4);
  v11 = v26 != 0;
  v12 = v10 != 0;
  InterruptTime.LowPart = v26 == 1;
  if ( v12 == v11 && (v10 == 1) == (v26 == 1) )
  {
    v13 = *(_DWORD *)(a1 + 100);
    v14 = v13;
    v15 = *(_DWORD *)(a1 + 104);
    v34 = v15;
    v32 = 0;
    goto LABEL_4;
  }
  *(_DWORD *)(a2 + 48) = v10;
  RtlAcquireSRWLockShared(*(PRTL_SRWLOCK *)(a1 + 48));
  if ( v12 != v11 && (*(_DWORD *)(a1 + 152) || *(_DWORD *)(a1 + 156)) )
  {
    CrmRegistrationNotifyWindowClosedReasonChange(*(_QWORD *)(a1 + 48), (WNF_STATE_NAME *)a1);
    RtlReleaseSRWLockShared(*(PRTL_SRWLOCK *)(a1 + 48));
    v15 = *(_DWORD *)(a1 + 104);
    v17 = v15;
    v13 = *(_DWORD *)(a1 + 100);
    v16 = v13;
    v34 = v15;
  }
  else
  {
    RtlReleaseSRWLockShared(*(PRTL_SRWLOCK *)(a1 + 48));
    v13 = *(_DWORD *)(a1 + 100);
    v16 = v13;
    v15 = *(_DWORD *)(a1 + 104);
    v17 = v15;
    v34 = v15;
    v14 = v13;
    if ( v12 == v11 )
    {
      goto LABEL_12;
    }
  }
  if ( v10 )
  {
    v14 = v16 + 1;
  }
  else
  {
    v14 = v16 - 1;
  }
  *(_DWORD *)(a1 + 100) = v14;
LABEL_12:
  if ( (v10 == 1) != InterruptTime.LowPart )
  {
    if ( v10 == 1 )
    {
      ++v17;
    }
    else
    {
      --v17;
    }
    *(_DWORD *)(a1 + 104) = v17;
    v34 = v17;
  }
  v18 = *(_DWORD *)(a1 + 96);
  v32 = 0;
  if ( v14 == v18 || v16 == v18 )
  {
    v29 = *(_QWORD *)(a1 + 136);
    v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v14 == *(_DWORD *)(a1 + 96) )
    {
      if ( !v17 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(a1 + 168));
          v19 = *(_DWORD *)(a1 + 160) == 0;
          *(_QWORD *)(a1 + 176) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          InterruptTime.QuadPart = 0LL;
          if ( !v19 )
          {
            RtlQueryUnbiasedInterruptTime(&InterruptTime);
            v20 = InterruptTime;
            *(_QWORD *)(a1 + 208) += InterruptTime.QuadPart - *(_QWORD *)(a1 + 192);
            *(LARGE_INTEGER *)(a1 + 192) = v20;
          }
          if ( *(_DWORD *)(a1 + 120) && (*(_DWORD *)(a1 + 144) || *(_DWORD *)(a1 + 148)) )
          {
            CrmRegistrationReadyQueueAdd(a1);
          }
          else
          {
            CrmRegistrationReadyQueueRemoveAndNotify(a1, 0, 0);
          }
        }
        goto LABEL_4;
      }
      v23 = CrmRegistrationReadyQueueRemove(a1, 0);
    }
    else
    {
      v33 = *(_DWORD *)(a1 + 124) == 0;
      RtlAcquireSRWLockExclusive(&SRWLock);
      dword_1800E4A08 = GetCurrentThreadId();
      v21 = CrmRegistrationReadyQueueRemove(a1, 1);
      v22 = *(_RTL_SRWLOCK **)(a1 + 48);
      InterruptTime.LowPart = v21;
      if ( (unsigned int)CrmRegistrationNotify(v22, (WNF_STATE_NAME *)a1, 1u) )
      {
        *(_QWORD *)(a1 + 128) = CempQueryUnbiasedInterruptTimeMs64();
      }
      dword_1800E4A08 = 0;
      RtlReleaseSRWLockExclusive(&SRWLock);
      v23 = InterruptTime.LowPart | v33;
    }
    v32 = v23;
    if ( v23 )
    {
      v19 = *(_DWORD *)(a1 + 160) == 0;
      *(_QWORD *)(a1 + 168) = -1LL;
      *(_QWORD *)(a1 + 176) = -1LL;
      InterruptTime.QuadPart = 0LL;
      if ( !v19 )
      {
        RtlQueryUnbiasedInterruptTime(&InterruptTime);
        v24 = InterruptTime;
        *(_QWORD *)(a1 + 200) += InterruptTime.QuadPart - *(_QWORD *)(a1 + 192);
        *(LARGE_INTEGER *)(a1 + 192) = v24;
      }
    }
  }
LABEL_4:
  *(_DWORD *)(v4 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  CrmLogActivityUpdate(v31, v27, v30, a3, v26, v10, v11, v12, *(_DWORD *)(a1 + 96), v13, v14, v15, v34, v32, v29, v28);
}
