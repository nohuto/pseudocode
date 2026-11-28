/*
 * XREFs of TxfRedoRenameStream @ 0x140119D28
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1E30 (NtfsUpdateDefaultDataScb.c)
 *     NtfsGrowNameBuffer @ 0x1400E3C24 (NtfsGrowNameBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x140286368 (TxfCloseHandlesForTransaction.c)
 */

__int64 __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v5; // edi
  char v7; // r13
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  const CLFS_LSN *v12; // r14
  unsigned int i; // eax
  const CLFS_LSN *v14; // rcx
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edx
  int v25; // edx
  __int64 v26; // r8
  bool v27; // zf
  int v28; // ecx
  __int64 v29; // rdx
  bool v30; // zf
  char v32; // [rsp+70h] [rbp-118h]
  __int64 v33; // [rsp+78h] [rbp-110h] BYREF
  char v34; // [rsp+80h] [rbp-108h] BYREF
  char v35; // [rsp+81h] [rbp-107h]
  signed int Attribute; // [rsp+84h] [rbp-104h]
  unsigned int v37; // [rsp+88h] [rbp-100h]
  int v38[2]; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN plsn1; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v43; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-B0h]
  _QWORD v47[19]; // [rsp+F0h] [rbp-98h] BYREF

  v5 = a2;
  plsn1.ullOffset = 0LL;
  v44 = 0LL;
  v40 = 0LL;
  v46 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v41 = 0LL;
  v33 = 0LL;
  v42 = 0LL;
  v34 = 0;
  v7 = 0;
  v35 = 0;
  memset(v47, 0, 0x58uLL);
  WORD1(v46) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v46) = WORD1(v46);
  if ( WORD1(v46) )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  *((_QWORD *)&v46 + 1) = v8;
  v43.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v43.Length = v43.MaximumLength;
  if ( v43.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v43.Buffer = v9;
  Attribute = TxfOpenFileCheckId(
                a1,
                v5,
                a3,
                (int)a3 + 80,
                a3 + 96,
                2,
                *(_BYTE *)(a3 + 74) & 8,
                (__int64)&v34,
                (__int64)&v44,
                (__int64)&v40);
  if ( Attribute >= 0 )
  {
    NtfsDecodeFileObject(a1, v40, &v45, v38, &v41, &v42, 1);
    v12 = *(const CLFS_LSN **)v38;
    if ( !*(_QWORD *)(*(_QWORD *)v38 + 112LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v38, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v12, 0LL);
      NtfsReleaseFcbEx(a1, (__int64)v12, 0);
    }
    LOBYTE(v11) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v12, v11) )
    {
      v37 = 0;
      for ( i = 0; ; ++i )
      {
        v37 = i;
        if ( i >= 2 )
          break;
        v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v14 || v14 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v12;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v12, 0LL, 0);
    v15 = v41;
    if ( (*(_DWORD *)(v41 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315561u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, v38[0], 3233121LL);
    }
    plsn1 = v12[30];
    if ( ClfsLsnLess(v12 + 30, v12 + 32) )
      plsn1 = v12[32];
    if ( ClfsLsnLess(&plsn1, a4) && !v34 )
    {
      NtfsFlushFcb(a1, v12, 0LL);
      v32 = NtfsLookupInFileRecord(a1, (_DWORD)v12, &v43, 0LL, 1, 0LL, 0, (__int64)v47);
      Attribute = NtOfsCreateAttributeEx(a1, (int)v12, (int)&v43, 128, 1, 0, (__int64)&v33);
      if ( Attribute < 0 )
      {
        v16 = Attribute;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Attribute < 0xFFFFFFED
          && Attribute != -1073741802
          && Attribute != -1073741807
          && (unsigned int)(Attribute + 2147483643) > 1
          && Attribute != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Attribute, 0x3155A5u);
        }
        NtfsRaiseStatusInternal(a1, v16, 0, v38[0], 3233189LL);
      }
      v17 = v33;
      if ( *(_QWORD *)(v33 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3155B5u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v38[0], 3233205LL);
      }
      if ( v12[15].ullOffset )
        NtfsAcquireQuotaControl(a1);
      NtfsSnapshotScb(a1, v15);
      NtfsSnapshotScb(a1, v17);
      if ( !*(_WORD *)(v15 + 264) || !*(_WORD *)(v17 + 264) )
      {
        v7 = 1;
        v35 = 1;
      }
      if ( *(_QWORD *)(v17 + 24) )
      {
        if ( (*(_DWORD *)(v17 + 200) & 8) != 0 )
        {
          if ( !v32 )
          {
            NtfsCleanupAttributeContext(v18, v47);
            memset(v47, 0, 0x58uLL);
          }
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v17 + 184),
                                   (PCUNICODE_STRING)(v17 + 264),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v47)
            && (*(_DWORD *)(v17 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              3233253,
              v19,
              *(_QWORD *)(v17 + 184) + 8LL,
              *(_QWORD *)(v17 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155E5LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3155E5u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 184) + 8, *(_QWORD *)(v33 + 184), 3233253LL);
          }
          if ( !*(_BYTE *)(v47[0] + 8LL) )
            NtfsConvertToNonresident(a1, (int)v12, v47);
        }
        if ( !*(_QWORD *)(v17 + 280) )
          NtfsCreateInternalAttributeStream(a1, v17, 0, 0, (__int64)&unk_140065120, 0LL);
        NtfsDeleteAllocation(a1, -1, 1, 1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsCleanupAttributeContext(v18, v47);
      v20 = *(_QWORD *)(v15 + 528);
      if ( v20 )
        NtfsGrowNameBuffer((unsigned __int16 *)(v20 + 8), *(_WORD *)(v17 + 264));
      v21 = *(_QWORD *)(v17 + 528);
      if ( v21 )
        NtfsGrowNameBuffer((unsigned __int16 *)(v21 + 8), *(_WORD *)(v15 + 264));
      NtfsRenameAttributePriv(a1, v15, v17, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 460));
      TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v12);
      NtfsCommitCurrentTransaction(a1);
      NtfsUpdateFileTimestampsForModification(v40, v12, v42);
      if ( v7 )
        NtfsUpdateDefaultDataScb(v15, v17);
      v22 = *(_QWORD *)(v15 + 528);
      if ( v22 )
      {
        if ( *(_WORD *)(v15 + 264) )
          memmove(*(void **)(v22 + 16), *(const void **)(v15 + 272), *(unsigned __int16 *)(v15 + 264));
        *(_WORD *)(*(_QWORD *)(v15 + 528) + 8LL) = *(_WORD *)(v15 + 264);
      }
      v23 = *(_QWORD *)(v17 + 528);
      if ( v23 )
      {
        if ( *(_WORD *)(v17 + 264) )
          memmove(*(void **)(v23 + 16), *(const void **)(v17 + 272), *(unsigned __int16 *)(v17 + 264));
        *(_WORD *)(*(_QWORD *)(v17 + 528) + 8LL) = *(_WORD *)(v17 + 264);
      }
      NtfsDecrementCloseCounts(a1, v17, 0LL, 1, 0, 1, 0LL);
      *(_QWORD *)(v17 + 464) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
      v24 = *(_DWORD *)(v17 + 200);
      if ( (v24 & 0x20000) == 0 || *(__int64 *)(v17 + 32) >= 0 || *(__int64 *)(v17 + 40) >= 0 )
        goto LABEL_91;
      if ( (v24 & 0x200) != 0 )
        v17 = v33;
      v25 = *(_DWORD *)(v17 + 200);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(_QWORD *)(v17 + 464);
        if ( v26 < 0 )
        {
          v27 = (*(_DWORD *)(v17 + 200) & 0x200) == 0;
          goto LABEL_87;
        }
        if ( *(__int64 *)(v17 + 40) > 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v17 + 288) + 16LL) )
          {
            if ( v26 > 0 )
            {
              if ( (v25 & 0x200) != 0 )
                v17 = v33;
              *(_QWORD *)(v17 + 464) = 0LL;
            }
            goto LABEL_90;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_89;
          v27 = v26 == 0;
LABEL_87:
          if ( !v27 )
            v17 = v33;
LABEL_89:
          *(_QWORD *)(v17 + 464) = 0LL;
        }
      }
