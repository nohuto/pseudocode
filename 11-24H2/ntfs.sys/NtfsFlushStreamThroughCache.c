/*
 * XREFs of NtfsFlushStreamThroughCache
 * Callers:
 *     NtfsSetCompression
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckForReservedClusters
 *     NtfsCreateInternalAttributeStream
 *     NtfsFlushUserStream
 *     NtfsFreeReservedClusters
 *     NtfsGetAttributeListSize
 *     NtfsIsRangeAllocated
 *     NtfsLockFsRtlHeader
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _FILE_OBJECT *FileObject; // rcx
  __int64 v11; // rsi
  _BYTE *v12; // r13
  int v13; // eax
  unsigned int v14; // r12d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r12
  LONGLONG QuadPart; // rdx
  LONGLONG v19; // rsi
  bool v20; // cc
  __int64 v22; // rcx
  char v23; // cl
  LONGLONG v24; // r15
  __int64 v25; // r13
  char IsRangeAllocated; // al
  LONGLONG v27; // r11
  LONGLONG v28; // rcx
  LONGLONG v29; // rdx
  LONGLONG v30; // r9
  int v31; // r8d
  signed __int64 v32; // rdx
  int v33; // r9d
  signed __int64 v34; // rcx
  signed __int64 *v35; // r8
  signed __int64 v36; // r10
  __int64 v37; // rax
  signed __int64 v38; // rdx
  _QWORD *v39; // rcx
  signed __int64 v40; // r10
  LONGLONG v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+30h] [rbp-78h] BYREF
  PMDL v44; // [rsp+38h] [rbp-70h] BYREF
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  __int64 v46; // [rsp+48h] [rbp-60h]
  _FILE_OBJECT *v47; // [rsp+50h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-50h] BYREF

  v44 = 0LL;
  MdlChain = 0LL;
  IoStatus = 0LL;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  v47 = FileObject;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v46 = v11;
  v12 = a7;
  while ( 1 )
  {
    CcCanIWrite(FileObject, 0x40000u, 1u, 0);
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
    {
      break;
    }
    v14 = 0;
    if ( (v13 & 0x40) != 0 || (v15 = *(_QWORD *)(a3 + 184), !*(_WORD *)(v15 + 188)) )
    {
      v14 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12179Du);
      }
      return v14;
    }
    v16 = *(_DWORD *)(a3 + 200);
    if ( (v16 & 8) != 0
      || (v16 & 0x80000) != 0 && (dword_1400999B8 & 0x200) == 0 && NtfsGetAttributeListSize(a1, v15) > qword_140099D98 )
    {
      return v14;
    }
    if ( *(_DWORD *)(a3 + 452) )
    {
      a4->QuadPart &= -*(_DWORD *)(v11 + 4808);
    }
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, 0LL, 0LL);
    }
    v17 = v46;
    do
    {
      QuadPart = a4->QuadPart;
      v19 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      v20 = v19 <= 0;
      if ( v19 <= 0 )
      {
        break;
      }
      if ( v19 + (QuadPart & 0x3FFFF) > 0x40000 )
      {
        v19 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      }
      if ( *(__int16 *)(a3 + 460) >= 0 )
      {
        goto LABEL_19;
      }
      v43 = 0LL;
      v23 = *(_BYTE *)(v17 + 488);
      v24 = QuadPart >> v23;
      v25 = (v19 + QuadPart + *(unsigned int *)(v17 + 480)) >> v23;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      NtfsPreloadAllocationInternal(a1, a3, 0, v24, v25 - 1, 0LL);
      while ( 1 )
      {
        IsRangeAllocated = NtfsIsRangeAllocated(a3, v24, v25, 1, &v43);
        v27 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v17 + 488));
        v28 = v27;
        if ( IsRangeAllocated )
        {
          break;
        }
        v29 = a4->QuadPart;
        v30 = *(_QWORD *)(a3 + 40);
        if ( v27 + a4->QuadPart > v30 && v29 <= v30 )
        {
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
          {
            v29 = a4->QuadPart;
            v30 = *(_QWORD *)(a3 + 40);
          }
          v31 = *(_DWORD *)(a3 + 200);
          if ( (v31 & 0x20000) != 0 )
          {
            v38 = v27 + v29;
            v39 = (_QWORD *)(a3 + 464);
            v40 = *(_QWORD *)(a3 + 464);
            if ( v40 >= v38 )
            {
              if ( v30 <= v38 )
              {
                goto LABEL_43;
              }
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                if ( v38 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v38 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v40 )
                  {
                    *(_QWORD *)(a3 + 464) = ((unsigned int)v27 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  }
                  goto LABEL_43;
                }
                if ( (v31 & 0x200) != 0 && v40 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v39 = (_QWORD *)(a3 + 464);
                }
              }
            }
            *v39 = a4->QuadPart + (unsigned int)v27;
          }
LABEL_43:
          *(_QWORD *)(a3 + 40) = a4->QuadPart + (unsigned int)v27;
          v32 = *(_QWORD *)(a3 + 32);
          if ( *(_QWORD *)(a3 + 40) <= v32 )
          {
            goto LABEL_52;
          }
          if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
          {
            v32 = *(_QWORD *)(a3 + 32);
          }
          v33 = *(_DWORD *)(a3 + 200);
          v34 = v32;
          if ( (v33 & 0x20000) != 0 )
          {
            v35 = (signed __int64 *)(a3 + 464);
            v36 = *(_QWORD *)(a3 + 464);
            if ( v36 < v32 )
            {
              goto LABEL_50;
            }
            if ( *(_QWORD *)(a3 + 40) > v32 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                goto LABEL_50;
              }
              if ( v32 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v32 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v36 )
                {
                  v34 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_51;
              }
              if ( (v33 & 0x200) != 0 && v36 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v35 = (signed __int64 *)(a3 + 464);
              }
LABEL_50:
              v34 = *(_QWORD *)(a3 + 32);
              *v35 = v34;
            }
          }
LABEL_51:
          *(_QWORD *)(a3 + 40) = v34;
        }
LABEL_52:
        if ( v25 - v24 <= v43 )
        {
          v19 = 0LL;
          a4->QuadPart += (v25 - v24) << *(_BYTE *)(v17 + 488);
          goto LABEL_55;
        }
        if ( NtfsCheckForReservedClusters(a3, v24, &v43) && v43 < *(unsigned int *)(v17 + 4812) )
        {
          v41 = *(unsigned int *)(v17 + 4808);
          if ( v19 > v41 )
          {
            v19 = (unsigned int)v41;
          }
          goto LABEL_55;
        }
        v24 += v43;
        v37 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v17 + 488));
        a4->QuadPart += v37;
        v19 -= v37;
        if ( !v19 )
        {
          goto LABEL_55;
        }
      }
      if ( v19 <= v27 )
      {
        v28 = v19;
      }
      v19 = v28;
LABEL_55:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
LABEL_19:
      v20 = v19 <= 0;
    }
    while ( !v19 );
    v14 = 0;
    if ( v20 )
    {
      return v14;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(a3 + 452) && !NtfsReserveClusters(a1, a3, a4->QuadPart, v19, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x121896u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000188, 0LL, 0LL, 1185942LL);
      }
      NtfsAllocateDiskFullContext(a1, v19, 0x275001218A1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x1218A2u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000007F, 0LL, 0LL, 1185954LL);
    }
    MdlChain = 0LL;
    v44 = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(PFILE_OBJECT *)(a3 + 280), a4, v19, 0, &MdlChain, &IoStatus);
    if ( IoStatus.Status >= 0 )
    {
      FsRtlPrepareMdlWriteEx(*(PFILE_OBJECT *)(a3 + 280), a4, v19, 0, &v44, &IoStatus);
    }
    if ( v44 )
    {
      CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 280), a4, v44);
    }
    if ( MdlChain )
    {
      CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 280), MdlChain);
    }
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    a2->IoStatus.Status = NtfsFlushUserStream(a1, a3, a4, v19, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
    {
      *(_DWORD *)(a1 + 384) = 13;
    }
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
    if ( *(_DWORD *)(a3 + 452) )
    {
      NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v19, 1);
    }
    a4->QuadPart += v19;
    if ( a4->QuadPart == *(_QWORD *)(a3 + 32) )
    {
      return v14;
    }
    NtfsUnlockFsRtlHeader(a1, a3);
    NtfsReleasePagingResourcePriv(v22, a3);
    v12 = a7;
    *a7 = 0;
    v11 = v46;
    FileObject = v47;
  }
  v14 = -1073741816;
LABEL_76:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12178Cu);
  }
  NtfsUnlockFsRtlHeader(a1, a3);
  NtfsReleasePagingResourcePriv(v42, a3);
  *v12 = 0;
  return v14;
}
