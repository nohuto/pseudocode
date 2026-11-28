/*
 * XREFs of NtfsInitializeMftZone @ 0x14017CFB8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D7B4 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsFindFreeBitmapRun @ 0x140170BD0 (NtfsFindFreeBitmapRun.c)
 *     NtfsRemoveCachedRun @ 0x140175340 (NtfsRemoveCachedRun.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x14017C8A0 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsLookupCachedLcnInTier @ 0x14021D630 (NtfsLookupCachedLcnInTier.c)
 */

signed __int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, char *a4)
{
  __int64 *v4; // r12
  char *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // r9
  char v13; // r13
  unsigned int i; // r10d
  _QWORD *j; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rax
  _QWORD *k; // rcx
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rdx
  char v27; // al
  unsigned __int8 v28; // r14
  char v29; // r13
  char v30; // al
  __int64 v31; // r14
  unsigned __int8 m; // di
  signed __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // [rsp+48h] [rbp-21h]
  signed __int64 v37; // [rsp+50h] [rbp-19h] BYREF
  LONGLONG v38; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-9h]
  LONGLONG v40; // [rsp+68h] [rbp-1h] BYREF
  char v41; // [rsp+70h] [rbp+7h] BYREF
  char v43; // [rsp+D8h] [rbp+6Fh] BYREF
  char v44; // [rsp+E0h] [rbp+77h]
  __int64 v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = (__int64 *)&v41;
  v45 = 0LL;
  v38 = 0LL;
  if ( a3 )
    v4 = a3;
  v40 = 0LL;
  v37 = 0LL;
  v6 = &v43;
  v7 = 0LL;
  if ( a4 )
    v6 = a4;
  v8 = 0LL;
  *v4 = 0LL;
  v9 = 0LL;
  v10 = *(_QWORD *)(a2 + 536);
  v39 = v6;
  v11 = v10;
  if ( !v10 )
    v11 = *(_QWORD *)(a2 + 528);
  v12 = 0LL;
  v43 = 0;
  v13 = 0;
  v44 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v10 )
        break;
      v11 = *(_QWORD *)(a2 + 528);
    }
    v7 = 0LL;
    for ( j = *(_QWORD **)(v11 + 72); j != (_QWORD *)(v11 + 72); j = (_QWORD *)*j )
    {
      v16 = j[4];
      if ( v16 )
      {
        if ( v7 < v16 >> 4 )
        {
          v7 = (unsigned __int64)v16 >> 4;
          v9 = (unsigned __int64)v16 >> 3;
        }
        if ( v11 == v10 && v12 < v7 )
        {
          v12 = v7;
          v8 = v9;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
          goto LABEL_23;
      }
    }
  }
LABEL_23:
  if ( v12 > v7 && v10 )
  {
    v11 = v10;
LABEL_27:
    v10 = *(_QWORD *)(a2 + 528);
    goto LABEL_28;
  }
  v8 = v9;
  v12 = v7;
  if ( v10 == v11 )
    goto LABEL_27;
LABEL_28:
  v17 = *(unsigned int *)(a2 + 356);
  if ( v12 * v17 > 209715200 )
    v12 = 0xC800000 / (unsigned int)v17;
  if ( (__int64)(v8 * v17) > 209715200 )
    v8 = 0xC800000 / (unsigned int)v17;
  v18 = *(_QWORD *)(a2 + 48);
  v19 = (unsigned int)NtfsMftZoneMultiplier * v8;
  v20 = *(__int64 *)(v18 + 24) >> *(_BYTE *)(a2 + 488);
  if ( v19 <= v20 + v12 )
    v21 = v12;
  else
    v21 = v19 - v20;
  NtfsLookupLastNtfsMcbEntry(v18 + 400, &v40, &v38);
  if ( v38 )
    v22 = v38 + 1;
  else
    v22 = 32LL;
  v38 = v22;
  if ( v11 && *(_QWORD *)(v11 + 32) )
  {
    for ( k = *(_QWORD **)(v11 + 72); k != (_QWORD *)(v11 + 72); k = (_QWORD *)*k )
    {
      if ( k[4] && v22 >= k[2] && v22 <= k[3] )
      {
        if ( v22 == -1 )
          break;
        v24 = NtfsLookupCachedLcnInTier((unsigned int)&v37, v11, v22, 0, (__int64)&v37, (__int64)&v45, 0LL);
        v26 = v45;
        if ( !v24 )
        {
          v44 = 1;
          goto LABEL_54;
        }
        if ( v45 < v21 )
        {
          v26 = 0LL;
          v13 = 1;
          v45 = 0LL;
          goto LABEL_54;
        }
        goto LABEL_53;
      }
    }
  }
  v27 = NtfsLookupCachedLcnByLengthInTier((__int64)&v37, v11, 0LL, 0LL, v21, 1, v22, &v37, &v45, v36);
  v26 = v45;
  if ( v27 )
LABEL_53:
    *v4 = v11;
  else
    v13 = 1;
LABEL_54:
  v28 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
        goto LABEL_65;
      NtfsFindFreeBitmapRun(a1, a2, v11, v21, v38, v28 | 4, &v37, &v45);
      v26 = v45;
      if ( v28 || v45 >= v21 )
      {
        if ( v45 )
        {
          *v4 = v11;
          goto LABEL_65;
        }
        if ( v28 )
          break;
      }
      if ( !v45 )
        break;
      v28 = 1;
      v26 = 0LL;
      v45 = 0LL;
      v13 = 1;
    }
    v26 = 0LL;
    v45 = 0LL;
    if ( v10 )
    {
      v29 = 1;
      v43 = 1;
      goto LABEL_66;
    }
LABEL_65:
    v29 = v43;
LABEL_66:
    if ( !v44 )
      goto LABEL_70;
    v44 = 0;
    v30 = NtfsLookupCachedLcnByLengthInTier(v25, v11, 0LL, 0LL, v21, 1, v38, &v37, &v45, v36);
    v26 = v45;
    if ( v30 )
      break;
    v13 = 1;
  }
  *v4 = v11;
LABEL_70:
  if ( v29 )
  {
    v31 = a1;
    if ( NtfsLookupCachedLcnByLengthInTier(v25, v10, 0LL, 0LL, v21, 1, v38, &v37, &v45, v36) )
    {
      v26 = v45;
      *v4 = v10;
    }
    else
    {
      for ( m = 0; ; m = 1 )
      {
        NtfsFindFreeBitmapRun(a1, a2, v10, v21, v38, m | 4, &v37, &v45);
        v26 = v45;
        if ( m || v45 >= v21 )
          break;
        v45 = 0LL;
      }
      if ( v45 )
        *v4 = v10;
    }
  }
  else
  {
    v31 = a1;
  }
  if ( v26 > v21 )
  {
    v26 = v21;
    v45 = v21;
  }
  if ( v26 )
  {
    v34 = v37;
    *(_QWORD *)(a2 + 1488) = v37 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v26 + v34 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v39 = v26;
    v35 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v35 )
      *(_QWORD *)(a2 + 1496) = (v35 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x4000);
    NtfsRemoveCachedRun(v31, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v37;
  }
  else
  {
    *v39 = 0LL;
    return 0LL;
  }
}
