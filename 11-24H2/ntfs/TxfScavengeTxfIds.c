/*
 * XREFs of TxfScavengeTxfIds @ 0x140295F4C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x140282D7C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401ED19C (TxfOpenByNameInTxfSubdir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDFD0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  ULONG_PTR v2; // rax
  int v3; // esi
  __int64 v4; // r9
  unsigned int v5; // ecx
  unsigned int v6; // eax
  char v7; // dl
  __int64 *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rax
  char v19; // al
  unsigned __int32 v20; // eax
  int v22; // [rsp+20h] [rbp-4E8h]
  int v23; // [rsp+28h] [rbp-4E0h]
  char v24; // [rsp+90h] [rbp-478h]
  char v25; // [rsp+91h] [rbp-477h]
  char v26; // [rsp+92h] [rbp-476h]
  char v27; // [rsp+93h] [rbp-475h]
  unsigned int v28; // [rsp+94h] [rbp-474h]
  char v29; // [rsp+98h] [rbp-470h]
  char FileInformation[7]; // [rsp+99h] [rbp-46Fh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-468h] BYREF
  unsigned int v32; // [rsp+ACh] [rbp-45Ch] BYREF
  __int64 v33; // [rsp+B0h] [rbp-458h]
  int v34; // [rsp+B8h] [rbp-450h]
  int *v35; // [rsp+C0h] [rbp-448h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-440h]
  int *v37; // [rsp+D0h] [rbp-438h] BYREF
  CLFS_LSN plsn2; // [rsp+D8h] [rbp-430h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-420h]
  __int64 v40; // [rsp+F0h] [rbp-418h]
  _OWORD v41[2]; // [rsp+100h] [rbp-408h] BYREF
  __int64 v42; // [rsp+120h] [rbp-3E8h]
  int v43[192]; // [rsp+130h] [rbp-3D8h] BYREF
  _QWORD v44[20]; // [rsp+430h] [rbp-D8h] BYREF

  v33 = a1;
  v28 = 0;
  v32 = 0;
  Handle = 0LL;
  memset(&v43[164], 0, 0x64uLL);
  FileObject = 0LL;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v35 = v43;
  v27 = 0;
  v25 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  v37 = v43;
  memset(v43, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v37) )
    *((_WORD *)v37 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)v43, *(_QWORD *)(a1 + 16));
  v2 = NtfsInitializeTopLevelIrp((__int64)v41, 3, *(__int64 *)&v43[24]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v43, v2);
  v43[3] |= 0x10001u;
  v43[107] |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v24 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v25 = 1;
    v3 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v27 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v24 = 0;
    TxfEnumerateTxfDir((__int64)v43, *(_QWORD *)(a1 + 80), a1 + 608, v4, (__int64)v44, &v32);
    v5 = v32;
    if ( v32 )
    {
      v6 = 0;
      v34 = 0;
      v3 = 0;
      while ( v6 < v5 )
      {
        v7 = *(_BYTE *)(a1 + 624);
        if ( !v7 && v44[v6] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_88;
        }
        v8 = &v44[v6];
        v9 = *(_QWORD *)(a1 + 616);
        if ( *v8 >= v9 && v7 )
        {
          *(_QWORD *)(a1 + 608) = v9 + 1;
          v25 = 1;
          goto LABEL_88;
        }
        LOBYTE(v43[180]) = TxfConvertTxfFileIdToMungedName(v8, (__int64)&v43[180] + 2);
        v3 = TxfOpenByNameInTxfSubdir((__int64)v43, a1, (__int64)&v43[180] + 2, LOBYTE(v43[180]), v22, v23, &Handle);
        v28 = v3;
        if ( (v43[107] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2882B1u);
          v3 = -1072103419;
          v28 = -1072103419;
        }
        if ( v3 )
        {
          v10 = (unsigned int)(v3 + 1073741772);
          if ( (unsigned int)v10 > 0x22 || (v11 = 0x400000041LL, !_bittest64(&v11, v10)) )
          {
            if ( v3 == -1073741801
              || (v12 = (unsigned int)(v3 + 1073741697), (unsigned int)v12 <= 0x22)
              && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v3 == -1072037845
                   || v3 == -1073741202
                   || v3 == -1073741435
                   || v3 == -1073741496
                   || (v14 = (unsigned int)(v3 + 1073741667), (unsigned int)v14 <= 0x23)
                   && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                   || (unsigned int)(v3 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v3 + 1073741811))
                   || v3 == -2147483626
                   || v3 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && (((v28 - 294) & 0xFFFFFFFA) != 0 || v28 == 295)
              && v28 < 0xFFFFFFED
              && v28 != -1073741608
              && v28 != -1073741802
              && v28 != -1073741807
              && v28 + 2147483643 > 1
              && v28 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v43, v28, 0x2882D0u);
            }
            NtfsRaiseStatusInternal((__int64)v43, v28, 0, 0, 2654928LL);
          }
        }
        else
        {
          v39 = *((_QWORD *)FileObject + 3);
          v17 = *(_QWORD *)(v39 + 184);
          v40 = v17;
          v18 = *(_QWORD *)(v17 + 328);
          if ( v18 && *(_QWORD *)(v18 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v43);
            v43[1] |= 0x200u;
            ZwClose(Handle);
            Handle = 0LL;
            v43[1] &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v43, *(_QWORD *)(v17 + 96), 0);
            v29 = 1;
            NtfsAcquireSharedFcb((__int64)v43, v17, 0LL, 0);
            v19 = 1;
            v26 = 1;
            if ( *(_WORD *)(v17 + 188) == 1 && *(_DWORD *)(v17 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v17 + 240), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v17 + 256), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v43, v17, 0);
                v26 = 0;
                NtfsReleaseVcb((__int64)v43, *(_QWORD *)(v17 + 96));
                v29 = 0;
                NtfsPurgeFileRecordCache((__int64)v43);
                v43[1] |= 0x200u;
                v20 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v3 = v20;
                v28 = v20;
                v43[1] &= ~0x200u;
                if ( v20 == -1073741535 )
                {
                  v25 = 1;
                }
                else if ( v20 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v20 - 294) & 0xFFFFFFFA) != 0 || v20 == 295)
                    && v20 < 0xFFFFFFED
                    && v20 != -1073741608
                    && v20 != -1073741802
                    && v20 != -1073741807
                    && v20 + 2147483643 > 1
                    && v20 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v43, v20, 0x288322u);
                  }
                  NtfsRaiseStatusInternal((__int64)v43, v28, 0, 0, 2655010LL);
                }
              }
              v19 = v26;
            }
            if ( v19 )
              NtfsReleaseFcbEx((__int64)v43, v17, 0);
            if ( v29 )
              NtfsReleaseVcb((__int64)v43, *(_QWORD *)(v17 + 96));
            if ( Handle )
            {
              NtfsPurgeFileRecordCache((__int64)v43);
              v43[1] |= 0x200u;
              ZwClose(Handle);
              Handle = 0LL;
              v43[1] &= ~0x200u;
            }
            if ( v25 )
              goto LABEL_88;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v6 = ++v34;
        v5 = v32;
      }
      *(_QWORD *)(a1 + 608) = v44[v5 - 1] + 1LL;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v25 = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 624) = 1;
        *(_QWORD *)(a1 + 608) = 0LL;
      }
      v3 = 0;
    }
  }
LABEL_88:
  if ( v27 )
  {
    if ( !v24 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v24 = 1;
    }
    if ( (v43[107] & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v3 = v28;
    }
  }
  if ( v24 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v43);
      NtfsAcquireExclusiveScbEx((__int64)v43, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)v43,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (__int64 *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v43);
      *(_DWORD *)(*(_QWORD *)&v43[34] + 20LL) = 0;
    }
    while ( v3 == -1073741432 || v3 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v43[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v43, 1);
  return v25;
}
