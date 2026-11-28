/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1401C998C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushCacheOnNewStack @ 0x1401C8F80 (NtfsFlushCacheOnNewStack.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsIsRangeAllocated @ 0x1401CBC4C (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1401CD8E8 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r15
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned int i; // eax
  __int64 v13; // rdx
  int v14; // eax
  signed int v15; // eax
  SIZE_T v16; // r12
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi
  volatile void *v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r14
  __int64 v22; // r12
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r8
  __int64 v27; // r10
  LONGLONG v28; // r15
  __int64 v29; // r9
  __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // r9d
  int v36; // r9d
  __int64 v37; // rax
  char IsRangeAllocated; // al
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // al
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  LONGLONG v49; // rbx
  char v50; // cl
  char v51; // cl
  __int64 v52; // rcx
  _QWORD *v54; // rcx
  unsigned int v55; // r8d
  char v56; // [rsp+31h] [rbp-D7h]
  char v57; // [rsp+32h] [rbp-D6h]
  char v58; // [rsp+33h] [rbp-D5h]
  unsigned int v59; // [rsp+34h] [rbp-D4h]
  __int64 v60; // [rsp+40h] [rbp-C8h]
  __int64 v61; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v62; // [rsp+50h] [rbp-B8h]
  _QWORD *v63; // [rsp+58h] [rbp-B0h]
  __int64 v64; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h]
  unsigned int v66; // [rsp+70h] [rbp-98h]
  __int64 v67; // [rsp+78h] [rbp-90h]
  __int64 v68; // [rsp+80h] [rbp-88h]
  LONGLONG v69; // [rsp+88h] [rbp-80h] BYREF
  __int64 v70; // [rsp+90h] [rbp-78h]
  LONGLONG v71; // [rsp+98h] [rbp-70h]
  __int64 v72; // [rsp+A0h] [rbp-68h]
  __int64 v73; // [rsp+A8h] [rbp-60h]
  __int64 v74; // [rsp+B0h] [rbp-58h]
  __int64 v75; // [rsp+B8h] [rbp-50h]
  __int64 v76; // [rsp+C0h] [rbp-48h]
  __int64 v77; // [rsp+C8h] [rbp-40h]
  __int64 v79; // [rsp+120h] [rbp+18h]
  BOOLEAN CanFileBeTruncated; // [rsp+120h] [rbp+18h]
  unsigned int v81; // [rsp+128h] [rbp+20h]

  v3 = a2;
  v5 = *(_QWORD *)(a2 + 184);
  v56 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v77 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v60 = *(_QWORD *)(v7 + 192);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v60 = 0LL;
    v8 = 0LL;
    v9 = 1;
  }
  v10 = 2LL;
  if ( v9 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123304u);
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v3 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1192709;
    goto LABEL_132;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123311u);
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v3 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1192722;
LABEL_132:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v55);
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(v7 + 184);
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v11, a3) )
  {
    for ( i = 0; i < 2; ++i )
    {
      v13 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v13 || v13 == v11 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v11;
        break;
      }
    }
  }
  v14 = *(_DWORD *)(v7 + 512);
  if ( (v14 & 0x10000) != 0 )
    v15 = -1073741202;
  else
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v59 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0x12332Bu);
    goto LABEL_103;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123336u);
    v59 = -1073741811;
    goto LABEL_103;
  }
  v16 = *(unsigned int *)(v5 + 8);
  v81 = *(_DWORD *)(v5 + 8);
  v66 = v81;
  v17 = NtfsMapUserBuffer(v3, 16);
  v63 = v17;
  v18 = v17 - 2;
  v62 = v17 - 2;
  v19 = *(volatile void **)(v5 + 32);
  if ( *(_BYTE *)(v3 + 64) )
  {
    ProbeForRead(v19, *(unsigned int *)(v5 + 16), 4u);
    ProbeForWrite(v17, v16, 4u);
  }
  else if ( v19 != (volatile void *)(((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v17 != (_QWORD *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12335Cu);
    v59 = -1073741592;
    goto LABEL_57;
  }
  v20 = *(__int64 **)(v5 + 32);
  v21 = *v20;
  v68 = v21;
  v75 = v21;
  v22 = v20[1];
  v73 = v22;
  if ( v22 < 0 || v21 < 0 || v22 > 0x7FFFFFFFFFFFFFFFLL - v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123373u);
    v59 = -1073741811;
    goto LABEL_57;
  }
  if ( !v22 )
    goto LABEL_95;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v56 = 1;
  FsRtlAcquireHeaderMutex(v7 + 120, v7 + 160);
  v23 = *(_QWORD *)(v7 + 32);
  v24 = v7 + 160;
  v25 = v7 + 120;
  if ( v21 >= v23 )
  {
    FsRtlReleaseHeaderMutex(v25, v24);
    goto LABEL_95;
  }
  if ( v23 - v21 < v22 )
    v22 = v23 - v21;
  v73 = v22;
  FsRtlReleaseHeaderMutex(v25, v24);
  if ( *(__int16 *)(v7 + 460) >= 0 || (*(_DWORD *)(v7 + 200) & 8) != 0 )
  {
    if ( v81 >= 0x10 )
    {
      LODWORD(v18) = (_DWORD)v17;
      v62 = v17;
      *v17 = v21;
      v17[1] = v22;
      *(_QWORD *)(v3 + 56) = 16LL;
      goto LABEL_95;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1233A1u);
    v59 = -1073741789;
LABEL_57:
    LODWORD(v18) = (_DWORD)v62;
    LODWORD(v17) = (_DWORD)v63;
    goto LABEL_95;
  }
  v72 = -1LL;
  v26 = *(_BYTE *)(v60 + 488);
  v67 = v21 >> v26;
  v27 = -*(_DWORD *)(v60 + 4812);
  v28 = v27 & (v21 >> v26);
  v67 = v28;
  v29 = *(unsigned int *)(v60 + 4808);
  v30 = v22 + v21;
  if ( v30 >= (__int64)(0x8000000000000000uLL - v29) )
    v31 = ((__int64)((*(_DWORD *)(v60 + 480) & (unsigned int)(v22 + v68)) + (_DWORD)v29 - 1) >> v26) + (v30 >> v26);
  else
    v31 = (v29 + v22 + v68 - 1) >> v26;
  v32 = (v27 & v31) - v28;
  v33 = 0x80000000LL >> v26;
  v76 = 0x80000000LL >> v26;
  while ( 2 )
  {
    v74 = v33;
    v34 = v33;
    if ( v33 > v32 )
      v34 = v32;
    v65 = v34;
    v74 = v34;
    v32 -= v34;
    v79 = v28 + v34 - 1;
    NtfsPreloadAllocationInternal(a1, v7, 0, v28, v79, 0LL);
    if ( ((*(_BYTE *)(v7 + 4) >> 5) & ((*(_DWORD *)(v7 + 200) & 0x40000) != 0)) != 0 )
    {
      v64 = 0LL;
      v48 = v65;
      v70 = v65;
      v69 = 0LL;
      v49 = v28;
      v71 = v28;
      v58 = 0;
      while ( 1 )
      {
        LOBYTE(v35) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v7, v49, (int)v49 + v48, v35, (__int64)&v64) )
        {
          v50 = v58;
        }
        else
        {
          if ( !*(_QWORD *)(v7 + 280) )
            NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
          v51 = *(_BYTE *)(v60 + 488);
          v69 = v49 << v51;
          NtfsFlushCacheOnNewStack(*(_QWORD *)(v7 + 288) + 16LL, (__int64)&v69, v64 << v51, (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx(a1, v7, 0);
          v56 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v50 = 1;
          v58 = 1;
          v49 = v71;
        }
        if ( v70 <= v64 )
          break;
        v48 = v70 - v64;
        v70 -= v64;
        v49 += v64;
        v71 = v49;
      }
      if ( v50 )
        NtfsPreloadAllocationInternal(a1, v7, 0, v28, v79, 0LL);
      v17 = v63;
    }
    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 288) + 16LL), 0LL);
    LODWORD(v37) = v65;
    while ( 1 )
    {
      v61 = 0LL;
      LOBYTE(v36) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v7, v28, (int)v37 + (int)v28, v36, (__int64)&v61);
      v57 = IsRangeAllocated;
      if ( CanFileBeTruncated && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v7, v28, &v61) )
      {
        v39 = v61;
        v40 = v60;
LABEL_37:
        v41 = v57;
        goto LABEL_38;
      }
      v40 = v60;
      v47 = *(unsigned int *)(v60 + 4812);
      v39 = v61;
      if ( v61 >= v47 )
        goto LABEL_37;
      v41 = 1;
      v39 = (unsigned int)v47;
      v61 = *(unsigned int *)(v60 + 4812);
