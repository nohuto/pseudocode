/*
 * XREFs of ProcessorpSelectProcessorSetFromPartitions
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     IntpArbGetNextAffinity
 *     IntPartAllocateAndZeroMemory
 *     IntPartArbInit
 */

__int64 __fastcall ProcessorpSelectProcessorSetFromPartitions(_QWORD *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 result; // rax
  USHORT v10; // cx
  __int64 v11; // r14
  _QWORD *v12; // rax
  int NextAffinity; // ecx
  __int16 v14; // ax
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v15[0] = 0LL;
  if ( (_WORD)a1 != 6 )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)a4 )
  {
    v6 = *(_QWORD *)(a4 + 24);
    goto LABEL_13;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)ProcessorGroupByNumber;
    v7 = **(_QWORD **)ProcessorGroupByNumber;
    if ( *(_QWORD *)(v7 + 8) == *(_QWORD *)ProcessorGroupByNumber )
    {
      a1 = *(_QWORD **)(v6 + 8);
      if ( *a1 == v6 )
      {
        goto LABEL_11;
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  v6 = ProcessorGroupListHead;
  if ( (__int64 *)ProcessorGroupListHead == &ProcessorGroupListHead )
  {
    goto LABEL_29;
  }
  v7 = *(_QWORD *)ProcessorGroupListHead;
  if ( *(_QWORD *)(*(_QWORD *)ProcessorGroupListHead + 8LL) != ProcessorGroupListHead )
  {
    goto LABEL_29;
  }
  a1 = *(_QWORD **)(ProcessorGroupListHead + 8);
  if ( *a1 != ProcessorGroupListHead )
  {
    goto LABEL_29;
  }
LABEL_11:
  *a1 = v7;
  *(_QWORD *)(v7 + 8) = a1;
  v8 = (__int64 *)qword_14008C408;
  if ( *(__int64 **)qword_14008C408 != &ProcessorGroupListHead )
  {
    goto LABEL_29;
  }
  *(_QWORD *)v6 = &ProcessorGroupListHead;
  *(_QWORD *)(v6 + 8) = v8;
  *v8 = v6;
  qword_14008C408 = v6;
LABEL_13:
  if ( *(_WORD *)(v6 + 32) )
  {
    return 3221225485LL;
  }
  if ( !ProcessorpDefaultIntPartitionArtiber )
  {
    result = IntPartArbInit((__int64)a1);
    if ( (_DWORD)result == 259 )
    {
      if ( *(_BYTE *)a4 )
      {
        return 3221226021LL;
      }
      v10 = *(_WORD *)(v6 + 32);
      *(_OWORD *)a3 = 0LL;
      *(_WORD *)(a3 + 8) = v10;
      *(_QWORD *)a3 = KeQueryGroupAffinity(v10);
      result = 0LL;
      *(_BYTE *)a4 = 1;
      *(_QWORD *)(a4 + 24) = v6;
      return result;
    }
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( !*(_BYTE *)a4 )
  {
    v11 = ProcessorpDefaultIntPartitionArtiber;
    v12 = IntPartAllocateAndZeroMemory(*(unsigned __int8 *)(*(_QWORD *)ProcessorpDefaultIntPartitionArtiber + 2LL) + 20LL);
    if ( v12 )
    {
      *v12 = v11;
    }
    *(_QWORD *)(a4 + 32) = v12;
  }
  NextAffinity = IntpArbGetNextAffinity(*(__int64 ***)(a4 + 32), v15);
  if ( !*(_BYTE *)a4 )
  {
    *(_BYTE *)a4 = 1;
    *(_QWORD *)(a4 + 24) = v6;
  }
  if ( NextAffinity >= 0 )
  {
    v14 = *(_WORD *)(v6 + 32);
    *(_OWORD *)a3 = 0LL;
    *(_WORD *)(a3 + 8) = v14;
    *(_QWORD *)a3 = v15[0];
  }
  return (unsigned int)NextAffinity;
}
