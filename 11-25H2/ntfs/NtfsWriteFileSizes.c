/*
 * XREFs of NtfsWriteFileSizes @ 0x14015C560
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1400154E0 (NtfsPostWriteProcessing.c)
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     NtfsSetCorruptLogVdl @ 0x1400BC7EC (NtfsSetCorruptLogVdl.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1400D93F0 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3650 (NtfsSetBasicInfo.c)
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1402844BC (NtfsSetValidDataLengthInfo.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

char NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6, ...)
{
  char v9; // r12
  char v10; // r13
  __int64 v11; // rcx
  int v13; // r9d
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
  __int64 v28; // rsi
  __int16 v29; // r9
  __int64 v30; // r8
  char v31; // cl
  __int64 v32; // r8
  unsigned __int16 v33; // ax
  unsigned int i; // edx
  unsigned int j; // r10d
  char v37; // [rsp+71h] [rbp-117h]
  int v39; // [rsp+7Ch] [rbp-10Ch]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v44; // [rsp+108h] [rbp-80h] BYREF
  __int128 v45; // [rsp+118h] [rbp-70h]
  __int128 v46; // [rsp+128h] [rbp-60h] BYREF
  __int128 v47; // [rsp+138h] [rbp-50h]

  memset(Bcb, 0, 0x58uLL);
  v46 = 0LL;
  v47 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v39 = 24;
  v37 = 0;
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
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  if ( !a3 )
    a3 = (_QWORD *)(a2 + 24);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)Bcb)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      199107,
      v13,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000309C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x309C3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 199107LL);
  }
  v14 = Bcb[1];
  Bcb[12] = Bcb[1];
  v15 = Bcb[0];
  v42 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_73;
  *(_QWORD *)&v46 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v47 + 1) = v46;
  v16 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v46 + 1) = v16;
  v17 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v47 = v17;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v37 = 1;
    *((_QWORD *)&v47 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v44 = v46;
  v45 = v47;
  v18 = *(_QWORD *)(a2 + 496);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 136) )
      goto LABEL_14;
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
          goto LABEL_14;
      }
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * j + 40) == *(_QWORD *)(a2 + 184) )
          goto LABEL_14;
      }
      goto LABEL_25;
    }
LABEL_14:
    v20 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      v20 = *(_QWORD *)(a2 + 184);
      v17 = v47;
      v16 = *((_QWORD *)&v46 + 1);
    }
    if ( a4 )
    {
      v21 = a3[2];
      if ( v21 <= v16 )
      {
LABEL_19:
        if ( a3[1] != v17 )
        {
          *(_QWORD *)&v45 = a3[1];
          v9 = 1;
        }
        if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        if ( *a3 != *(_QWORD *)(v15 + 40) )
        {
          *(_QWORD *)&v44 = *a3;
          v9 = 1;
        }
        goto LABEL_25;
      }
    }
    else
    {
      v21 = a3[2];
      if ( v21 >= v16 )
        goto LABEL_19;
    }
    *((_QWORD *)&v44 + 1) = v21;
    v9 = 1;
    goto LABEL_19;
  }
LABEL_25:
  if ( v37 )
  {
    v39 = 32;
    if ( *(_QWORD *)(a2 + 472) != *((_QWORD *)&v47 + 1) )
    {
      *((_QWORD *)&v45 + 1) = *(_QWORD *)(a2 + 472);
LABEL_28:
      v22 = *(_QWORD *)(a2 + 184);
      v23 = *(_QWORD *)(v22 + 96);
      v24 = *(_BYTE *)(v23 + 492);
      if ( Bcb[6] )
        v25 = *(unsigned int *)(Bcb[4] + 16LL);
      else
        v25 = *(unsigned int *)(v22 + 8);
      v26 = *(unsigned int *)(v23 + 360);
      FileOffset.QuadPart = v25 << v24;
      v27 = *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL);
      if ( (v25 << v24) + v26 > *(_QWORD *)(v27 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          329097,
          v22,
          (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          *(_QWORD *)(v27 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 184) + 8, *(_QWORD *)(v27 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 280), &FileOffset, v26, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      v28 = Bcb[0];
      v42 = Bcb[0];
      v29 = Bcb[0];
      if ( *((__int64 *)&v44 + 1) > (__int64)v45 )
        *((_QWORD *)&v44 + 1) = v45;
      if ( a5 )
      {
        v30 = *(_QWORD *)(a2 + 184);
        v31 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
        if ( Bcb[6] )
        {
          v32 = *(unsigned int *)(Bcb[4] + 16LL);
          v29 = Bcb[0];
        }
        else
        {
          v32 = *(unsigned int *)(v30 + 8);
        }
        *(_QWORD *)(v14 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                                 Bcb[2],
                                 11,
                                 (__int64)&v44,
                                 v39,
                                 11,
                                 (__int64)&v46,
                                 v39,
                                 v32 << v31,
                                 v29 - (unsigned __int16)v14,
                                 0,
                                 *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v10 = 1;
      }
      else
      {
        CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      }
      *(_QWORD *)(v28 + 40) = v44;
      *(_QWORD *)(v28 + 48) = v45;
      *(_QWORD *)(v28 + 56) = *((_QWORD *)&v44 + 1);
      if ( v37 )
      {
        v33 = *(_WORD *)(v28 + 10);
        if ( v33 >= 0x48u || !v33 && *(_WORD *)(v28 + 32) >= 0x48u )
          *(_QWORD *)(v28 + 64) = *((_QWORD *)&v45 + 1);
      }
      goto LABEL_73;
    }
  }
  if ( v9 )
    goto LABEL_28;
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
    CcUnpinData((PVOID)Bcb[9]);
  return v10;
}
