/*
 * XREFs of KiPopulateTrivialProcessorSelectionResult
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIsIsolationUnitIdleByHandle
 */

__int64 __fastcall KiPopulateTrivialProcessorSelectionResult(unsigned __int64 *a1, __int64 a2, struct _KPRCB *a3)
{
  unsigned int v5; // r12d
  unsigned int v6; // edx
  unsigned int v7; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  struct _KPRCB **Prcbs; // r14
  __int64 v11; // rbp
  struct _KPRCB *v12; // rdi
  unsigned int v13; // esi
  __int64 result; // rax
  struct _KPRCB *v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = (*(_DWORD *)(a2 + 120) >> 1) & 1;
  v6 = v5;
  v7 = (unsigned int)a3->PriorityState->0;
  v15 = a3;
  if ( v5 < v7 >> 7 )
  {
    v6 = v7 >> 7;
  }
  *a1 = v6 | (unsigned __int64)a3 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_10;
    }
    CoreControlBlock = a3->CoreControlBlock;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    Prcbs = CoreControlBlock->Prcbs;
    if ( !CoreControlBlock->ProcessorCount )
    {
      goto LABEL_10;
    }
  }
  else
  {
    Prcbs = &v15;
    ProcessorCount = 1;
  }
  v11 = ProcessorCount;
  do
  {
    v12 = *Prcbs;
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v12->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v12->PrcbLock );
    }
    ++Prcbs;
    --v11;
  }
  while ( v11 );
LABEL_10:
  if ( ((*(_BYTE *)&a3->PriorityState->0 ^ v7) & 0x80u) != 0 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath((__int64)a3, v5, a1);
  }
  result = KiIsIsolationUnitIdleByHandle(a1);
  a1[1] = (unsigned int)result;
  return result;
}
