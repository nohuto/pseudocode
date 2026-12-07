/*
 * XREFs of TppPoolpReferenceGlobalPool
 * Callers:
 *     RtlpTpIoAlloc
 *     RtlQueueWorkItem
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpAllocPoolInternal
 *     TppRaiseInvalidParameter
 *     TpReleasePool
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolStackInformation
 */

__int64 __fastcall TppPoolpReferenceGlobalPool(
        volatile signed __int32 **a1,
        _RTL_SRWLOCK *a2,
        volatile signed __int32 **a3)
{
  char v6; // si
  __int64 result; // rax
  PTP_POOL v8; // rsi
  ULONG v9; // edx
  unsigned int ActiveProcessorCount; // edx
  unsigned int SelectedCpuSetCount; // edx
  unsigned int v12; // edx
  NTSTATUS v13; // [rsp+20h] [rbp-28h]
  PTP_POOL Pool; // [rsp+68h] [rbp+20h] BYREF

  if ( !a3 || !a1 || !a2 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return 3221225485LL;
  }
  if ( *a1 )
  {
    v6 = 0;
    RtlAcquireSRWLockShared(a2);
    if ( *a1 )
    {
      _InterlockedIncrement(*a1);
      *a3 = *a1;
      v6 = 1;
    }
    RtlReleaseSRWLockShared(a2);
    if ( v6 )
    {
      return 0LL;
    }
  }
  Pool = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    result = 3221225485LL;
  }
  else
  {
    result = TpAllocPoolInternal(&Pool, 0);
  }
  v13 = result;
  if ( (int)result >= 0 )
  {
    RtlAcquireSRWLockExclusive(a2);
    if ( *a1 )
    {
      _InterlockedIncrement(*a1);
      v8 = Pool;
    }
    else
    {
      v8 = Pool;
      if ( a1 == (volatile signed __int32 **)&TppPoolpGlobalPool )
      {
        if ( TppPoolpGlobalPoolMaxThreads )
        {
          TpSetPoolMaxThreads(Pool, TppPoolpGlobalPoolMaxThreads);
        }
        else
        {
          v9 = TppPoolpGlobalPoolMaxThreadsOverride;
          if ( !TppPoolpGlobalPoolMaxThreadsOverride )
          {
            if ( !Pool || (ActiveProcessorCount = Pool->SelectedCpuSetCount, v8 = Pool, !ActiveProcessorCount) )
            {
              ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
            }
            v9 = 8 * ActiveProcessorCount;
            if ( v9 < 0x300 )
            {
              v9 = 768;
            }
          }
          TpSetPoolMaxThreads(v8, v9);
          if ( TppPoolpGlobalPoolMaxThreadsOverride )
          {
            v12 = 0;
          }
          else
          {
            if ( !v8 || (SelectedCpuSetCount = v8->SelectedCpuSetCount, v8 = Pool, !SelectedCpuSetCount) )
            {
              SelectedCpuSetCount = SharedUserData.ActiveProcessorCount;
            }
            v12 = 4 * SelectedCpuSetCount;
            if ( v12 < 0x180 )
            {
              v12 = 384;
            }
          }
          TpSetPoolMaxThreadsSoftLimit((__int64)v8, v12);
        }
        if ( TppPoolpGlobalPoolStackSize )
        {
          v13 = TpSetPoolStackInformation(v8, TppPoolpGlobalPoolStackSize);
          if ( v13 < 0 )
          {
            goto LABEL_40;
          }
        }
      }
      else if ( a1 == (volatile signed __int32 **)&TppPoolpSerializedPool )
      {
        TpSetPoolMaxThreads(Pool, 1u);
        v13 = TpSetPoolMinThreads(v8, 1u);
        if ( v13 < 0 )
        {
          goto LABEL_40;
        }
      }
      *a1 = &v8->Refcount.Refcount;
      v8 = 0LL;
      Pool = 0LL;
    }
LABEL_40:
    RtlReleaseSRWLockExclusive(a2);
    if ( v8 )
    {
      TpReleasePool(v8);
    }
    if ( v13 >= 0 )
    {
      *a3 = *a1;
    }
    return (unsigned int)v13;
  }
  return result;
}
