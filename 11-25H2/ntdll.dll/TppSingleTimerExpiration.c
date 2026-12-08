/*
 * XREFs of TppSingleTimerExpiration
 * Callers:
 *     TppTimerQueueExpiration
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 *     TppAlpcpFree
 *     TppCleanupGroupMemberDestroy
 *     TppEnqueueTimer
 *     TppETWTimerExpiration
 *     TppFreeWait
 *     TppIteWakeWaiters
 *     TppUpdateSubQueueTimer
 *     TppWaitTimerExpiration
 *     TppWorkPost
 */

signed __int32 __fastcall TppSingleTimerExpiration(_RTL_SRWLOCK *BaseAddress, PRTL_SRWLOCK SRWLock, char a3)
{
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  _RTL_SRWLOCK *v8; // rsi
  signed __int64 v9; // rdi
  volatile signed __int32 **v10; // rdx
  char v11; // al
  __int64 Ptr_high; // rax
  signed __int32 result; // eax
  __int64 (__fastcall *v14)(_RTL_SRWLOCK *); // rax
  signed __int64 v15; // rdx
  __int64 **Value; // rdi
  __int64 v17; // rcx

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v7 )
  {
    v17 = 1LL;
    if ( !a3 )
    {
      v17 = 16LL;
    }
    TppETWTimerExpiration((__int64)&SRWLock[v17], (__int64)BaseAddress);
  }
  v8 = BaseAddress + 30;
  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
  RtlAcquireSRWLockExclusive(BaseAddress + 30);
  v11 = BYTE2(BaseAddress[44].Value);
  BYTE2(BaseAddress[44].Value) = 0;
  if ( (v11 & 4) == 0 )
  {
    if ( *((_BYTE *)&BaseAddress[44].0 + 1) )
    {
      BaseAddress[41].Value = 0LL;
      if ( !TppWaitTimerExpiration((unsigned __int64)BaseAddress) )
      {
        goto LABEL_8;
      }
    }
    else
    {
      Ptr_high = HIDWORD(BaseAddress[43].Ptr);
      if ( (_DWORD)Ptr_high )
      {
        if ( a3 )
        {
          BaseAddress[41].Value = v9;
          v8 = BaseAddress + 30;
        }
        v15 = 10000 * Ptr_high + BaseAddress[41].Value;
        BaseAddress[41].Value = v15;
        if ( v15 <= v9 )
        {
          BaseAddress[41].Value = v9 + 10000 * Ptr_high - (v9 - v15) % (10000 * Ptr_high);
        }
        _InterlockedIncrement((volatile signed __int32 *)BaseAddress);
        RtlAcquireSRWLockExclusive(SRWLock);
        TppEnqueueTimer((__int64)&SRWLock[16], (__int64)BaseAddress);
        TppUpdateSubQueueTimer((__int64)&SRWLock[16], 0);
        RtlReleaseSRWLockExclusive(SRWLock);
      }
    }
    TppWorkPost(BaseAddress, v10);
LABEL_8:
    RtlReleaseSRWLockExclusive(v8);
    goto LABEL_9;
  }
  HIDWORD(BaseAddress[43].Ptr) = 0;
  BaseAddress[41].Value = 0LL;
  Value = (__int64 **)BaseAddress[42].Value;
  BaseAddress[42].Value = 0LL;
  RtlReleaseSRWLockExclusive(BaseAddress + 30);
  TppIteWakeWaiters(Value);
LABEL_9:
  result = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress, 0xFFFFFFFF);
  if ( result == 1 )
  {
    v14 = *(__int64 (__fastcall **)(_RTL_SRWLOCK *))BaseAddress[1].Value;
    if ( (char *)v14 == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy(BaseAddress);
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
    }
    else if ( (char *)v14 == (char *)TppFreeWait )
    {
      return TppFreeWait((__int64)BaseAddress);
    }
    else if ( (char *)v14 == (char *)TppAlpcpFree )
    {
      return TppAlpcpFree((__int64)BaseAddress);
    }
    else
    {
      return v14(BaseAddress);
    }
  }
  return result;
}
