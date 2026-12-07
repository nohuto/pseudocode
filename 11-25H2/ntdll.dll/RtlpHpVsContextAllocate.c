/*
 * XREFs of RtlpHpVsContextAllocate
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsContextAllocateFinalize
 *     RtlpHpVsContextHandleContention
 *     RtlpHpVsSlotAllocate
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockExclusive
 */

_OWORD *__fastcall RtlpHpVsContextAllocate(unsigned __int16 *a1, unsigned int a2, int a3, char a4)
{
  char v4; // al
  int v5; // r12d
  __int64 v7; // rcx
  int v9; // ebp
  unsigned int v10; // r12d
  __int64 v11; // r14
  _RTL_SRWLOCK *v12; // rsi
  bool v13; // zf
  _BYTE *v14; // rdi
  _OWORD *Finalize; // rdi
  PRTL_SRWLOCK SRWLock[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]

  v4 = *((_BYTE *)a1 + 4);
  v5 = a3 + 2;
  v7 = *a1;
  if ( a2 == a3 )
  {
    v5 = a3;
  }
  v9 = 0;
  v10 = (v4 & 1) + ((unsigned int)(v5 + 15) >> 4);
  v11 = (unsigned __int8)(a1[1] & BYTE1(NtCurrentTeb()->HeapData));
  v12 = (_RTL_SRWLOCK *)&a1[32 * (unsigned __int64)a1[32 * v7 + 2 * v11]];
  v13 = (*((_BYTE *)a1 + 5) & 1) == 0;
  *(_OWORD *)SRWLock = 0LL;
  v18 = 0LL;
  if ( v13 )
  {
    SRWLock[1] = v12 + 1;
    if ( !RtlTryAcquireSRWLockExclusive(v12 + 1) )
    {
      SRWLock[1] = 0LL;
      v9 = 1;
      if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
      {
        SRWLock[1] = v12 + 1;
        RtlAcquireSRWLockExclusive(v12 + 1);
      }
    }
  }
  v14 = RtlpHpVsSlotAllocate((__int64)a1, (__int64)v12, v10 + 1, (v10 + 1) << 16, (__int64)SRWLock);
  if ( v14 )
  {
    if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(SRWLock[1]);
    }
    Finalize = RtlpHpVsContextAllocateFinalize((__int64)a1, (__int64)v14, a2, a4);
  }
  else
  {
    Finalize = 0LL;
  }
  if ( v9 && (unsigned int)*((unsigned __int8 *)a1 + 2) + 1 > 1 )
  {
    RtlpHpVsContextHandleContention((volatile signed __int8 *)a1, v11);
  }
  return Finalize;
}
