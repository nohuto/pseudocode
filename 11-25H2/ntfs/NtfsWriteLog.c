/*
 * XREFs of NtfsWriteLog @ 0x14015CD20
 * Callers:
 *     NtfsAddPreallocatedStructToRollbackList @ 0x140027E60 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C3418 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsCleanLogFileMetadata @ 0x1400E30B4 (NtfsCleanLogFileMetadata.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400E37A0 (NtfsWriteCompensationLogRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1400F7170 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400F72C0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1400F8FA4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F9150 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F9294 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F93C0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1400F9570 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsFreeBitmapRun @ 0x140137180 (NtfsFreeBitmapRun.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1401401E0 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     InsertSimpleAllocation @ 0x140142790 (InsertSimpleAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x14015F240 (PruneIndex.c)
 *     DeleteSimple @ 0x14015F790 (DeleteSimple.c)
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B0914 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsInitializeMftRecord @ 0x14020BF10 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     InsertSimpleRoot @ 0x140242A14 (InsertSimpleRoot.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245664 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsAssignSecurity @ 0x14024D6AC (NtfsAssignSecurity.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsEncryptStream @ 0x140277B38 (NtfsEncryptStream.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     NtfsRepairSetFileNameFlags @ 0x1402A31A0 (NtfsRepairSetFileNameFlags.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsScheduleCheckpointAllVolumes @ 0x140012FB0 (NtfsScheduleCheckpointAllVolumes.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x14001E120 (NtfsFreeAttributeEntry.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     Feature_3916057915__private_IsEnabledDeviceUsageNoInline @ 0x14004B8C4 (Feature_3916057915__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     LookupLcns @ 0x1401391B0 (LookupLcns.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1401D7FF0 (NtfsAddOpenAttributeForScb.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1401D8B8C (TxfAddLsnPair.c)
 *     LfsWrite @ 0x1401F72F0 (LfsWrite.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  unsigned int v15; // r14d
  int v16; // r15d
  __int64 v17; // rbx
  char v18; // r12
  int v19; // eax
  _OWORD *PoolWithTag; // rsi
  unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  LARGE_INTEGER *v23; // rcx
  struct _ERESOURCE *v24; // r15
  __int64 v25; // r8
  __int64 v26; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v28; // rdx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r15
  int v34; // eax
  unsigned __int16 *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // edx
  unsigned int v42; // r15d
  __int64 v43; // rdx
  int v44; // r12d
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // r11d
  __int16 v48; // ax
  __int16 v49; // ax
  __int64 v50; // rcx
  unsigned __int16 *v51; // rdx
  __int64 v52; // rsi
  LARGE_INTEGER *v53; // rsi
  __int64 QuadPart; // rax
  __int64 *v55; // r8
  int v56; // ecx
  int v57; // r9d
  int v58; // ecx
  __int64 v59; // rcx
  signed __int64 v60; // rax
  __int64 v61; // r9
  __int128 *ActivityIdThread; // rax
  __int128 *v63; // r8
  int v64; // eax
  LARGE_INTEGER *v65; // rdx
  LARGE_INTEGER v66; // rax
  unsigned int v67; // r8d
  __int64 v69; // [rsp+20h] [rbp-1E8h]
  char v70; // [rsp+70h] [rbp-198h]
  char v71; // [rsp+73h] [rbp-195h]
  unsigned int v72; // [rsp+74h] [rbp-194h]
  unsigned int Size; // [rsp+7Ch] [rbp-18Ch]
  unsigned int Sizea; // [rsp+7Ch] [rbp-18Ch]
  unsigned int Size_4; // [rsp+80h] [rbp-188h]
  unsigned int Size_4a; // [rsp+80h] [rbp-188h]
  _OWORD *v77; // [rsp+88h] [rbp-180h]
  int v78; // [rsp+98h] [rbp-170h]
  int v79; // [rsp+9Ch] [rbp-16Ch]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-168h] BYREF
  int v81; // [rsp+A8h] [rbp-160h]
  int v82; // [rsp+ACh] [rbp-15Ch]
  int v83; // [rsp+B0h] [rbp-158h]
  int v84; // [rsp+B4h] [rbp-154h]
  DWORD v85; // [rsp+B8h] [rbp-150h] BYREF
  LARGE_INTEGER *v86; // [rsp+C0h] [rbp-148h]
  __int64 v87; // [rsp+C8h] [rbp-140h]
  __int64 v88; // [rsp+D0h] [rbp-138h]
  __int64 v89; // [rsp+D8h] [rbp-130h]
  __int64 v90; // [rsp+E0h] [rbp-128h]
  __int64 v91; // [rsp+E8h] [rbp-120h]
  PVOID BcbVoid; // [rsp+F0h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-110h]
  _OWORD v94[2]; // [rsp+100h] [rbp-108h] BYREF
  __int64 v95; // [rsp+120h] [rbp-E8h]
  int v96; // [rsp+128h] [rbp-E0h]
  _OWORD P[6]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD *v98; // [rsp+190h] [rbp-78h] BYREF
  _DWORD v99[2]; // [rsp+198h] [rbp-70h]
  __int64 v100; // [rsp+1A0h] [rbp-68h]
  int v101; // [rsp+1A8h] [rbp-60h]

  v84 = a4;
  BcbVoid = a3;
  v91 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v83 = 0;
  v15 = 0;
  v72 = 0;
  v78 = 0;
  v81 = 0;
  v79 = 0;
  v85 = 0;
  if ( a9 || a6 )
  {
    v16 = a13;
    Size_4 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 192)
                                                                                           + 488LL);
  }
  else
  {
    Size_4 = 0;
    v16 = a13;
  }
  v17 = *(_QWORD *)(a2 + 192);
  v88 = a10 >> *(_BYTE *)(v17 + 488);
  v18 = 0;
  v71 = 0;
  v70 = 0;
  v90 = v17;
  v19 = *(_DWORD *)(v17 + 4);
  if ( (v19 & 0x1000) == 0 || (v19 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v77 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
    if ( **(unsigned __int16 **)(v17 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v17 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v17 + 1281)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v17 + 1424) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 384) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x160221u);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442337LL);
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(a1, v17 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 1296), 1u) )
      *(_QWORD *)(v17 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
    v18 = 1;
    v71 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v21 = *(unsigned __int16 **)(v17 + 1272);
    if ( (v21[3] & 1) != 0 )
      v22 = (unsigned int)*v21 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    else
      v22 = *(unsigned int *)(a1 + 24);
    v23 = (LARGE_INTEGER *)((char *)v21 + v22);
    v86 = v23;
    BYTE4(v23->QuadPart) = 1;
    v23[3] = NtfsLarge0;
    v23[2] = NtfsLarge0;
    v23[1] = NtfsLarge0;
    v23[4].HighPart = 40;
    v23[4].LowPart = 1;
    ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
    v70 = 0;
    v78 = 40;
    v81 = 40;
    if ( a7 )
    {
      v78 = *(_DWORD *)(v17 + 2432) + 40;
      v81 = v78;
    }
    PoolWithTag = P;
    v15 = 0;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    memset(v94, 0, sizeof(v94));
    v95 = 0LL;
    v96 = 0;
    v24 = (struct _ERESOURCE *)(v17 + 832);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      goto LABEL_52;
    v25 = *(_QWORD *)(v17 + 48);
    if ( a2 != v25 && !*(_DWORD *)(*(_QWORD *)(v25 + 288) + 4LL) )
    {
      v26 = NtfsAddOpenAttributeForScb(a1, v17);
      v87 = v26;
      Size = **(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      if ( Size > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602ADu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442477LL);
      }
      IsEnabledDeviceUsageNoInline = Feature_3916057915__private_IsEnabledDeviceUsageNoInline();
      v28 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      v29 = IsEnabledDeviceUsageNoInline == 0;
      v30 = *(_QWORD *)(v26 + 32);
      if ( v29 )
      {
        if ( (v28[3] & 1) != 0 )
          v32 = (unsigned int)*v28 * (*(_DWORD *)(v30 + 16) - 1) + 24LL;
        else
          v32 = *(unsigned int *)(v30 + 16);
        memmove(v94, (char *)v28 + v32, Size);
      }
      else
      {
        if ( (v28[3] & 1) != 0 )
          v31 = (unsigned int)*v28 * (*(_DWORD *)(v30 + 16) - 1) + 24LL;
        else
          v31 = *(unsigned int *)(v30 + 16);
        memmove(v94, (char *)v28 + v31, Size);
        if ( *(_DWORD *)(v17 + 4892) )
          v95 = 0LL;
      }
      v24 = (struct _ERESOURCE *)(v17 + 832);
      ExReleaseResourceLite((PERESOURCE)(v17 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v17 + 48), 0, 28, (__int64)v94, Size, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
LABEL_52:
      ExReleaseResourceLite(v24);
    }
    else
    {
      v33 = NtfsAddOpenAttributeForScb(a1, v17);
      v87 = v33;
      Sizea = **(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      if ( Sizea > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16030Fu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442575LL);
      }
      v34 = Feature_3916057915__private_IsEnabledDeviceUsageNoInline();
      v35 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      v29 = v34 == 0;
      v36 = *(_QWORD *)(v33 + 32);
      if ( v29 )
      {
        if ( (v35[3] & 1) != 0 )
          v38 = (unsigned int)*v35 * (*(_DWORD *)(v36 + 16) - 1) + 24LL;
        else
          v38 = *(unsigned int *)(v36 + 16);
        memmove(v94, (char *)v35 + v38, Sizea);
      }
      else
      {
        if ( (v35[3] & 1) != 0 )
          v37 = (unsigned int)*v35 * (*(_DWORD *)(v36 + 16) - 1) + 24LL;
        else
          v37 = *(unsigned int *)(v36 + 16);
        memmove(v94, (char *)v35 + v37, Sizea);
        if ( *(_DWORD *)(v17 + 4892) )
          v95 = 0LL;
      }
      ExReleaseResourceLite((PERESOURCE)(v17 + 832));
      v39 = *(unsigned __int16 *)(a2 + 264);
      if ( (_WORD)v39 )
        v40 = *(_QWORD *)(a2 + 272);
      else
        v40 = 0LL;
      NtfsWriteLog(a1, a2, 0, 28, (__int64)v94, Sizea, 0, v40, v39, 0LL, 0, 0, 0);
    }
  }
  v41 = Size_4;
  if ( Size_4 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (Size_4 - 1) + 40, 0x4C46744Eu);
    v77 = PoolWithTag;
    v41 = Size_4;
  }
  v98 = PoolWithTag;
  v99[0] = 40;
  v42 = 1;
  v82 = 1;
  *((_WORD *)PoolWithTag + 7) = v41;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( !v41 )
    goto LABEL_62;
  if ( LookupLcns(a1, a2, v88, v41, 1, (_QWORD *)PoolWithTag + 4) )
  {
    v99[0] += 8 * (Size_4 - 1);
LABEL_62:
    if ( a6 )
    {
      v100 = (__int64)a5;
      v101 = a6;
      v83 = 1;
      v44 = 1;
      v42 = 2;
      v82 = 2;
    }
    else
    {
      v44 = 0;
    }
    v45 = (__int64)a8;
    if ( a5 != a8 && a9 && a7 != 1 )
    {
      v46 = 2LL * v42;
      *(_QWORD *)&v99[2 * v46 - 2] = a8;
      v99[2 * v46] = a9;
      v44 = v42++;
      v82 = v42;
    }
    v47 = v84;
    *(_WORD *)PoolWithTag = v84;
    *((_WORD *)PoolWithTag + 1) = a7;
    *((_WORD *)PoolWithTag + 2) = v99[0];
    v48 = v99[0];
    *((_WORD *)PoolWithTag + 3) = a6;
    *((_WORD *)PoolWithTag + 4) = v48;
    if ( a5 && a5 != a8 )
    {
      v45 = 65528LL;
      *((_WORD *)PoolWithTag + 4) = v48 + ((a6 + 7) & 0xFFF8);
    }
    *((_WORD *)PoolWithTag + 5) = a9;
    *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 288) + 8LL);
    *((_WORD *)PoolWithTag + 8) = a11;
    *((_WORD *)PoolWithTag + 9) = a12;
    if ( a2 == *(_QWORD *)(v17 + 48) )
    {
      v49 = *(_WORD *)(v17 + 360) >> 9;
    }
    else if ( *(_DWORD *)(a2 + 256) == 160 )
    {
      v49 = *(_WORD *)(a2 + 736) >> 9;
    }
    else
    {
      v49 = 0;
    }
    *((_WORD *)PoolWithTag + 11) = v49;
    *((_QWORD *)PoolWithTag + 3) = v88;
    *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v17 + 480) >> 9);
    if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v47 == 27 )
    {
      v50 = *(_QWORD *)(a1 + 408);
      if ( v50 )
        TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 208LL), a1, v45);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v17 + 1168), 1u);
    v51 = *(unsigned __int16 **)(v17 + 1272);
    if ( (v51[3] & 1) != 0 )
      v52 = (unsigned int)*v51 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    else
      v52 = *(unsigned int *)(a1 + 24);
    v53 = (LARGE_INTEGER *)((char *)v51 + v52);
    v86 = v53;
    if ( a7 == 1 )
    {
      v55 = a8;
      QuadPart = *a8;
      v89 = *a8;
      if ( (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
      {
        v15 = -((v99[0] + 7) & 0xFFFFFFF8);
        v72 = v15;
        if ( v83 )
        {
          v15 -= (v99[4 * v83] + 7) & 0xFFFFFFF8;
          v72 = v15;
        }
        v79 = -1;
      }
    }
    else
    {
      QuadPart = v53[3].QuadPart;
      v89 = QuadPart;
      if ( a7 )
      {
        v15 = (v99[0] + 7) & 0xFFFFFFF8;
        v72 = v15;
        if ( v44 )
        {
          v15 += (v99[4 * v44] + 7) & 0xFFFFFFF8;
          v72 = v15;
        }
        v79 = 1;
      }
      v55 = a8;
    }
    v56 = 0;
    if ( !a5 )
      v56 = 4;
    v57 = v56 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
    v58 = 0;
    if ( !v55 )
      v58 = 8;
    Size_4a = LfsWrite(
                *(_QWORD *)(v17 + 232),
                v42,
                (unsigned int)&v98,
                v58 | (unsigned int)v57,
                a1 + 24,
                QuadPart,
                v53[2].QuadPart,
                v15 + v78,
                v58 | (unsigned int)v57,
                (__int64)&v85,
                (__int64)&Lsn);
    if ( NtfsRemainingSpaceThreshold && Size_4a <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
    {
      while ( 1 )
      {
        v60 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 7392), 0LL);
        if ( !v60 || byte_1400998FC )
          break;
        if ( v60 == _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 7392), 0LL, v60) )
        {
          if ( (_InterlockedExchange(&dword_1400998B8, 5) & 1) == 0 )
          {
            v61 = (unsigned int)(*(_DWORD *)(v17 + 4880) + 1);
            *(_DWORD *)(v17 + 4880) = v61;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v59, &logsup_c1218, v17, v61);
            }
            if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
              || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v59)) != 0LL )
            {
              xmmword_140099910 = *ActivityIdThread;
              v63 = &xmmword_140099910;
              qword_140099908 = (__int64)&xmmword_140099910;
            }
            else
            {
              v63 = 0LL;
              qword_140099908 = 0LL;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            {
              LODWORD(v69) = 1;
              McTemplateK0pq_EtwWriteTransfer(v59, (__int64)&WORKITEM_QUEUE, (__int64)v63, v61, v69);
            }
            ExQueueWorkItem(&stru_1400998D8, CriticalWorkQueue);
          }
          break;
        }
      }
    }
    v64 = *(_DWORD *)(a1 + 428);
    if ( (v64 & 0x400) != 0 && v84 == 27 && *(_QWORD *)(a1 + 408) )
      *(_DWORD *)(a1 + 428) = v64 & 0xFFFFFBFF;
    v65 = v86;
    v86[4].HighPart += v72;
    v65[4].LowPart += v79;
    v65[2] = Lsn;
    if ( *(_DWORD *)(v17 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
      v65[5].LowPart = v85;
    v66.QuadPart = v89;
    if ( a7 != 1 )
      v66 = Lsn;
    v53[3] = v66;
    if ( !v65[1].QuadPart )
      v65[1] = Lsn;
    v18 = v71;
    if ( v71 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 1296));
      v18 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v17 + 1168));
    *(_DWORD *)(a1 + 4) |= 0x20u;
    if ( BcbVoid )
    {
      CcSetDirtyPinnedData(BcbVoid, &Lsn);
      NtfsScheduleCheckpointAllVolumes();
    }
    PoolWithTag = v77;
    goto LABEL_134;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
    NtfsCleanupFailedTransaction(a1, v43);
  Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
LABEL_134:
  if ( v18 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
    v70 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 1296));
    v67 = *(_DWORD *)(a1 + 24);
    if ( v67 )
    {
      NtfsFreeRestartTableIndex(a1, v17 + 1064, v67);
      if ( !*(_WORD *)(*(_QWORD *)(v17 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v17 + 1400), 0, 0);
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v77;
  }
  if ( v70 )
    ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