LABEL_38:
      if ( v41 )
      {
        if ( v72 == v28 )
        {
          v46 = v18[1] + (v39 << *(_BYTE *)(v40 + 488));
        }
        else
        {
          v45 = v81;
          if ( v81 < 0x10 )
          {
            if ( v18 + 2 == v17 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12348Eu);
              v59 = -1073741789;
            }
            else
            {
              v59 = -2147483643;
            }
            v44 = v75;
            v22 = v73;
            v18 = v62;
            v17 = v63;
            goto LABEL_44;
          }
          v81 -= 16;
          v66 = v45 - 16;
          v18 += 2;
          v62 = v18;
          *v18 = v28 << *(_BYTE *)(v40 + 488);
          v46 = v39 << *(_BYTE *)(v40 + 488);
        }
        v18[1] = v46;
        v28 += v39;
        v67 = v28;
        v72 = v28;
      }
      else
      {
        v28 += v39;
        v67 = v28;
      }
      FsRtlAcquireHeaderMutex(v7 + 120, v7 + 160);
      v42 = v7 + 160;
      v43 = v7 + 120;
      if ( v28 << *(_BYTE *)(v60 + 488) >= *(_QWORD *)(v7 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v43, v42);
      v37 = v65 - v61;
      v65 = v37;
      v74 = v37;
      if ( v37 <= 0 )
        goto LABEL_42;
    }
    FsRtlReleaseHeaderMutex(v43, v42);
    v32 = 0LL;