LABEL_90:
      *(_QWORD *)(v17 + 40) = 0LL;
LABEL_91:
      *(_QWORD *)(v17 + 32) = 0LL;
      if ( (*(_DWORD *)(v17 + 200) & 0x200) != 0 )
        v17 = v33;
      v28 = *(_DWORD *)(v17 + 200);
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_105;
      v29 = *(_QWORD *)(v17 + 464);
      if ( v29 < 0 )
        goto LABEL_95;
      if ( *(__int64 *)(v17 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v17 + 288) + 16LL) )
        {
          if ( (v28 & 0x200) == 0 )
          {
LABEL_104:
            *(_QWORD *)(v17 + 464) = 0LL;
            goto LABEL_105;
          }
          v30 = v29 == 0;
LABEL_102:
          if ( !v30 )
            v17 = v33;
          goto LABEL_104;
        }
        if ( v29 > 0 )
        {
LABEL_95:
          v30 = (*(_DWORD *)(v17 + 200) & 0x200) == 0;
          goto LABEL_102;
        }
      }
LABEL_105:
      *(_QWORD *)(v17 + 40) = 0LL;
      *(_DWORD *)(v17 + 256) = 0;
      *(_DWORD *)(v17 + 512) |= 0x40u;
      NtfsTeardownStructures(a1, 0LL);
      NtfsReleaseAllResources(a1);
      TxfCloseHandlesForTransaction(a1, a2, 0LL);
      v33 = 0LL;
    }
  }
  return NtfsCleanupAttributeContext(v10, v47);
}
