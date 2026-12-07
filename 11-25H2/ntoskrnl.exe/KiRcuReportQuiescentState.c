/*
 * XREFs of KiRcuReportQuiescentState
 * Callers:
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiRcuCheckQuiescentForIdle
 * Callees:
 *     KiSrcuCompareGraceSequence
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

__int64 __fastcall KiRcuReportQuiescentState(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  unsigned __int64 v5; // rbx
  __int64 *v6; // r15
  unsigned __int64 v7; // r14
  int v8; // r12d
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 *v21; // rsi
  __int64 v22; // rdi
  unsigned __int64 *v23; // rdx
  signed __int64 v25; // r8

  v4 = 1;
  v5 = a1[1];
  v6 = (__int64 *)(a1[2] + 14576);
  v7 = *a1;
  v8 = 1;
  while ( v5 )
  {
    if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)(v5 + 32)) )
    {
      if ( !v8 )
      {
        v19 = *(_QWORD *)(v5 + 16);
        _BitScanForward64(&v20, *a1);
        v21 = &a1[-4 * v20];
        v22 = a2 - 1;
        if ( v19 )
        {
          v23 = v21 + 2;
          do
          {
            if ( (v19 & 1) != 0 )
            {
              *(_QWORD *)(*v23 + 14576) = v22;
            }
            v23 += 4;
            v19 >>= 1;
          }
          while ( v19 );
        }
      }
      return 0LL;
    }
    v11 = *(_QWORD *)(v5 + 56);
    if ( (v11 & v7) != 0 )
    {
      goto LABEL_18;
    }
    v12 = KiSrcuCompareGraceSequence(a2, *(_QWORD *)(v5 + 40), v11, *(_QWORD *)(v5 + 40));
    if ( v12 < 0 )
    {
      goto LABEL_18;
    }
    if ( v13 )
    {
      if ( v12 > 0 )
      {
        a2 = v14;
        *(_QWORD *)(v5 + 64) |= v7 | v13;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 40) = a2;
    }
    *v6 = a2;
    *(_QWORD *)(v5 + 56) |= v7;
    if ( (*(_QWORD *)(v5 + 24) | *(_QWORD *)(v5 + 56)) != *(_QWORD *)(v5 + 16) )
    {
LABEL_18:
      KxReleaseSpinLock((volatile signed __int64 *)(v5 + 32));
      return 0LL;
    }
    if ( v8 )
    {
      v16 = *(_QWORD *)(v5 + 64);
      if ( v16 )
      {
        _BitScanForward64(&v17, *a1);
        v18 = (__int64)&a1[-4 * (unsigned int)v17 + 2];
        do
        {
          if ( (v16 & 1) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)v18 + 14576LL) = a2;
          }
          v18 += 32LL;
          v16 >>= 1;
        }
        while ( v16 );
      }
    }
    *(_QWORD *)(v5 + 56) = v15;
    *(_QWORD *)(v5 + 64) = v15;
    KxReleaseSpinLock((volatile signed __int64 *)(v5 + 32));
    v7 = *(_QWORD *)v5;
    v6 = (__int64 *)(v5 + 48);
    v5 = *(_QWORD *)(v5 + 8);
    v8 = 0;
  }
  while ( (int)KiSrcuCompareGraceSequence(a2, qword_140F11E60, qword_140F11E60, a4) > 0 )
  {
    if ( v25 == _InterlockedCompareExchange64(&qword_140F11E60, a2, v25) )
    {
      return v4;
    }
  }
  return 0;
}
