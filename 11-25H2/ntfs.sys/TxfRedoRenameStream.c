/*
 * XREFs of TxfRedoRenameStream
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsFlushFcb
 *     NtfsGrowNameBuffer
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfCloseHandlesForTransaction
 *     TxfOpenFileCheckId
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoRenameStream(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  char v7; // r13
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned int i; // eax
  __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // edx
  int v28; // edx
  __int64 v29; // r8
  bool v30; // zf
  int v31; // ecx
  __int64 v32; // rdx
  bool v33; // zf
  int v34; // [rsp+20h] [rbp-168h]
  char v35; // [rsp+70h] [rbp-118h]
  __int64 v36; // [rsp+78h] [rbp-110h] BYREF
  char v37; // [rsp+80h] [rbp-108h] BYREF
  char v38; // [rsp+81h] [rbp-107h]
  signed int v39; // [rsp+84h] [rbp-104h]
  unsigned int v40; // [rsp+88h] [rbp-100h]
  int v41[2]; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN plsn1; // [rsp+98h] [rbp-F0h] BYREF
  PFILE_OBJECT v43; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v46; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v49; // [rsp+D8h] [rbp-B0h]
  __int64 v50[19]; // [rsp+F0h] [rbp-98h] BYREF

  plsn1.Internal = 0LL;
  v47 = 0LL;
  v43 = 0LL;
  v49 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  *(_QWORD *)v41 = 0LL;
  v44 = 0LL;
  v36 = 0LL;
  v45 = 0LL;
  v37 = 0;
  v7 = 0;
  v38 = 0;
  memset(v50, 0, 0x58uLL);
  WORD1(v49) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v49) = WORD1(v49);
  if ( WORD1(v49) )
  {
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)&v49 + 1) = v8;
  v46.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v46.Length = v46.MaximumLength;
  if ( v46.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v9 = 0LL;
  }
  v46.Buffer = v9;
  v39 = TxfOpenFileCheckId(
          a1,
          a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v37,
          &v47,
          &v43);
  if ( v39 >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v43, &v48, v41, &v44, &v45, 1);
    v11 = *(_QWORD *)v41;
    if ( !*(_QWORD *)(*(_QWORD *)v41 + 112LL) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v41, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, v11, 0);
      NtfsReleaseFcbEx((__int64)a1, v11, 0);
    }
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v11, 1u) )
    {
      v40 = 0;
      for ( i = 0; ; ++i )
      {
        v40 = i;
        if ( i >= 2 )
        {
          break;
        }
        v13 = *((_QWORD *)&a1[2].Blink + i);
        if ( !v13 || v13 == v11 )
        {
          *((_QWORD *)&a1[2].Blink + i) = v11;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v11, 0LL, 0);
    v14 = v44;
    if ( (*(_DWORD *)(v44 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315561u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, *(__int64 *)v41, 3233121LL);
    }
    plsn1.Internal = *(_QWORD *)(v11 + 240);
    if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), (const CLFS_LSN *)(v11 + 256)) )
    {
      plsn1.Internal = *(_QWORD *)(v11 + 256);
    }
    if ( ClfsLsnLess(&plsn1, a4) && !v37 )
    {
      NtfsFlushFcb(a1, v11, 0);
      v35 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              *(unsigned int *)(a3 + 108),
              &v46,
              0LL,
              1u,
              0LL,
              0,
              (__int64)v50);
      v39 = NtOfsCreateAttributeEx((__int64)a1, v11, &v46, 0x80u, 1, 0, (__int16 **)&v36);
      if ( v39 < 0 )
      {
        v15 = v39;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v39 < 0xFFFFFFED
          && v39 != -1073741802
          && v39 != -1073741807
          && (unsigned int)(v39 + 2147483643) > 1
          && v39 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v39, 0x3155A5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v15, 0LL, *(__int64 *)v41, 3233189LL);
      }
      v16 = v36;
      if ( *(_QWORD *)(v36 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3155B5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, *(__int64 *)v41, 3233205LL);
      }
      v17 = *(_QWORD *)(v11 + 120);
      if ( v17 )
      {
        NtfsAcquireQuotaControl((__int64)a1, v17);
      }
      NtfsSnapshotScb(a1, v14);
      NtfsSnapshotScb(a1, v16);
      if ( !*(_WORD *)(v14 + 264) || !*(_WORD *)(v16 + 264) )
      {
        v7 = 1;
        v38 = 1;
      }
      if ( *(_QWORD *)(v16 + 24) )
      {
        if ( (*(_DWORD *)(v16 + 200) & 8) != 0 )
        {
          if ( !v35 )
          {
            NtfsCleanupAttributeContext(v18, v50);
            memset(v50, 0, 0x58uLL);
          }
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v16 + 184),
                  (_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL),
                  *(unsigned int *)(v16 + 256),
                  (PCUNICODE_STRING)(v16 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v50)
            && (*(_DWORD *)(v16 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2,
              0xA9003155E5LL,
              v19,
              (_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL),
              *(_QWORD *)(v16 + 184),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155E5LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3155E5u);
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v36 + 184) + 8LL),
              *(_QWORD *)(v36 + 184),
              3233253LL);
          }
          if ( !*(_BYTE *)(v50[0] + 8) )
          {
            NtfsConvertToNonresident((__int64)a1, v11, v50[0], 1, v50);
          }
        }
        if ( !*(_QWORD *)(v16 + 280) )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, v16, 0, 0, (__int64)&unk_140065120, 0LL);
        }
        NtfsDeleteAllocation(
          (__int64)a1,
          *(_FILE_OBJECT **)(v16 + 280),
          (_CC_FILE_SIZES *)v16,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      NtfsCleanupAttributeContext(v18, v50);
      v20 = *(_QWORD *)(v14 + 528);
      if ( v20 )
      {
        NtfsGrowNameBuffer((unsigned __int16 *)(v20 + 8), *(_WORD *)(v16 + 264));
      }
      v21 = *(_QWORD *)(v16 + 528);
      if ( v21 )
      {
        NtfsGrowNameBuffer((unsigned __int16 *)(v21 + 8), *(_WORD *)(v14 + 264));
      }
      NtfsRenameAttributePriv(a1, v14, v16, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v14 + 460));
      if ( !a4 || (v24 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
      {
        v24 = 0;
      }
      TxfUpdateTxfDataAttributeMembers(a1, v11, v22, v23, v34, 0, v24, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction((__int64)a1);
      NtfsUpdateFileTimestampsForModification(v43, v11, v45);
      if ( v7 )
      {
        NtfsUpdateDefaultDataScb(v14, v16);
      }
      v25 = *(_QWORD *)(v14 + 528);
      if ( v25 )
      {
        if ( *(_WORD *)(v14 + 264) )
        {
          memmove(*(void **)(v25 + 16), *(const void **)(v14 + 272), *(unsigned __int16 *)(v14 + 264));
        }
        *(_WORD *)(*(_QWORD *)(v14 + 528) + 8LL) = *(_WORD *)(v14 + 264);
      }
      v26 = *(_QWORD *)(v16 + 528);
      if ( v26 )
      {
        if ( *(_WORD *)(v16 + 264) )
        {
          memmove(*(void **)(v26 + 16), *(const void **)(v16 + 272), *(unsigned __int16 *)(v16 + 264));
        }
        *(_WORD *)(*(_QWORD *)(v16 + 528) + 8LL) = *(_WORD *)(v16 + 264);
      }
      NtfsDecrementCloseCounts((__int64)a1, v16, 0LL, 1, 0, 1, 0LL);
      *(_QWORD *)(v16 + 464) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      v27 = *(_DWORD *)(v16 + 200);
      if ( (v27 & 0x20000) == 0 || *(__int64 *)(v16 + 32) >= 0 || *(__int64 *)(v16 + 40) >= 0 )
      {
        goto LABEL_94;
      }
      if ( (v27 & 0x200) != 0 )
      {
        v16 = v36;
      }
      v28 = *(_DWORD *)(v16 + 200);
      if ( (v28 & 0x20000) != 0 )
      {
        v29 = *(_QWORD *)(v16 + 464);
        if ( v29 < 0 )
        {
          v30 = (*(_DWORD *)(v16 + 200) & 0x200) == 0;
          goto LABEL_90;
        }
        if ( *(__int64 *)(v16 + 40) > 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v16 + 288) + 16LL) )
          {
            if ( v29 > 0 )
            {
              if ( (v28 & 0x200) != 0 )
              {
                v16 = v36;
              }
              *(_QWORD *)(v16 + 464) = 0LL;
            }
            goto LABEL_93;
          }
          if ( (v28 & 0x200) == 0 )
          {
            goto LABEL_92;
          }
          v30 = v29 == 0;
LABEL_90:
          if ( !v30 )
          {
            v16 = v36;
          }
LABEL_92:
          *(_QWORD *)(v16 + 464) = 0LL;
        }
      }
LABEL_93:
      *(_QWORD *)(v16 + 40) = 0LL;
LABEL_94:
      *(_QWORD *)(v16 + 32) = 0LL;
      if ( (*(_DWORD *)(v16 + 200) & 0x200) != 0 )
      {
        v16 = v36;
      }
      v31 = *(_DWORD *)(v16 + 200);
      if ( (v31 & 0x20000) == 0 )
      {
        goto LABEL_108;
      }
      v32 = *(_QWORD *)(v16 + 464);
      if ( v32 < 0 )
      {
        goto LABEL_98;
      }
      if ( *(__int64 *)(v16 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v16 + 288) + 16LL) )
        {
          if ( (v31 & 0x200) == 0 )
          {
LABEL_107:
            *(_QWORD *)(v16 + 464) = 0LL;
            goto LABEL_108;
          }
          v33 = v32 == 0;
LABEL_105:
          if ( !v33 )
          {
            v16 = v36;
          }
          goto LABEL_107;
        }
        if ( v32 > 0 )
        {
LABEL_98:
          v33 = (*(_DWORD *)(v16 + 200) & 0x200) == 0;
          goto LABEL_105;
        }
      }
LABEL_108:
      *(_QWORD *)(v16 + 40) = 0LL;
      *(_DWORD *)(v16 + 256) = 0;
      *(_DWORD *)(v16 + 512) |= 0x40u;
      NtfsTeardownStructures((__int64)a1, v16, 0LL, 0, 0LL);
      NtfsReleaseAllResources((__int64)a1);
      TxfCloseHandlesForTransaction((__int64)a1, (__int64)a2, 0);
      v36 = 0LL;
    }
  }
  NtfsCleanupAttributeContext(v10, v50);
}