LABEL_42:
    v33 = v76;
    if ( v32 )
      continue;
    break;
  }
  v44 = v68;
LABEL_44:
  if ( v18 == v17 - 2 )
  {
    v3 = a2;
  }
  else
  {
    if ( *v17 < v44 )
    {
      v17[1] += *v17 - v44;
      *v17 = v44;
    }
    if ( *v18 + v18[1] > v22 + v44 )
      v18[1] = v44 + v22 - *v18;
    v3 = a2;
  }
LABEL_95:
  *(_QWORD *)(v3 + 56) = (unsigned int)((_DWORD)v18 - (_DWORD)v17 + 16);
  v10 = 2LL;
LABEL_103:
  v52 = *(_QWORD *)(v7 + 184);
  if ( *(_WORD *)v52 != 1794 )
    v52 = *(_QWORD *)(v52 + 184);
  ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
  if ( a1 )
  {
    v54 = (_QWORD *)(a1 + 40);
    do
    {
      if ( *v54 == *(_QWORD *)(v7 + 184) )
        *v54 = 0LL;
      ++v54;
      --v10;
    }
    while ( v10 );
  }
  if ( v56 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  if ( NtfsStatusDebugFlags && v59 && v59 != 294 && v59 - 298 > 1 && v59 + 2147483643 > 1 && v59 != 259 )
    NtfsStatusTraceAndDebugInternal(a1, v59, 0x123509u);
  NtfsExtendedCompleteRequestInternal(a1, v3, v59, v3 != 0, (v59 & 0x80000000) == 0);
  return v59;
}
