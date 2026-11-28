/*
 * XREFs of NtfsDeleteAllocation @ 0x14013C5F0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x140026CE0 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CC78 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 */

int __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  unsigned int *QuadPart; // r15
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rsi
  LONG HighPart; // eax
  LARGE_INTEGER ValidDataLength; // rdx
  LARGE_INTEGER v15; // rax
  LONGLONG v16; // r9
  __int64 v17; // r12
  LONGLONG p_ValidDataLength; // r15
  unsigned __int64 v19; // r8
  char v20; // al
  __int64 v21; // r15
  char v22; // r15
  LARGE_INTEGER v23; // rdx
  __int64 v24; // rax
  _FILE_OBJECT *v25; // r9
  unsigned int v26; // edx
  ULONG v27; // r8d
  LARGE_INTEGER AllocationSize; // rcx
  __int128 v29; // xmm1
  LARGE_INTEGER v30; // xmm0_8
  char v32; // [rsp+50h] [rbp-71h]
  ULONG v33; // [rsp+54h] [rbp-6Dh] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-69h] BYREF
  ULONG v35; // [rsp+60h] [rbp-61h] BYREF
  int v36; // [rsp+64h] [rbp-5Dh]
  int v37[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v38; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-49h] BYREF
  LONGLONG v40; // [rsp+80h] [rbp-41h] BYREF
  __int64 v41; // [rsp+88h] [rbp-39h] BYREF
  unsigned int *v42; // [rsp+90h] [rbp-31h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-29h]
  __int128 v44; // [rsp+A0h] [rbp-21h] BYREF
  LARGE_INTEGER v45; // [rsp+B0h] [rbp-11h]

  QuadPart = (unsigned int *)a3[8].AllocationSize.QuadPart;
  v8 = 0LL;
  v34 = 0LL;
  v9 = 1;
  v38 = 0LL;
  v10 = a4;
  v35 = 0;
  v41 = 0LL;
  v33 = 0;
  v32 = 0;
  *(_QWORD *)v37 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  HighPart = a3[18].ValidDataLength.HighPart;
  FileObject = a2;
  v42 = QuadPart;
  v36 = 1;
  if ( HighPart )
  {
    v9 = (HighPart + QuadPart[120]) >> QuadPart[122];
    v36 = v9;
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v10 = -v9 & (unsigned __int64)((int)(v9 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  ValidDataLength = a3[20].ValidDataLength;
  if ( ValidDataLength.QuadPart && (*(_DWORD *)(a3[7].ValidDataLength.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(ValidDataLength.QuadPart + 64) )
      *(_QWORD *)(ValidDataLength.QuadPart + 64) = v10;
    v15 = a3[20].ValidDataLength;
    if ( a5 > *(_QWORD *)(v15.QuadPart + 72) )
      *(_QWORD *)(v15.QuadPart + 72) = a5;
  }
  while ( 2 )
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_11;
    if ( v8 )
    {
      if ( v32 && a5 == 0x7FFFFFFFFFFFFFFFLL )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68370LL);
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 488)) - 1;
      v32 = 1;
      a6 = 1;
    }
    v8 -= QuadPart[100];
    if ( v8 >= v10 )
    {
      if ( a3[18].ValidDataLength.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = -v9 & (unsigned __int64)((int)(v9 - 1) + v8);
    }
    else
    {
LABEL_11:
      v8 = v10;
    }
    v16 = v8 - 1;
    if ( !v8 )
      v16 = 0LL;
    NtfsPreloadAllocationInternal(a1, (__int64)a3, 0, v16, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16].ValidDataLength, (LONGLONG *)v37, &v40)
      && NtfsLookupNtfsMcbEntryWithSyncFlag(
           (LONGLONG)&a3[16].ValidDataLength,
           *(__int64 *)v37,
           0LL,
           0LL,
           0LL,
           0LL,
           &v38,
           &v35)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                            (__int64)&a3[16].ValidDataLength,
                            &v38,
                            0,
                            (LONGLONG *)v37,
                            &v40,
                            (PLONGLONG)&v39)
      && *(__int64 *)v37 < v8 )
    {
      v8 = *(_QWORD *)v37;
      if ( *(__int64 *)v37 >= v10 )
      {
        if ( a3[18].ValidDataLength.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v9 & (*(_QWORD *)v37 + (int)(v9 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    v17 = a5;
    p_ValidDataLength = (LONGLONG)&a3[16].ValidDataLength;
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(p_ValidDataLength, v8, 0LL, 0LL, 0LL, 0LL, &v38, &v35) )
      {
        LODWORD(v24) = (_DWORD)v42;
        if ( a3 != *((struct _CC_FILE_SIZES **)v42 + 11) )
          break;
      }
      v19 = v8;
      v34 = v8;
      v33 = -1;
      if ( a7 )
      {
        v20 = NtfsLookupNtfsMcbEntryWithSyncFlag(p_ValidDataLength, v17, 0LL, 0LL, 0LL, 0LL, &v41, &v33);
        v21 = v41;
        if ( !v20 )
          NtfsNumberOfRunsInRange((__int64)&a3[16].ValidDataLength, v41, &v33);
        if ( v38 != v21 || v33 - v35 > 0x80 )
        {
          if ( v33 >= 0x80 )
            v27 = v33 - 128;
          else
            v27 = 0;
          v33 = v27;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v41, v27, (LONGLONG *)&v34, &v40, (PLONGLONG)&v39);
          v22 = 1;
          v32 = 1;
          v19 = -v36 & v34;
          a6 = 1;
          v34 = v19;
          goto LABEL_29;
        }
        v19 = v34;
      }
      v22 = a6;
LABEL_29:
      if ( (a3[21].FileSize.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v23 = a3[7].ValidDataLength;
        v39 = (v19 << *((_BYTE *)v42 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v23.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, 0);
        }
      }
      NtfsDeleteAllocationInternal(a1, v22);
      if ( v32 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v17 = v34 - 1;
      }
      LODWORD(v24) = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL && FileObject )
      {
        v25 = FileObject;
        if ( *((_QWORD *)FileObject + 5) != a3[12].AllocationSize.QuadPart + 16 && a1 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)a3, 0, 0, 0LL, 0LL);
          v25 = (_FILE_OBJECT *)a3[11].ValidDataLength.QuadPart;
        }
        v24 = *(_QWORD *)(a3[12].AllocationSize.QuadPart + 24);
        if ( v24 )
        {
          if ( (a3[21].FileSize.LowPart & 1) != 0 )
          {
            AllocationSize = a3[8].AllocationSize;
            v29 = *(_OWORD *)&a3[1].AllocationSize.LowPart;
            v30 = a3[1].ValidDataLength;
            v44 = v29;
            v45 = v30;
            *(_QWORD *)&v44 = v29 - *(_QWORD *)(AllocationSize.QuadPart + 1952);
            *((_QWORD *)&v44 + 1) = *((_QWORD *)&v29 + 1) - *(_QWORD *)(AllocationSize.QuadPart + 1952);
            LODWORD(v24) = NtfsSetCcFileSizes(v25, a3, &v44);
          }
          else
          {
            LODWORD(v24) = CcSetFileSizesEx(v25, a3 + 1);
            v26 = v24;
            if ( (int)v24 < 0 && a3[9].AllocationSize.HighPart )
              ExRaiseStatus(v24);
            if ( NtfsStatusDebugFlags )
            {
              if ( (_DWORD)v24 )
              {
                if ( (_DWORD)v24 != 294 )
                {
                  LODWORD(v24) = v24 - 298;
                  if ( (unsigned int)v24 > 1
                    && v26 < 0xFFFFFFED
                    && v26 != -1073741608
                    && v26 != -1073741802
                    && v26 != -1073741807 )
                  {
                    LODWORD(v24) = v26 + 2147483643;
                    if ( v26 + 2147483643 > 1 && v26 != 259 )
                      LODWORD(v24) = NtfsStatusTraceAndDebugInternal(0LL, v26, 0x516ADu);
                  }
                }
              }
            }
          }
        }
      }
      p_ValidDataLength = (LONGLONG)&a3[16].ValidDataLength;
    }
    while ( v34 != v8 );
    if ( v8 != v10 )
    {
      v9 = v36;
      QuadPart = v42;
      continue;
    }
    return v24;
  }
}
