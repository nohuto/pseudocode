/*
 * XREFs of RtlpQueueWaitBlockToSRWLock
 * Callers:
 *     RtlpWakeConditionVariable
 *     RtlWakeConditionVariable
 * Callees:
 *     RtlAbPostRelease
 *     RtlBackoff
 *     RtlpAbFreeKernelEntry
 *     RtlpOptimizeSRWLockList
 */

__int64 __fastcall RtlpQueueWaitBlockToSRWLock(__int64 a1, volatile signed __int64 *a2)
{
  int v2; // ebp
  volatile unsigned __int64 v3; // rax
  unsigned __int8 v4; // r14
  _BYTE *v7; // rbx
  char v8; // bp
  bool v9; // r11
  __int64 v10; // rcx
  signed __int64 v11; // rcx
  signed __int64 v12; // rdx
  _QWORD *SchedulerSharedDataSlot; // r10
  unsigned int i; // r9d
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 36);
  v3 = *a2;
  v4 = 0;
  v16 = 0;
  v7 = 0LL;
  v8 = v2 & 1;
  while ( (v3 & 1) != 0 && (v8 || (v3 & 2) != 0 || (v3 & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
  {
    v9 = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( (v3 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = -1;
      *(_QWORD *)a1 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
      v11 = a1 | v3 & 8 | 7;
      v9 = (v3 & 4) == 0;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = a1;
      v10 = 11LL;
      *(_DWORD *)(a1 + 32) = v3 >> 4;
      if ( (int)(v3 >> 4) <= 1 )
      {
        v10 = 3LL;
      }
      v11 = a1 | v10;
      if ( !(unsigned int)(v3 >> 4) )
      {
        *(_DWORD *)(a1 + 32) = -2;
        v12 = v11;
        goto LABEL_18;
      }
    }
    v12 = v11;
    if ( v9 )
    {
      v7 = 0LL;
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0; i < 8; ++i )
        {
          if ( !SchedulerSharedDataSlot[i] )
          {
            v7 = &SchedulerSharedDataSlot[i];
            break;
          }
        }
      }
      if ( v7 )
      {
        *(_QWORD *)v7 = a2;
      }
    }
LABEL_18:
    if ( v3 == _InterlockedCompareExchange64(a2, v11, v3) )
    {
      if ( v9 )
      {
        RtlpOptimizeSRWLockList(a2, v12);
      }
      v4 = 1;
      break;
    }
    if ( v7 )
    {
      RtlAbPostRelease((__int64)a2, v7);
      v7 = 0LL;
    }
    RtlBackoff(&v16);
    _m_prefetchw((const void *)a2);
    v3 = *a2;
  }
  if ( v7 )
  {
    *v7 |= 2u;
    if ( (char)v7[7] < 0 )
    {
      RtlpAbFreeKernelEntry((__int64)v7);
    }
    *(_QWORD *)v7 = 0LL;
  }
  return v4;
}
