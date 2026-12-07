/*
 * XREFs of NtfsWriteFileSizes
 * Callers:
 *     InsertWithBufferSplit
 *     NtfsAddAttributeAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonFlushBuffers
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsOffloadUpdateScb
 *     NtfsOpenNewAttr
 *     NtfsPostWriteProcessing
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsSetBasicInfo
 *     NtfsSetCorruptLogVdl
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsWriteRawEncrypted
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     TxfActOnFile
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfTransSetAttrSizes
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  __int64 v8; // rsi
  char v9; // r12
  char v10; // r13
  __int64 v11; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  char v24; // cl
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  __int16 v28; // r9
  __int64 v29; // r8
  char v30; // cl
  __int64 v31; // r8
  unsigned __int16 v32; // ax
  unsigned int i; // edx
  unsigned int j; // r10d
  char v36; // [rsp+71h] [rbp-117h]
  int v38; // [rsp+7Ch] [rbp-10Ch]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v43; // [rsp+108h] [rbp-80h] BYREF
  __int128 v44; // [rsp+118h] [rbp-70h]
  __int128 v45; // [rsp+128h] [rbp-60h] BYREF
  __int128 v46; // [rsp+138h] [rbp-50h]

  v8 = a1;
  memset(Bcb, 0, 0x58uLL);
  v45 = 0LL;
  v46 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v38 = 24;
  v36 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 192);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v11 + 48)
    && a2 != *(_QWORD *)(v11 + 72)
    && a2 != *(_QWORD *)(v11 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 496) && a6 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  }
  if ( !a3 )
  {
    a3 = (_QWORD *)(a2 + 24);
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           v8,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v8,
      2,
      0xA9000309C3LL,
      v13,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(v8, 512, 0LL, (_LIST_ENTRY *)0xA9000309C3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x309C3u);
    }
    NtfsRaiseStatusInternal(v8, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 199107LL);
LABEL_69:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      v22,
      (_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
      *(_QWORD *)(v8 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 184) + 8, *(_QWORD *)(v8 + 184), 329097LL);
    __debugbreak();
  }
  v14 = Bcb[1];
  Bcb[12] = Bcb[1];
  v15 = Bcb[0];
  v41 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
  {
    goto LABEL_73;
  }
  *(_QWORD *)&v45 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v46 + 1) = v45;
  v16 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v45 + 1) = v16;
  v17 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v46 = v17;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v36 = 1;
    *((_QWORD *)&v46 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v43 = v45;
  v44 = v46;
  v18 = *(_QWORD *)(a2 + 496);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 136) )
    {
      goto LABEL_14;
    }
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 512) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 56)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a2 + 184) )
        {
          goto LABEL_14;
        }
      }
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * j + 40) == *(_QWORD *)(a2 + 184) )
        {
          goto LABEL_14;
        }
      }
      goto LABEL_25;
    }
LABEL_14:
    v20 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      v20 = *(_QWORD *)(a2 + 184);
      v17 = v46;
      v16 = *((_QWORD *)&v45 + 1);
    }
    if ( a4 )
    {
      v21 = a3[2];
      if ( v21 <= v16 )
      {
LABEL_19:
        if ( a3[1] != v17 )
        {
          *(_QWORD *)&v44 = a3[1];
          v9 = 1;
        }
        if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
        {
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        }
        if ( *a3 != *(_QWORD *)(v15 + 40) )
        {
          *(_QWORD *)&v43 = *a3;
          v9 = 1;
        }
        goto LABEL_25;
      }
    }
    else
    {
      v21 = a3[2];
      if ( v21 >= v16 )
      {
        goto LABEL_19;
      }
    }
    *((_QWORD *)&v43 + 1) = v21;
    v9 = 1;
    goto LABEL_19;
  }
LABEL_25:
  if ( !v36 || (v38 = 32, *(_QWORD *)(a2 + 472) == *((_QWORD *)&v46 + 1)) )
  {
    if ( !v9 )
    {
      goto LABEL_73;
    }
  }
  else
  {
    *((_QWORD *)&v44 + 1) = *(_QWORD *)(a2 + 472);
  }
  v22 = *(_QWORD *)(a2 + 184);
  v23 = *(_QWORD *)(v22 + 96);
  v24 = *(_BYTE *)(v23 + 492);
  if ( Bcb[6] )
  {
    v25 = *(unsigned int *)(Bcb[4] + 16LL);
  }
  else
  {
    v25 = *(unsigned int *)(v22 + 8);
  }
  v26 = *(unsigned int *)(v23 + 360);
  FileOffset.QuadPart = v25 << v24;
  v8 = *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL);
  if ( (v25 << v24) + v26 > *(_QWORD *)(v8 + 24) )
  {
    goto LABEL_69;
  }
  if ( CcPinMappedData(*(PFILE_OBJECT *)(v8 + 280), &FileOffset, v26, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
  {
    v27 = Bcb[0];
    v41 = Bcb[0];
    v28 = Bcb[0];
    if ( *((__int64 *)&v43 + 1) > (__int64)v44 )
    {
      *((_QWORD *)&v43 + 1) = v44;
    }
    if ( a5 )
    {
      v29 = *(_QWORD *)(a2 + 184);
      v30 = *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL);
      if ( Bcb[6] )
      {
        v31 = *(unsigned int *)(Bcb[4] + 16LL);
        v28 = Bcb[0];
      }
      else
      {
        v31 = *(unsigned int *)(v29 + 8);
      }
      *(_QWORD *)(v14 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v43,
                               v38,
                               11,
                               (__int64)&v45,
                               v38,
                               v31 << v30,
                               v28 - (unsigned __int16)v14,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
      v10 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
    }
    *(_QWORD *)(v27 + 40) = v43;
    *(_QWORD *)(v27 + 48) = v44;
    *(_QWORD *)(v27 + 56) = *((_QWORD *)&v43 + 1);
    if ( v36 )
    {
      v32 = *(_WORD *)(v27 + 10);
      if ( v32 >= 0x48u || !v32 && *(_WORD *)(v27 + 32) >= 0x48u )
      {
        *(_QWORD *)(v27 + 64) = *((_QWORD *)&v44 + 1);
      }
    }
  }
  else
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  }
LABEL_73:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
  {
    CcUnpinData((PVOID)Bcb[9]);
  }
  return v10;
}
