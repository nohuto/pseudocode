/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1401CBDEC
 * Callers:
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLockFsRtlHeader @ 0x14001F9F0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeReservedClusters @ 0x140132DB0 (NtfsFreeReservedClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsIsRangeAllocated @ 0x1401CBB6C (NtfsIsRangeAllocated.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsCheckForReservedClusters @ 0x1401CD808 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        int a5,
        int a6,
        _BYTE *a7)
{
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // rsi
  _BYTE *v12; // r13
  int v13; // eax
  unsigned int v14; // r12d
  int v15; // eax
  __int64 v16; // r12
  __int64 QuadPart; // rdx
  __int64 v18; // rsi
  bool v19; // cc
  __int64 v21; // rcx
  char v22; // cl
  LONGLONG v23; // r15
  __int64 v24; // r13
  char IsRangeAllocated; // al
  __int64 v26; // r11
  __int64 v27; // rcx
  LONGLONG v28; // rdx
  LONGLONG v29; // r9
  int v30; // r8d
  signed __int64 v31; // rdx
  int v32; // r9d
  signed __int64 v33; // rcx
  signed __int64 *v34; // r8
  signed __int64 v35; // r10
  __int64 v36; // rax
  signed __int64 v37; // rdx
  _QWORD *v38; // rcx
  signed __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v44; // [rsp+40h] [rbp-68h] BYREF
  __int64 v45; // [rsp+48h] [rbp-60h]
  _FILE_OBJECT *v46; // [rsp+50h] [rbp-58h]
  _OWORD v47[5]; // [rsp+58h] [rbp-50h] BYREF

  MdlChain = 0LL;
  v44 = 0LL;
  v47[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v46 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v45 = v11;
  v12 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, a3);
    v13 = *(_DWORD *)(a3 + 512);
    if ( (v13 & 0x10000) != 0 )
    {
      v14 = -1073741202;
      goto LABEL_76;
    }
    if ( (v13 & 0x1000000) != 0 )
      break;
    v14 = 0;
    if ( (v13 & 0x40) != 0 || !*(_WORD *)(*(_QWORD *)(a3 + 184) + 188LL) )
    {
      v14 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12179Du);
      return v14;
    }
    v15 = *(_DWORD *)(a3 + 200);
    if ( (v15 & 8) != 0
      || (v15 & 0x80000) != 0 && (dword_140099978 & 0x200) == 0 && NtfsGetAttributeListSize(a1) > qword_140099D58 )
    {
      return v14;
    }
    if ( *(_DWORD *)(a3 + 452) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4808);
    if ( !*(_QWORD *)(a3 + 280) )
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, 0LL, 0LL);
    v16 = v45;
    do
    {
      QuadPart = a4->QuadPart;
      v18 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      v19 = v18 <= 0;
      if ( v18 <= 0 )
        break;
      if ( v18 + (QuadPart & 0x3FFFF) > 0x40000 )
        v18 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(a3 + 460) >= 0 )
        goto LABEL_19;
      v42 = 0LL;
      v22 = *(_BYTE *)(v16 + 488);
      v23 = QuadPart >> v22;
      v24 = (v18 + QuadPart + *(unsigned int *)(v16 + 480)) >> v22;
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      NtfsPreloadAllocationInternal(a1, a3, 0, v23, v24 - 1, 0LL);
      while ( 1 )
      {
        IsRangeAllocated = NtfsIsRangeAllocated(a3, v23, v24, 1, &v42);
        v26 = (unsigned int)((_DWORD)v42 << *(_DWORD *)(v16 + 488));
        v27 = v26;
        if ( IsRangeAllocated )
          break;
        v28 = a4->QuadPart;
        v29 = *(_QWORD *)(a3 + 40);
        if ( v26 + a4->QuadPart > v29 && v28 <= v29 )
        {
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
          {
            v28 = a4->QuadPart;
            v29 = *(_QWORD *)(a3 + 40);
          }
          v30 = *(_DWORD *)(a3 + 200);
          if ( (v30 & 0x20000) != 0 )
          {
            v37 = v26 + v28;
            v38 = (_QWORD *)(a3 + 464);
            v39 = *(_QWORD *)(a3 + 464);
            if ( v39 >= v37 )
            {
              if ( v29 <= v37 )
                goto LABEL_43;
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                if ( v37 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
                    *(_QWORD *)(a3 + 464) = ((unsigned int)v26 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_43;
                }
                if ( (v30 & 0x200) != 0 && v39 != 0x7FFFFFFFFFFFFFFFLL )
                  v38 = (_QWORD *)(a3 + 464);
              }
            }
            *v38 = a4->QuadPart + (unsigned int)v26;
          }
LABEL_43:
          *(_QWORD *)(a3 + 40) = a4->QuadPart + (unsigned int)v26;
          v31 = *(_QWORD *)(a3 + 32);
          if ( *(_QWORD *)(a3 + 40) <= v31 )
            goto LABEL_52;
          if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
            v31 = *(_QWORD *)(a3 + 32);
          v32 = *(_DWORD *)(a3 + 200);
          v33 = v31;
          if ( (v32 & 0x20000) != 0 )
          {
            v34 = (signed __int64 *)(a3 + 464);
            v35 = *(_QWORD *)(a3 + 464);
            if ( v35 < v31 )
              goto LABEL_50;
            if ( *(_QWORD *)(a3 + 40) > v31 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
                goto LABEL_50;
              if ( v31 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v31 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v35 )
                {
                  v33 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_51;
              }
              if ( (v32 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL )
                v34 = (signed __int64 *)(a3 + 464);
LABEL_50:
              v33 = *(_QWORD *)(a3 + 32);
              *v34 = v33;
            }
          }
LABEL_51:
          *(_QWORD *)(a3 + 40) = v33;
        }
LABEL_52:
        if ( v24 - v23 <= v42 )
        {
          v18 = 0LL;
          a4->QuadPart += (v24 - v23) << *(_BYTE *)(v16 + 488);
          goto LABEL_55;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(a3, v23, &v42) && v42 < *(unsigned int *)(v16 + 4812) )
        {
          v40 = *(unsigned int *)(v16 + 4808);
          if ( v18 > v40 )
            v18 = (unsigned int)v40;
          goto LABEL_55;
        }
        v23 += v42;
        v36 = (unsigned int)((_DWORD)v42 << *(_DWORD *)(v16 + 488));
        a4->QuadPart += v36;
        v18 -= v36;
        if ( !v18 )
          goto LABEL_55;
      }
      if ( v18 <= v26 )
        v27 = v18;
      v18 = v27;
LABEL_55:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
LABEL_19:
      v19 = v18 <= 0;
    }
    while ( !v18 );
    v14 = 0;
    if ( v19 )
      return v14;
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(a3 + 452) && !(unsigned __int8)NtfsReserveClusters(a1, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121896u);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185942LL);
      }
      NtfsAllocateDiskFullContext(a1, v18, 0x275001218A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x1218A2u);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185954LL);
    }
    v44 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(a3 + 280), a4, (unsigned int)v18, 0LL, &v44, v47);
    if ( SLODWORD(v47[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(a3 + 280), a4, (unsigned int)v18, 0LL, &MdlChain, v47);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 280), a4, MdlChain);
    if ( v44 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 280), v44);
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v47);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, a3, a4, v18, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      *(_DWORD *)(a1 + 384) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    if ( *(_DWORD *)(a3 + 452) )
      NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v18, 1);
    a4->QuadPart += v18;
    if ( a4->QuadPart == *(_QWORD *)(a3 + 32) )
      return v14;
    NtfsUnlockFsRtlHeader(a1, a3);
    NtfsReleasePagingResourcePriv(v21, a3);
    v12 = a7;
    *a7 = 0;
    v11 = v45;
    v10 = v46;
  }
  v14 = -1073741816;
LABEL_76:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12178Cu);
  NtfsUnlockFsRtlHeader(a1, a3);
  NtfsReleasePagingResourcePriv(v41, a3);
  *v12 = 0;
  return v14;
}
