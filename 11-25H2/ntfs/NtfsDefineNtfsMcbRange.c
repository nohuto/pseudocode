/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x140010280
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsUnloadMcbEntry @ 0x14001017C (NtfsUnloadMcbEntry.c)
 *     NtfsInsertNewRange @ 0x1400106AC (NtfsInsertNewRange.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // ecx
  int v9; // r8d
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // r8d
  int v14; // r10d
  unsigned int v15; // edi
  __int64 *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r13
  char v19; // di
  __int64 v20; // r9
  _QWORD *v21; // r14
  __int64 v22; // r13
  LONGLONG v23; // r8
  _QWORD *v24; // r15
  __int64 v25; // rax
  int v26; // eax
  unsigned int i; // edx
  __int64 v28; // r8
  __int64 v29; // rax
  BOOLEAN v31; // [rsp+41h] [rbp-77h]
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  int v33; // [rsp+48h] [rbp-70h]
  unsigned int v34; // [rsp+4Ch] [rbp-6Ch]
  int v35; // [rsp+50h] [rbp-68h]
  unsigned int v36; // [rsp+54h] [rbp-64h]
  unsigned int v37; // [rsp+58h] [rbp-60h]
  unsigned int v38; // [rsp+5Ch] [rbp-5Ch]
  LONGLONG Lbn; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-50h]
  LONGLONG SectorCountFromLbn; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+78h] [rbp-40h] BYREF
  __int64 v43; // [rsp+80h] [rbp-38h]

  v31 = 1;
  if ( !a4 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( *(_WORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v37 = 0;
    v33 = 0;
    v8 = 0;
    v34 = 0;
    v9 = *(_DWORD *)(a1 + 12) - 1;
    v33 = v9;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (v9 + v8) >> 1;
        v11 = *(_QWORD *)(a1 + 24);
        v12 = 32LL * v10;
        if ( *(_QWORD *)(v12 + v11) <= a2 || !v10 )
          break;
        v9 = v10 - 1;
        v33 = v10 - 1;
      }
      if ( *(_QWORD *)(v12 + v11 + 8) >= a2 || v10 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v8 = v10 + 1;
      v34 = v10 + 1;
    }
    v40 = (v9 + v8) >> 1;
    v35 = 0;
    v13 = 0;
    v36 = 0;
    v14 = *(_DWORD *)(a1 + 12) - 1;
    v35 = v14;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v13) >> 1;
        v16 = (__int64 *)(v11 + 32LL * v15);
        v17 = *v16;
        if ( *v16 <= a3 || !v15 )
          break;
        v14 = v15 - 1;
        v35 = v15 - 1;
      }
      v18 = v16[1];
      if ( v18 >= a3 || v15 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v13 = v15 + 1;
      v36 = v15 + 1;
    }
    v38 = (v14 + v13) >> 1;
    if ( v15 + 1 == *(_DWORD *)(a1 + 12) && a2 == v17 && v18 <= a3 )
    {
      v16[1] = a3;
    }
    else
    {
      if ( a2 <= v18 )
      {
        if ( a3 >= v18 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v15, 0LL) )
        {
          v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v10);
          v22 = v21[2];
          if ( *v21 < a2 )
          {
            if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, v10, 0LL) )
            {
              v19 = 0;
              goto LABEL_57;
            }
            v40 = ++v10;
            v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v10);
            v22 = v21[2];
            v38 = ++v15;
          }
          while ( v10 != v15 )
          {
            Vbn = 0LL;
            v23 = 0LL;
            Lbn = 0LL;
            SectorCountFromLbn = 0LL;
            Index = 0;
            v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v10 + 1));
            v25 = v24[2];
            v43 = v25;
            if ( v25 )
            {
              Vbn = 0LL;
              LOBYTE(v25) = FsRtlLookupBaseMcbEntry(
                              (PBASE_MCB)(v25 + 40),
                              0LL,
                              &Lbn,
                              &SectorCountFromLbn,
                              0LL,
                              0LL,
                              &Index);
              v23 = Lbn;
            }
            if ( v22 )
            {
              while ( (_BYTE)v25 )
              {
                if ( v23 != -1 )
                {
                  v31 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v22 + 40), Vbn + *v24 - *v21, v23, SectorCountFromLbn);
                  if ( !v31 )
                    goto LABEL_36;
                }
                LOBYTE(v25) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v43 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
                v23 = Lbn;
              }
              v21[1] = v24[1];
            }
            NtfsUnloadMcbEntry(a1, v10 + 1);
            v26 = *(_DWORD *)(a1 + 12) - 1;
            *(_DWORD *)(a1 + 12) = v26;
            memmove(v21 + 4, v21 + 8, 32LL * (v26 - v10 - 1));
            for ( i = v10 + 1; ; ++i )
            {
              v37 = i;
              if ( i >= *(_DWORD *)(a1 + 12) )
                break;
              v28 = *(_QWORD *)(a1 + 24) + 32LL * i;
              v29 = *(_QWORD *)(v28 + 16);
              if ( v29 )
                *(_QWORD *)(v29 + 32) = v28;
            }
            v38 = --v15;
          }
LABEL_36:
          v19 = v31;
          goto LABEL_57;
        }
        v19 = 0;
LABEL_57:
        if ( !a4 )
          ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
        return v19;
      }
      v16[1] = a3;
      if ( v18 == -1 && v16[2] )
        NtfsUnloadMcbEntry(a1, v15);
      LOBYTE(v17) = 1;
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, v15, v17) )
      {
        v19 = 0;
        goto LABEL_57;
      }
      if ( v18 + 1 < a2 && v18 != -1 )
      {
        LOBYTE(v20) = 1;
        if ( !(unsigned __int8)NtfsInsertNewRange(a1, v18 + 1, v10, v20) )
        {
          v19 = 0;
          goto LABEL_57;
        }
      }
    }
    v19 = 1;
    goto LABEL_57;
  }
  if ( !a4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
