/*
 * XREFs of TppCleanupGroupMemberInitialize
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TppAllocAlpcCompletion
 *     TppWorkInitialize
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlQueryInformationActivationContext
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 */

__int64 __fastcall TppCleanupGroupMemberInitialize(__int64 a1, __int64 a2, PTP_CALLBACK_ENVIRON a3, int a4, __int64 a5)
{
  char v5; // r14
  volatile signed __int64 **v7; // rdi
  _TP_CALLBACK_PRIORITY CallbackPriority; // ecx
  volatile signed __int32 *i; // rdx
  int InformationActivationContext; // esi
  __int64 v11; // rax
  volatile signed __int32 *v12; // rax
  _RTL_SRWLOCK *v13; // rdx
  volatile signed __int32 **v14; // rcx
  __int64 v15; // rcx
  volatile signed __int64 *v16; // rcx
  _QWORD *SchedulerSharedDataSlot; // r8
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 **v20; // rcx
  _RTL_SRWLOCK *v21; // rdi
  volatile signed __int32 *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  signed __int32 v26; // eax
  _ACTIVATION_CONTEXT *v27; // rcx
  PACTIVATION_CONTEXT ActivationContext[2]; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  *(_OWORD *)ActivationContext = 0LL;
  v7 = 0LL;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = a5;
  *(_OWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 168) = a4;
  if ( !a3 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
LABEL_3:
    CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
    goto LABEL_4;
  }
  *(_QWORD *)(a1 + 144) = a3->Pool;
  *(_QWORD *)(a1 + 16) = a3->CleanupGroup;
  *(_QWORD *)(a1 + 24) = a3->CleanupGroupCancelCallback;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 96) = a3->ActivationContext;
  *(_QWORD *)(a1 + 136) = a3->RaceDll;
  if ( a3->Version <= 1 )
  {
    goto LABEL_3;
  }
  CallbackPriority = a3->CallbackPriority;
  if ( (unsigned int)CallbackPriority >= TP_CALLBACK_PRIORITY_INVALID )
  {
    return (unsigned int)-1073741811;
  }
LABEL_4:
  *(_DWORD *)(a1 + 192) = CallbackPriority;
  if ( (a4 & 2) != 0 && *(_QWORD *)(a1 + 144) )
  {
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a1 + 104) = NtCurrentTeb()->SubProcessTag;
  *(_GUID *)(a1 + 112) = NtCurrentTeb()->ActivityId;
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  i = *(volatile signed __int32 **)(a1 + 96);
  if ( i )
  {
    if ( i != (volatile signed __int32 *)-1LL
      && (((unsigned __int64)i - 1) | 7) != 0xFFFFFFFFFFFFFFFFuLL
      && *i != 0x7FFFFFFF )
    {
      do
      {
        if ( *i == 0x7FFFFFFF )
        {
          break;
        }
        v26 = *i;
      }
      while ( v26 != _InterlockedCompareExchange(i, v26 + 1, v26) );
    }
  }
  else
  {
    InformationActivationContext = RtlQueryInformationActivationContext(
                                     1u,
                                     0LL,
                                     0LL,
                                     ActivationContextBasicInformation,
                                     ActivationContext,
                                     0x10uLL,
                                     0LL);
    if ( InformationActivationContext < 0 )
    {
      return (unsigned int)InformationActivationContext;
    }
    if ( ((__int64)ActivationContext[1] & 1) != 0 )
    {
      RtlReleaseActivationContext(ActivationContext[0]);
      v11 = -1LL;
      ActivationContext[0] = (PACTIVATION_CONTEXT)-1LL;
    }
    else
    {
      v11 = (__int64)ActivationContext[0];
    }
    *(_QWORD *)(a1 + 96) = v11;
  }
  v12 = *(volatile signed __int32 **)(a1 + 144);
  if ( v12 )
  {
    _InterlockedIncrement(v12);
LABEL_14:
    InformationActivationContext = 0;
    v15 = *(_QWORD *)(a1 + 144);
    if ( v15 )
    {
      v16 = (volatile signed __int64 *)(v15 + 72);
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (volatile signed __int32 *)(unsigned int)((_DWORD)i + 1) )
        {
          if ( !SchedulerSharedDataSlot[(unsigned int)i] )
          {
            v7 = (volatile signed __int64 **)&SchedulerSharedDataSlot[(unsigned int)i];
            break;
          }
        }
      }
      if ( v7 )
      {
        *v7 = v16;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended(v16, (__int64)i);
      }
      v18 = (__int64 *)(a1 + 152);
      v19 = *(_QWORD *)(a1 + 144) + 80LL;
      v20 = *(__int64 ***)(*(_QWORD *)(a1 + 144) + 88LL);
      if ( *v20 != (__int64 *)v19 )
      {
        __fastfail(3u);
      }
      *v18 = v19;
      *(_QWORD *)(a1 + 160) = v20;
      *v20 = v18;
      *(_QWORD *)(v19 + 8) = v18;
      v21 = (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 144) + 72LL);
      InformationActivationContext = 0;
    }
    else
    {
      v21 = &TppCleanupGroupMemberpNoPoolListLock;
      RtlAcquireSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
      v23 = (_QWORD *)(a1 + 152);
      v24 = off_1801D1740;
      if ( *off_1801D1740 != (_UNKNOWN *)&TppCleanupGroupMemberpNoPoolList )
      {
        __fastfail(3u);
      }
      *v23 = &TppCleanupGroupMemberpNoPoolList;
      *(_QWORD *)(a1 + 160) = v24;
      *v24 = v23;
      off_1801D1740 = (_UNKNOWN **)(a1 + 152);
    }
    RtlReleaseSRWLockExclusive(v21);
    v22 = *(volatile signed __int32 **)(a1 + 16);
    if ( v22 )
    {
      _InterlockedIncrement(v22);
      InformationActivationContext = 0;
    }
    goto LABEL_36;
  }
  if ( (v5 & 2) != 0 )
  {
    v13 = &TppPoolpSerializedPoolLock;
    v14 = (volatile signed __int32 **)&TppPoolpSerializedPool;
  }
  else
  {
    v13 = &TppPoolpGlobalPoolLock;
    v14 = (volatile signed __int32 **)&TppPoolpGlobalPool;
  }
  InformationActivationContext = TppPoolpReferenceGlobalPool(v14, v13, (volatile signed __int32 **)(a1 + 144));
  if ( InformationActivationContext >= 0 )
  {
    goto LABEL_14;
  }
LABEL_36:
  if ( InformationActivationContext < 0 )
  {
    v27 = *(_ACTIVATION_CONTEXT **)(a1 + 96);
    if ( (unsigned __int64)&v27[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RtlReleaseActivationContext(v27);
    }
  }
  return (unsigned int)InformationActivationContext;
}
