/*
 * XREFs of MiFreeSlabEntries
 * Callers:
 *     MiDefragFreeEmptySlabEntries
 *     MiDeleteSlabAllocator
 *     MiFreeUnusedSlabPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFreeSlabEntry
 *     MiGetSlabCurrentTime
 *     MiPurgeSlabEntries
 *     MiRemoveSlabEntry
 *     MiSlabEntryBecameEmpty
 *     MiSlabUpdateRecentFailure
 *     RtlClearBits
 */

__int64 __fastcall MiFreeSlabEntries(__int64 a1, __int64 a2)
{
  unsigned int *v2; // r14
  __int64 v5; // r15
  int v6; // r11d
  unsigned int *v7; // rdi
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rbp
  bool v11; // zf
  __int64 v12; // rax
  _QWORD *i; // rdi
  _QWORD *v14; // rcx
  _QWORD **v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rcx
  int v18; // ecx
  __int64 v19; // rdx
  RTL_BITMAP *v20; // rcx

  v2 = (unsigned int *)(a2 + 136);
  v5 = LODWORD(MiPageSizes[(*(_DWORD *)(a2 + 136) >> 4) & 3]);
  MiSlabUpdateRecentFailure((unsigned __int64 *)(a2 + 176));
  v7 = v2;
  if ( v6 == 1 )
  {
    goto LABEL_9;
  }
  if ( (*v2 & 1) != 0 )
  {
    if ( !v6 )
    {
      if ( MiGetSlabCurrentTime() - *(_QWORD *)(a2 + 168) < 0x2FAF080 )
      {
        return 0LL;
      }
      v7 = (unsigned int *)(a2 + 136);
    }
    if ( !*(_QWORD *)(a2 + 104)
      || *(_QWORD *)(a2 + 96) + **(_QWORD **)(a2 + 80) >= (unsigned __int64)(*(_QWORD *)(a2 + 104) + v5) )
    {
LABEL_9:
      MiPurgeSlabEntries(a2);
      v9 = 0LL;
      v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 16));
      v11 = *(_DWORD *)(a2 + 128) == 8;
      *v7 = *v2 & 0xFFFFFFFE;
      if ( v11 && *(_DWORD *)(a1 + 18288) )
      {
        v20 = (RTL_BITMAP *)(*(_QWORD *)(57216LL * *(unsigned int *)(a2 + 132)
                                       + *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL)
                                       + 57008)
                           + 314064LL);
        RtlClearBits(v20, 0, v20->SizeOfBitMap);
      }
      v12 = *(_QWORD *)(a2 + 8);
      if ( (v12 & 1) != 0 )
      {
        if ( v12 == 1 )
        {
LABEL_24:
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
          while ( 1 )
          {
            v19 = (__int64)v9;
            if ( !v9 )
            {
              break;
            }
            v9 = (_QWORD *)*v9;
            MiFreeSlabEntry(a2, v19);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
          }
          __writecr8(v10);
          return 0LL;
        }
        i = (_QWORD *)(v12 ^ (a2 | 1));
      }
      else
      {
        i = *(_QWORD **)(a2 + 8);
      }
      while ( i )
      {
        v15 = (_QWORD **)i[1];
        v16 = (__int64)i;
        v14 = i;
        if ( v15 )
        {
          v17 = *v15;
          for ( i = (_QWORD *)i[1]; v17; v17 = (_QWORD *)*v17 )
          {
            i = v17;
          }
        }
        else
        {
          while ( 1 )
          {
            i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !i || (_QWORD *)*i == v14 )
            {
              break;
            }
            v14 = i;
          }
        }
        if ( (*(_DWORD *)(v16 + 92) & 1) == 0 )
        {
          v18 = *(_DWORD *)(v16 + 84);
          if ( v18 == (_DWORD)v5 )
          {
            MiRemoveSlabEntry(a1, a2, v16);
            *(_QWORD *)v16 = v9;
            v9 = (_QWORD *)v16;
          }
          else if ( *(_DWORD *)(v16 + 88) + v18 >= (unsigned int)v5 )
          {
            MiSlabEntryBecameEmpty(a2, v16);
          }
        }
      }
      goto LABEL_24;
    }
  }
  return 0LL;
}
