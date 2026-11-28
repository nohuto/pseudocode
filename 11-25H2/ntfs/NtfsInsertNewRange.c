/*
 * XREFs of NtfsInsertNewRange @ 0x1400106AC
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsPartitionNtfsMcb @ 0x14004C4C4 (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x140010AD0 (NtfsEnchainNewMcbs.c)
 *     NtfsGrowMcbArray @ 0x140011314 (NtfsGrowMcbArray.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r13
  BOOLEAN v8; // si
  _DWORD *v9; // r14
  unsigned int v10; // edi
  int v11; // ecx
  _DWORD *v12; // rdx
  __int64 v13; // r14
  char v14; // r15
  struct _LOOKASIDE_LIST_EX *v15; // rcx
  char *v16; // rax
  char *v17; // rdi
  ULONG v18; // r14d
  _QWORD *v19; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  struct _LOOKASIDE_LIST_EX *v23; // rcx
  ULONG Index; // [rsp+48h] [rbp-60h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+58h] [rbp-50h] BYREF
  char *v27; // [rsp+60h] [rbp-48h]
  __int64 v28; // [rsp+68h] [rbp-40h]
  LONGLONG Vbn[2]; // [rsp+70h] [rbp-38h] BYREF

  v5 = a3;
  v27 = 0LL;
  v8 = 1;
  v9 = (_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a1 + 16) && !(unsigned __int8)NtfsGrowMcbArray() )
    return 0;
  v10 = v5 + 2;
  v11 = *v9;
  v12 = v9;
  if ( (unsigned int)(v5 + 2) <= *v9 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + 32LL * v10),
      (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
      32LL * (unsigned int)(v11 - v5 - 1));
    v11 = *v9;
    v12 = v9;
    if ( v10 < *v9 + 1 )
    {
      do
      {
        v21 = *(_QWORD *)(a1 + 24) + 32LL * v10;
        v22 = *(_QWORD *)(v21 + 16);
        if ( v22 )
          *(_QWORD *)(v22 + 32) = v21;
        ++v10;
        v11 = *v9;
      }
      while ( v10 < *v9 + 1 );
      v12 = (_DWORD *)(a1 + 12);
    }
  }
  *v12 = v11 + 1;
  v13 = 32LL * (unsigned int)(v5 + 1);
  *(_QWORD *)(v13 + *(_QWORD *)(a1 + 24)) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + v13 + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + v13 + 16) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v5 + 8) = a2 - 1;
  if ( !a4 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v5 + 16);
    if ( v28 )
    {
      Vbn[0] = 0LL;
      Lbn = 0LL;
      SectorCountFromLbn = 0LL;
      Index = 0;
      v14 = 0;
      v15 = &NtfsPagedMcbEntryLookasideList;
      if ( *(_WORD *)(a1 + 10) != 1 )
        v15 = &NtfsNonPagedMcbEntryLookasideList;
      v16 = (char *)ExAllocateFromLookasideListEx(v15);
      v17 = v16;
      v27 = v16;
      if ( v16 )
      {
        v14 = 1;
        *((_QWORD *)v16 + 3) = a1;
        *((_QWORD *)v16 + 4) = v13 + *(_QWORD *)(a1 + 24);
        v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v16 + 40), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
        if ( v8 )
        {
          if ( PoolType == PagedPool )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
            {
              *((_QWORD *)v17 + 1) = 0LL;
            }
            else
            {
              v17 = v27;
              *((_QWORD *)v27 + 2) = MEMORY[0xFFFFF78000000320];
              v19 = (_QWORD *)qword_1400991A8;
              if ( *(__int64 **)qword_1400991A8 != &NtfsMcbLruQueue )
                __fastfail(3u);
              *(_QWORD *)v17 = &NtfsMcbLruQueue;
              *((_QWORD *)v17 + 1) = v19;
              *v19 = v17;
              qword_1400991A8 = (__int64)v17;
              ++NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
          }
          *(_QWORD *)(32LL * (unsigned int)(v5 + 1) + *(_QWORD *)(a1 + 24) + 16) = v17;
          v14 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v28 + 40),
                 a2 - *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 40), 0LL, Lbn, SectorCountFromLbn) )
            {
              v18 = Index;
              while ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v28 + 40), ++v18, Vbn, &Lbn, &SectorCountFromLbn) )
              {
                if ( Lbn != -1
                  && !FsRtlAddBaseMcbEntry(
                        (PBASE_MCB)(v17 + 40),
                        Vbn[0] + *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)) - a2,
                        Lbn,
                        SectorCountFromLbn) )
                {
                  goto LABEL_29;
                }
              }
              FsRtlTruncateBaseMcb((PBASE_MCB)(v28 + 40), a2 - *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)));
            }
          }
        }
      }
      else
      {
        v8 = 0;
      }
LABEL_29:
      if ( v14 )
      {
        if ( *(_WORD *)(a1 + 10) == 1 )
          v23 = &NtfsPagedMcbEntryLookasideList;
        else
          v23 = &NtfsNonPagedMcbEntryLookasideList;
        ExFreeToLookasideListEx(v23, v17);
      }
    }
  }
  return v8;
}
