/*
 * XREFs of MiInsertSlabEntry
 * Callers:
 *     MiCreateBootSlabEntries
 *     MiReplenishSlabAllocator
 *     MmUpdateSlabRangeType
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetSlabCurrentTime
 *     MiReleaseSpinLockExclusive
 *     MiSlabEntryBecameEmpty
 *     MiSlabEntryPageFreed
 *     MiUpdateSlabTypeAvailablePages
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall MiInsertSlabEntry(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // ebp
  LONG *v6; // rcx
  unsigned __int64 v10; // r12
  KIRQL v11; // r14
  unsigned __int64 v12; // rdx
  BOOLEAN v13; // r8
  _RTL_BALANCED_NODE *v14; // r8
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rax
  __int64 **v23; // r8

  v4 = 0;
  v6 = (LONG *)(a2 + 16);
  v10 = LODWORD(MiPageSizes[(*(_DWORD *)(a2 + 136) >> 4) & 3]);
  if ( (a4 & 2) != 0 )
  {
    v11 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v6);
  }
  else
  {
    v11 = ExAcquireSpinLockExclusive(v6);
  }
  if ( ((a4 & 1) == 0 || !qword_140E30040) && !qword_140E30058 )
  {
LABEL_5:
    v12 = *(_QWORD *)a2;
    if ( (*(_BYTE *)(a2 + 8) & 1) != 0 && v12 )
    {
      v12 ^= a2;
    }
    v13 = 0;
    if ( v12 )
    {
      v14 = *(_RTL_BALANCED_NODE **)(a3 + 40);
      while ( 1 )
      {
        if ( (unsigned __int64)v14 > *(_QWORD *)(v12 + 48) || (unsigned __int64)v14 >= *(_QWORD *)(v12 + 40) )
        {
          v15 = *(_QWORD *)(v12 + 8);
          if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
          {
            if ( !v15 )
            {
              goto LABEL_17;
            }
            v15 ^= v12;
          }
          if ( !v15 )
          {
LABEL_17:
            v13 = 1;
            break;
          }
        }
        else
        {
          v15 = *(_QWORD *)v12;
          if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
          {
            if ( !v15 )
            {
              goto LABEL_33;
            }
            v15 ^= v12;
          }
          if ( !v15 )
          {
LABEL_33:
            v13 = 0;
            break;
          }
        }
        v12 = v15;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)v12, v13, (PRTL_BALANCED_NODE)a3);
    if ( *(_DWORD *)(a2 + 128) == 8 )
    {
      v21 = (__int64 *)(a3 + 24);
      v22 = *(_QWORD *)(a2 + 88) + 16LL * ((*(_DWORD *)(a3 + 92) >> 3) & 0x3F);
      v23 = *(__int64 ***)(v22 + 8);
      if ( *v23 != (__int64 *)v22 )
      {
        __fastfail(3u);
      }
      *v21 = v22;
      *(_QWORD *)(a3 + 32) = v23;
      *v23 = v21;
      *(_QWORD *)(v22 + 8) = v21;
    }
    if ( *(_DWORD *)(a3 + 84) )
    {
      MiSlabEntryPageFreed(a2, a3);
    }
    *(_QWORD *)(a2 + 96) += *(unsigned int *)(a3 + 84);
    MiUpdateSlabTypeAvailablePages(a1, *(_DWORD *)(a2 + 128), *(unsigned int *)(a3 + 84));
    ++*(_QWORD *)(a2 + 120);
    if ( (*(_DWORD *)(a3 + 92) & 2) != 0 )
    {
      v16 = 19664LL;
      *(_QWORD *)(a2 + 112) += v10;
    }
    else
    {
      v16 = 19672LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)(v16 + a1), v10);
    if ( *(_DWORD *)(a3 + 84) == (_DWORD)v10 )
    {
      *(_QWORD *)(a2 + 168) = MiGetSlabCurrentTime();
      MiSlabEntryBecameEmpty(a2, a3);
    }
    goto LABEL_25;
  }
  v18 = 48LL * *(_QWORD *)(a3 + 40) - 0x220000000000LL;
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E30050);
  v19 = (_QWORD *)qword_140E30040;
  v20 = 0LL;
  while ( v19 )
  {
    if ( v18 <= v19[3] )
    {
      if ( v18 >= v19[3] )
      {
        goto LABEL_44;
      }
      v20 = v19;
      v19 = (_QWORD *)*v19;
    }
    else
    {
      v19 = (_QWORD *)v19[1];
    }
  }
  v19 = v20;
  if ( !v20 )
  {
    goto LABEL_46;
  }
LABEL_44:
  if ( v19[3] <= (unsigned __int64)(48LL * *(_QWORD *)(a3 + 48) - 0x220000000000LL) )
  {
    v4 = 1;
  }
LABEL_46:
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E30050);
  if ( !v4 )
  {
    if ( qword_140E30058 )
    {
      while ( v18 <= 48LL * *(_QWORD *)(a3 + 48) - 0x220000000000LL )
      {
        if ( (*(_DWORD *)(v18 + 32) & 0x40000000) != 0 )
        {
          v4 = 1;
          goto LABEL_25;
        }
        v18 += 48LL;
      }
    }
    goto LABEL_5;
  }
LABEL_25:
  MiReleaseSpinLockExclusive((_DWORD *)(a2 + 16), v11);
  return v4;
}
