/*
 * XREFs of TppCleanupGroupMemberDestroy
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppDestroyTimer
 *     TppExecuteWaitCallback
 *     TppIopCallbackEpilog
 *     TppIopExecuteCallback
 *     TppIopFree
 *     TppJobpFree
 *     TppSimplepFree
 *     TppSingleTimerExpiration
 *     TppWorkCallbackPrologRelease
 *     TppWorkInitialize
 *     TppWorkpFree
 *     TppWorkPost
 *     TpReleaseWork
 *     TpSetTimerEx
 *     TpSimpleTryPost
 *     TpWaitForTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpTpTimerFinalizationCallback
 *     RtlpTpWaitFinalizationCallback
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     TppCallbackCheckThreadBeforeCallback
 *     TppCallbackEpilog
 *     TppCleanupGroupRemoveMember
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 */

void __fastcall TppCleanupGroupMemberDestroy(_QWORD *a1)
{
  void *v2; // r8
  _ACTIVATION_CONTEXT *v3; // rcx
  __int64 v4; // rdx
  volatile signed __int64 *v5; // rdx
  volatile signed __int64 **v6; // rcx
  _QWORD *SchedulerSharedDataSlot; // r10
  unsigned int i; // r8d
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  char *v12; // rcx
  LOGICAL (__fastcall *v13)(__int64, __int64); // r10
  __int64 v14; // r11
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rdx
  _BYTE v18[88]; // [rsp+30h] [rbp-118h] BYREF
  __int64 v19; // [rsp+88h] [rbp-C0h]
  __int64 v20; // [rsp+90h] [rbp-B8h]

  memset_thunk_772440563353939046(v18, 0, 0x100uLL);
  if ( a1[2] )
  {
    TppCleanupGroupRemoveMember((__int64)a1);
    v2 = (void *)a1[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag, v2);
    }
  }
  v3 = (_ACTIVATION_CONTEXT *)a1[12];
  if ( v3 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlReleaseActivationContext(v3);
  }
  v4 = a1[18];
  if ( v4 )
  {
    v5 = (volatile signed __int64 *)(v4 + 72);
    v6 = 0LL;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          v6 = (volatile signed __int64 **)&SchedulerSharedDataSlot[i];
          break;
        }
      }
    }
    if ( v6 )
    {
      *v6 = v5;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(v5, (__int64)v5);
    }
    v9 = a1 + 19;
    v10 = a1[19];
    v11 = (_QWORD *)a1[20];
    if ( *(_QWORD **)(v10 + 8) != a1 + 19 || (_QWORD *)*v11 != v9 )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    a1[20] = a1 + 19;
    *v9 = v9;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1[18] + 72LL));
    v12 = (char *)a1[18];
    if ( v12 == (char *)TppPoolpGlobalPool )
    {
      TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
    }
    else if ( v12 == TppPoolpSerializedPool )
    {
      TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
    {
      TppPoolpFree(v12);
    }
  }
  else
  {
    RtlAcquireSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
    v15 = a1 + 19;
    v16 = a1[19];
    v17 = (_QWORD *)a1[20];
    if ( *(_QWORD **)(v16 + 8) != a1 + 19 || (_QWORD *)*v17 != v15 )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    a1[20] = a1 + 19;
    *v15 = v15;
    RtlReleaseSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
  }
  if ( a1[4] )
  {
    v19 = a1[4];
    v20 = a1[11];
    TppCallbackCheckThreadBeforeCallback((__int64)v18);
    if ( v13 == RtlpTpWaitFinalizationCallback )
    {
      RtlpTpWaitFinalizationCallback((__int64)v18, v14);
    }
    else if ( v13 == RtlpTpTimerFinalizationCallback )
    {
      RtlpTpTimerFinalizationCallback((__int64)v18, v14);
    }
    else
    {
      v13((__int64)v18, v14);
    }
    TppCallbackEpilog((__int64)v18);
  }
}
