/*
 * XREFs of MiInsertCachedPte
 * Callers:
 *     MiReleasePtes
 *     MiUnmapContiguousMemory
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     MiEmptyPteBins
 *     MiIssueFlushTbEntire
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiOkToBinMoreLargePtes
 *     MiReleasePteMappings
 */

__int64 __fastcall MiInsertCachedPte(__int64 a1, unsigned __int64 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r13
  unsigned int v5; // ebp
  __int64 v7; // r10
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v10; // edi
  volatile signed __int64 *v11; // r12
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  volatile signed __int32 *MmInternal; // rdx
  unsigned __int64 v21; // rax
  unsigned int v22; // edx
  __int64 LinkedListPte; // rax
  __int64 v24; // r10
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  struct _KTHREAD *CurrentThread; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-88h] BYREF
  signed __int64 v29; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+28h] [rbp-60h] BYREF
  struct _KTHREAD *v31; // [rsp+30h] [rbp-58h]
  unsigned __int64 v32; // [rsp+38h] [rbp-50h]
  __int64 v34; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 32);
  v29 = 0LL;
  v32 = a3;
  v5 = a3 >= 0x200;
  v7 = a1;
  v8 = (__int64)((_QWORD)a2 << 25) >> 16;
  if ( v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v5 = 2;
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( a3 > (4096 - ((unsigned __int16)a2 & 0xFFFu)) >> 3 )
    {
      return 0LL;
    }
  }
  if ( a2 == (unsigned __int64 *)v3 )
  {
    return 0LL;
  }
  if ( a3 == 1 )
  {
    v34 = 2LL;
  }
  else
  {
    v21 = (unsigned __int64)a3 << 32;
    if ( qword_140E2DE00 )
    {
      if ( (qword_140E2DE00 & v21) != 0 )
      {
        v21 |= 0x10uLL;
      }
      else
      {
        v21 |= qword_140E2DE00;
      }
    }
    if ( v5 == 2 )
    {
      v21 = v21 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
    }
    a2[1] = v21;
    v34 = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 80)
     + 72
     * (KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]
      + (unsigned __int64)(v5 * (unsigned __int16)KeNumberNodes));
  _InterlockedOr(v28, 0);
  v10 = (unsigned __int16)KiTbFlushTimeStamp;
  if ( !(_WORD)KiTbFlushTimeStamp )
  {
    do
    {
      MiIssueFlushTbEntire(0, 1);
      _InterlockedOr(v28, 0);
      v10 = (unsigned __int16)KiTbFlushTimeStamp;
    }
    while ( !(_WORD)KiTbFlushTimeStamp );
    v7 = a1;
  }
  v11 = (volatile signed __int64 *)(v9 + 8LL * (v10 & 7));
  if ( v5 != 2 )
  {
    goto LABEL_7;
  }
  if ( !(unsigned int)MiOkToBinMoreLargePtes(v7, v9, a3) )
  {
    if ( a3 != 1 )
    {
      a2[1] = MiMakeDemandZeroPte(16);
    }
    return 0LL;
  }
  v7 = a1;
LABEL_7:
  v12 = (unsigned __int64)v10 << 25;
  v13 = v10;
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & v12) != 0 )
    {
      v12 |= 0x10uLL;
    }
    else
    {
      v12 |= qword_140E2DE00;
    }
  }
  v14 = *a2;
  if ( v5 == 2 )
  {
    v12 = v12 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
  }
  v15 = v34;
  *a2 = v34 | v12 & 0xFFFFFFFFFFFFFFFDuLL;
LABEL_13:
  v16 = *v11;
  do
  {
    while ( 1 )
    {
      v30 = v16;
      if ( (unsigned __int16)v16 == v13 || v16 < 0x10000 )
      {
        break;
      }
      if ( !(_WORD)v16 )
      {
        goto LABEL_13;
      }
      _InterlockedOr(v28, 0);
      v22 = (unsigned __int16)(KiTbFlushTimeStamp - v16);
      if ( v22 <= 2 && ((v16 & 1) != 0 || v22 < 2) )
      {
        LinkedListPte = MiMakeLinkedListPte(0LL);
        v26 = v25 | LinkedListPte & 0xFFFFFFFFFFFFFFFDuLL;
        if ( (v14 & 0x3E0) == 0x200 )
        {
          v26 = v26 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
        }
        *a2 = v26;
        v29 = (unsigned __int16)v29 | (unsigned __int64)((__int64)((__int64)a2 - v3) >> 3 << 16);
        MiReleasePteMappings(v24, &v29, 0LL, v5);
        return 1LL;
      }
      if ( KeGetCurrentIrql() )
      {
        CurrentThread = 0LL;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
      }
      v31 = CurrentThread;
      v16 = _InterlockedCompareExchange64(v11, 0LL, v16);
      if ( v16 == v30 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 64), -MiReleasePteMappings(v7, &v30, 0LL, v5));
        CurrentThread = v31;
        v15 = v34;
        v16 = 0LL;
      }
      v7 = a1;
      if ( CurrentThread )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v15 = v34;
        v7 = a1;
      }
    }
    v17 = v16 >> 16 << 25;
    if ( qword_140E2DE00 )
    {
      if ( (qword_140E2DE00 & v17) != 0 )
      {
        v17 |= 0x10uLL;
      }
      else
      {
        v17 |= qword_140E2DE00;
      }
    }
    v18 = v15 | v17 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v14 & 0x3E0) == 0x200 )
    {
      v18 = v18 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
    }
    *a2 = v18;
    v29 = v13 | ((__int64)((__int64)a2 - v3) >> 3 << 16);
    v16 = _InterlockedCompareExchange64(v11, v29, v16);
  }
  while ( v16 != v30 );
  _InterlockedAdd64((volatile signed __int64 *)(v9 + 64), v32);
  MmInternal = (volatile signed __int32 *)KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    if ( !(unsigned __int8)_InterlockedIncrement(MmInternal + 86) )
    {
      MiEmptyPteBins(v7, 0LL, 2LL);
    }
  }
  return 1LL;
}
