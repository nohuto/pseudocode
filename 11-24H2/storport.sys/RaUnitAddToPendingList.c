/*
 * XREFs of RaUnitAddToPendingList
 * Callers:
 *     RaidUnitClaimIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0dud_EtwWriteTransfer
 *     RaidUnitReenablePendingTimer
 */

void __fastcall RaUnitAddToPendingList(__int64 a1, _IRP *a2)
{
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rbx
  __int64 v6; // rsi
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // r12
  ULONGLONG UnbiasedInterruptTime; // r13
  __int64 v11; // r15
  _SECURITY_QUALITY_OF_SERVICE *v12; // rbx
  ULONG v13; // edx
  __int64 v14; // rdi
  int v15; // esi
  _SECURITY_QUALITY_OF_SERVICE **v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  char v20; // al
  int v21; // r14d
  int v22; // ecx
  char v23; // si
  __int64 v24; // rdi
  ULONG v25; // r9d
  __int64 v26; // rdi
  ULONG v27; // r9d
  __int64 *v28; // rdx
  __int64 *v29; // rdi
  __int64 v30; // rcx
  _SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-78h] BYREF
  int v33; // [rsp+34h] [rbp-74h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  GUID Guid; // [rsp+50h] [rbp-58h] BYREF

  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    SecurityQos = SecurityContext[4].SecurityQos;
  }
  else
  {
    SecurityQos = SecurityContext[2].SecurityQos;
  }
  v6 = *(_QWORD *)&SecurityQos[14].Length;
  if ( *(_BYTE *)(v6 + 2) == 40 )
  {
    v7 = *(_DWORD *)(v6 + 40);
  }
  else
  {
    v7 = *(_DWORD *)(v6 + 20);
  }
  if ( !*(_BYTE *)(a1 + 3368) && v7 <= 2 )
  {
    v7 = 3;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 && *(_QWORD *)(v8 + 4904) )
  {
    v9 = a1 + 560;
    goto LABEL_11;
  }
  v9 = a1 + 560;
  if ( (**(_BYTE **)(a1 + 560) & 1) != 0 )
  {
LABEL_11:
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    goto LABEL_12;
  }
  UnbiasedInterruptTime = 0LL;
LABEL_12:
  LOBYTE(SecurityQos[1].ImpersonationLevel) |= 2u;
  v11 = *(_QWORD *)v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ProcNumber = 0;
  v12 = SecurityQos + 4;
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  v13 = KeGetProcessorIndexFromNumber(&ProcNumber) % *(_DWORD *)(v11 + 8);
  v14 = v11 + ((v13 + 1LL) << 6);
  if ( v7 - 1 > 0xFFFFFFFC )
  {
    v7 = 10;
  }
  v12[3].Length = v13;
  v15 = 2 * v7;
  *(_QWORD *)&v12[3].ImpersonationLevel = UnbiasedInterruptTime;
  *(_DWORD *)&v12[2].ContextTrackingMode = v15;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 40), &LockHandle);
  v16 = *(_SECURITY_QUALITY_OF_SERVICE ***)(v14 + 8);
  if ( *v16 != (_SECURITY_QUALITY_OF_SERVICE *)v14 )
  {
    goto LABEL_53;
  }
  *(_QWORD *)&v12->Length = v14;
  *(_QWORD *)&v12->ContextTrackingMode = v16;
  *v16 = v12;
  *(_QWORD *)(v14 + 8) = v12;
  if ( *(_DWORD *)(v14 + 48) >= 0xFFFFFFFE )
  {
    *(_DWORD *)(v14 + 48) = v15;
  }
  if ( (*(_BYTE *)v11 & 1) != 0 )
  {
    v28 = *(__int64 **)(v14 + 24);
    v29 = (__int64 *)(v14 + 16);
    while ( v28 != v29 )
    {
      if ( *(_QWORD *)&v12[3].ImpersonationLevel
         + (unsigned __int64)(unsigned int)(5000000 * *(_DWORD *)&v12[2].ContextTrackingMode) >= v28[3]
                                                                                               + (unsigned __int64)(unsigned int)(5000000 * *((_DWORD *)v28 + 4)) )
      {
        *(_QWORD *)&v12[1].ImpersonationLevel = *v28;
        *(_QWORD *)(*v28 + 8) = (char *)v12 + 16;
        *v28 = (__int64)&v12[1].ImpersonationLevel;
        v12[4].Length |= 1u;
        *(_QWORD *)&v12[2].Length = v28;
        goto LABEL_19;
      }
      v28 = (__int64 *)v28[1];
    }
    v30 = *v29;
    p_ImpersonationLevel = &v12[1].ImpersonationLevel;
    if ( *(__int64 **)(*v29 + 8) == v29 )
    {
      *(_QWORD *)p_ImpersonationLevel = v30;
      *(_QWORD *)&v12[2].Length = v29;
      *(_QWORD *)(v30 + 8) = p_ImpersonationLevel;
      *v29 = (__int64)p_ImpersonationLevel;
      v12[4].Length |= 1u;
      goto LABEL_19;
    }
LABEL_53:
    __fastfail(3u);
  }
  v12[4].Length &= ~1u;
LABEL_19:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( byte_140176522 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v18, v17, &Guid, v19, 3);
    }
  }
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    v20 = (*(_DWORD *)(a1 + 504) & 0x8000) != 0;
  }
  else
  {
    v20 = *(_BYTE *)(a1 + 505) >> 7;
  }
  if ( v20 || *(_QWORD *)(*(_QWORD *)(a1 + 24) + 4960LL) )
  {
    v21 = 1;
    v22 = 1;
    if ( (*(_DWORD *)(a1 + 512) & 4) == 0 )
    {
      v22 = (unsigned __int8)_interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 2u);
      v33 = v22;
    }
    if ( !*(_BYTE *)(a1 + 3396) )
    {
      if ( !v22 )
      {
        RaidUnitReenablePendingTimer(a1, 0);
      }
      return;
    }
    v23 = *(_BYTE *)(a1 + 3368);
    v26 = 500LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !v23 )
    {
      v26 = 2000LL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    v27 = 50;
    if ( !v23 )
    {
      v27 = 300;
    }
    KeSetCoalescableTimer((PKTIMER)(a1 + 1056), (LARGE_INTEGER)(-10000 * v26), v26, v27, (PKDPC)(a1 + 1120));
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 3396) )
    {
      return;
    }
    v23 = *(_BYTE *)(a1 + 3368);
    v24 = 500LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !v23 )
    {
      v24 = 2000LL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    v25 = 50;
    if ( !v23 )
    {
      v25 = 300;
    }
    KeSetCoalescableTimer((PKTIMER)(a1 + 1056), (LARGE_INTEGER)(-10000 * v24), v24, v25, (PKDPC)(a1 + 1120));
    v21 = 1;
  }
  if ( !v23 )
  {
    v21 = 4;
  }
  *(_DWORD *)(*(_QWORD *)v9 + 4LL) = v21;
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 504), 0xDu);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_BYTE *)(a1 + 3396) = 0;
}
