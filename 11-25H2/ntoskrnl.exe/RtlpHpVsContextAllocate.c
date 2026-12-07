/*
 * XREFs of RtlpHpVsContextAllocate
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpTryAcquireQueuedLockExclusive
 *     RtlpHpVsContextHandleContention
 *     RtlpHpVsSlotAllocate
 */

_OWORD *__fastcall RtlpHpVsContextAllocate(unsigned __int16 *a1, unsigned int a2, int a3, char a4)
{
  char v4; // al
  int v5; // r10d
  __int64 v7; // rcx
  unsigned __int8 *v9; // rbx
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // r14
  bool v13; // zf
  _DWORD *v14; // rsi
  _OWORD *v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // r14
  unsigned int v18; // ebx
  __int16 v19; // cx
  __int128 v21; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h]
  unsigned int v23; // [rsp+98h] [rbp+10h]
  unsigned int v24; // [rsp+A0h] [rbp+18h]

  v4 = *((_BYTE *)a1 + 4);
  v5 = a3 + 2;
  v7 = *a1;
  if ( a2 == a3 )
  {
    v5 = a3;
  }
  v9 = (unsigned __int8 *)a1 + 3;
  v10 = 0;
  v23 = ((unsigned int)(v5 + 15) >> 4) + (v4 & 1) + 1;
  v11 = (unsigned __int8)(a1[1] & KeGetCurrentThread()[1].SchedulerApcFill3[45]);
  v24 = v11;
  v12 = (__int64)&a1[32 * (unsigned __int64)a1[32 * v7 + 2 * v11]];
  v13 = (*((_BYTE *)a1 + 5) & 1) == 0;
  v21 = 0LL;
  v22 = 0LL;
  if ( v13 && !(unsigned int)RtlpHpTryAcquireQueuedLockExclusive((PEX_SPIN_LOCK)(v12 + 8), *v9, (__int64)&v21) )
  {
    v10 = 1;
    if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((int *)(v12 + 8), *v9, (__int64)&v21);
    }
  }
  v14 = RtlpHpVsSlotAllocate((__int64)a1, v12, v23, v23 << 16, (__int64)&v21);
  if ( v14 )
  {
    if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*v9, (__int64)&v21);
    }
    v15 = v14 + 4;
    v16 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((unsigned int)v14 >> 16) ^ *((unsigned __int16 *)v14 + 1)) - 16;
    if ( (a1[2] & 1) != 0 && ((unsigned __int64)(v14 + 8) & 0xFFF) == 0 )
    {
      v15 = v14 + 8;
      v16 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((unsigned int)v14 >> 16) ^ *((unsigned __int16 *)v14 + 1)) - 32;
    }
    v17 = v16;
    if ( (a4 & 2) != 0 )
    {
      RtlHeapZero(v15, v16);
    }
    if ( a2 < v16 )
    {
      v14[2] |= 0x100u;
      v18 = v16 - a2;
      *((_BYTE *)v15 + v17 - 1) = 0;
      v19 = *(_WORD *)((char *)v15 + v17 - 2);
      if ( v18 == 1 )
      {
        *(_WORD *)((char *)v15 + v17 - 2) = v19 | 0x8000;
      }
      else
      {
        *(_WORD *)((char *)v15 + v17 - 2) = v19 ^ (v18 ^ v19) & 0x1FFF;
      }
    }
  }
  else
  {
    v15 = 0LL;
  }
  if ( v10 && (unsigned int)*((unsigned __int8 *)a1 + 2) + 1 > 1 )
  {
    RtlpHpVsContextHandleContention((volatile signed __int8 *)a1, v24);
  }
  return v15;
}
