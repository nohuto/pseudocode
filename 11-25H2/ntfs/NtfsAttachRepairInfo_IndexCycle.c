/*
 * XREFs of NtfsAttachRepairInfo_IndexCycle @ 0x1400C9FC0
 * Callers:
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsGrowLookupStack @ 0x140212CF0 (NtfsGrowLookupStack.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D8C4 (NtfsAttachCorruption_IndexOrder.c)
 */

void __fastcall NtfsAttachRepairInfo_IndexCycle(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8)
{
  char v10; // si
  __int64 v11; // r14
  void *v12; // rbx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rdi
  __int64 v17; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD *v19; // rdi

  v10 = 0;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = a8;
  if ( !a8 )
    v13 = *(_QWORD *)(a7 + 304);
  v14 = *(_QWORD *)(a7 + 96);
  for ( i = v14 + 128; i <= v13; i += 64LL )
  {
    for ( j = v14 + 64; j < i; j += 64LL )
    {
      if ( *(_QWORD *)(j + 32) == *(_QWORD *)(i + 32) )
      {
        v10 = 1;
        break;
      }
    }
    if ( v10 )
    {
      v11 = (__int64)(i - j) >> 6;
      v17 = (unsigned int)v11;
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (unsigned int)v11, 0x6346744Eu);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        if ( (_DWORD)v11 )
        {
          v19 = (_QWORD *)(j + 32);
          do
          {
            *PoolWithTag = *v19;
            v19 += 8;
            ++PoolWithTag;
            --v17;
          }
          while ( v17 );
        }
      }
      else
      {
        v10 = 0;
      }
      break;
    }
  }
  if ( v10 )
    NtfsAttachCorruption_IndexCycle(a1, v13, (int)a3, a4, a6, v11, v12);
  else
    NtfsAttachCorruption_IndexOrder(
      a1,
      *(_QWORD *)(a6 + 184) + 8,
      (int)a3,
      1,
      *(_QWORD *)(a6 + 184) + 8LL,
      *(_QWORD *)(a6 + 184),
      *(_DWORD *)(a6 + 256),
      *(_WORD *)(a6 + 264) >> 1,
      *(void **)(a6 + 272));
  NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
