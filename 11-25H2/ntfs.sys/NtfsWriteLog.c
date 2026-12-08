/*
 * XREFs of NtfsWriteLog
 * Callers:
 *     AddToIndex
 *     DeleteFromIndex
 *     DeleteSimple
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAddStructToRollbackList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAssignSecurity
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointVolume
 *     NtfsCleanLogFileMetadata
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsEncryptStream
 *     NtfsExtendBitmap
 *     NtfsFreeBitmapRun
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeMftRecord
 *     NtfsMergeFileRecords
 *     NtfsModifyAttributeFlags
 *     NtfsModifyBitsInBitmap
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbConnect
 *     NtfsRedoAttribute
 *     NtfsRepairFileRecordFlags
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairSegmentNumber
 *     NtfsRepairSequenceNumber
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsRepairSwapAttributes
 *     NtfsSetEncryption
 *     NtfsSetTotalAllocatedField
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsCreateIndex
 *     NtOfsPutData
 *     NtOfsUpdateRecord
 *     PruneIndex
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 * Callees:
 *     __security_check_cookie
 *     Feature_3916057915__private_IsEnabledDeviceUsageNoInline
 *     LfsQueryLastLsn
 *     LfsWrite
 *     LookupLcns
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     NtfsAddOpenAttributeForScb
 *     NtfsAllocateRestartTableIndex
 *     NtfsCleanupFailedTransaction
 *     NtfsFreeAttributeEntry
 *     NtfsFreeRestartTableIndex
 *     NtfsRaiseStatusInternal
 *     NtfsScheduleCheckpointAllVolumes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     TxfAddLsnPair
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        unsigned __int64 *a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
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
  _ERESOURCE *v24; // r15
  __int64 v25; // r8
  char *v26; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v28; // rdx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  char *v33; // r15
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
  __int64 v44; // r8
  int v45; // r12d
  __int64 v46; // rax
  int v47; // r11d
  __int16 v48; // ax
  __int16 v49; // ax
  __int64 v50; // rcx
  unsigned __int16 *v51; // rdx
  __int64 v52; // rsi
  LARGE_INTEGER *v53; // rsi
  unsigned __int64 QuadPart; // rax
  unsigned __int64 *v55; // r8
  int v56; // ecx
  int v57; // r9d
  int v58; // ecx
  __int64 v59; // rcx
  signed __int64 v60; // rax
  __int64 v61; // r9
  LPCGUID ActivityIdThread; // rax
  const GUID *v63; // r8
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
  ULONG v85; // [rsp+B8h] [rbp-150h] BYREF
  LARGE_INTEGER *v86; // [rsp+C0h] [rbp-148h]
  char *v87; // [rsp+C8h] [rbp-140h]
  __int64 v88; // [rsp+D0h] [rbp-138h]
  unsigned __int64 v89; // [rsp+D8h] [rbp-130h]
  __int64 v90; // [rsp+E0h] [rbp-128h]
  __int64 v91; // [rsp+E8h] [rbp-120h]
  PVOID BcbVoid; // [rsp+F0h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-110h]
  _OWORD v94[2]; // [rsp+100h] [rbp-108h] BYREF
  __int64 v95; // [rsp+120h] [rbp-E8h]
  int v96; // [rsp+128h] [rbp-E0h]
  _OWORD P[6]; // [rsp+130h] [rbp-D8h] BYREF
  char *v98; // [rsp+190h] [rbp-78h] BYREF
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
  {
    return NtfsLarge0;
  }
  PoolWithTag = P;
  v77 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
    if ( **(unsigned __int16 **)(v17 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v17 + 1272) + 4LL) + 24 > 0xF000 )
    {
      goto LABEL_149;
    }
    if ( *(_BYTE *)(v17 + 1281) )
    {
      CurrentThread = KeGetCurrentThread();
      if ( *(struct _KTHREAD **)(v17 + 1424) != CurrentThread )
      {
        goto LABEL_149;
      }
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, v17 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 1296), 1u) )
    {
      *(_QWORD *)(v17 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
    }
    v18 = 1;
    v71 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v21 = *(unsigned __int16 **)(v17 + 1272);
    if ( (v21[3] & 1) != 0 )
    {
      v22 = (unsigned int)*v21 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    }
    else
    {
      v22 = *(unsigned int *)(a1 + 24);
    }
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
  if ( !v16 || *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    goto LABEL_53;
  }
  memset(v94, 0, sizeof(v94));
  v95 = 0LL;
  v96 = 0;
  v24 = (_ERESOURCE *)(v17 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
LABEL_52:
    ExReleaseResourceLite(v24);
    goto LABEL_53;
  }
  v25 = *(_QWORD *)(v17 + 48);
  if ( a2 != v25 && !*(_DWORD *)(*(_QWORD *)(v25 + 288) + 4LL) )
  {
    v26 = NtfsAddOpenAttributeForScb(a1, v17, v25);
    v87 = v26;
    Size = **(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
    if ( Size <= 0x2C )
    {
      IsEnabledDeviceUsageNoInline = Feature_3916057915__private_IsEnabledDeviceUsageNoInline();
      v28 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      v29 = IsEnabledDeviceUsageNoInline == 0;
      v30 = *((_QWORD *)v26 + 4);
      if ( v29 )
      {
        if ( (v28[3] & 1) != 0 )
        {
          v32 = (unsigned int)*v28 * (*(_DWORD *)(v30 + 16) - 1) + 24LL;
        }
        else
        {
          v32 = *(unsigned int *)(v30 + 16);
        }
        memmove(v94, (char *)v28 + v32, Size);
      }
      else
      {
        if ( (v28[3] & 1) != 0 )
        {
          v31 = (unsigned int)*v28 * (*(_DWORD *)(v30 + 16) - 1) + 24LL;
        }
        else
        {
          v31 = *(unsigned int *)(v30 + 16);
        }
        memmove(v94, (char *)v28 + v31, Size);
        if ( *(_DWORD *)(v17 + 4892) )
        {
          v95 = 0LL;
        }
      }
      v24 = (_ERESOURCE *)(v17 + 832);
      ExReleaseResourceLite((PERESOURCE)(v17 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v17 + 48), 0, 28, (__int64)v94, Size, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 832), 1u);
      goto LABEL_36;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1602ADu);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442477LL);
LABEL_149:
    *(_DWORD *)(a1 + 4) |= 0x80000u;
    *(_DWORD *)(a1 + 384) = 3;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x160221u);
    }
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442337LL);
LABEL_152:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x16030Fu);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442575LL);
    __debugbreak();
    JUMPOUT(0x14015DC28LL);
  }
LABEL_36:
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    goto LABEL_52;
  }
  v33 = NtfsAddOpenAttributeForScb(a1, v17, a2);
  v87 = v33;
  Sizea = **(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
  if ( Sizea > 0x2C )
  {
    goto LABEL_152;
  }
  v34 = Feature_3916057915__private_IsEnabledDeviceUsageNoInline();
  v35 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
  v29 = v34 == 0;
  v36 = *((_QWORD *)v33 + 4);
  if ( v29 )
  {
    if ( (v35[3] & 1) != 0 )
    {
      v38 = (unsigned int)*v35 * (*(_DWORD *)(v36 + 16) - 1) + 24LL;
    }
    else
    {
      v38 = *(unsigned int *)(v36 + 16);
    }
    memmove(v94, (char *)v35 + v38, Sizea);
  }
  else
  {
    if ( (v35[3] & 1) != 0 )
    {
      v37 = (unsigned int)*v35 * (*(_DWORD *)(v36 + 16) - 1) + 24LL;
    }
    else
    {
      v37 = *(unsigned int *)(v36 + 16);
    }
    memmove(v94, (char *)v35 + v37, Sizea);
    if ( *(_DWORD *)(v17 + 4892) )
    {
      v95 = 0LL;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(v17 + 832));
  v39 = *(unsigned __int16 *)(a2 + 264);
  if ( (_WORD)v39 )
  {
    v40 = *(_QWORD *)(a2 + 272);
  }
  else
  {
    v40 = 0LL;
  }
  NtfsWriteLog(a1, a2, 0, 28, (__int64)v94, Sizea, 0, v40, v39, 0LL, 0, 0, 0);
LABEL_53:
  v41 = Size_4;
  if ( Size_4 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (Size_4 - 1) + 40, 'LFtN');
    v77 = PoolWithTag;
    v41 = Size_4;
  }
  v98 = (char *)PoolWithTag;
  v99[0] = 40;
  v42 = 1;
  v82 = 1;
  *((_WORD *)PoolWithTag + 7) = v41;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( !v41 )
  {
    goto LABEL_62;
  }
  if ( LookupLcns((_LIST_ENTRY *)a1, a2, v88, v41, 1, (_QWORD *)PoolWithTag + 4) )
  {
    v99[0] += 8 * (Size_4 - 1);
LABEL_62:
    if ( a6 )
    {
      v100 = (__int64)a5;
      v101 = a6;
      v83 = 1;
      v45 = 1;
      v42 = 2;
      v82 = 2;
    }
    else
    {
      v45 = 0;
    }
    if ( a5 != a8 && a9 && a7 != 1 )
    {
      v46 = 2LL * v42;
      *(_QWORD *)&v99[2 * v46 - 2] = a8;
      v99[2 * v46] = a9;
      v45 = v42++;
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
      {
        TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 208LL), a1);
      }
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v17 + 1168), 1u);
    v51 = *(unsigned __int16 **)(v17 + 1272);
    if ( (v51[3] & 1) != 0 )
    {
      v52 = (unsigned int)*v51 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    }
    else
    {
      v52 = *(unsigned int *)(a1 + 24);
    }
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
        if ( v45 )
        {
          v15 += (v99[4 * v45] + 7) & 0xFFFFFFF8;
          v72 = v15;
        }
        v79 = 1;
      }
      v55 = a8;
    }
    v56 = 0;
    if ( !a5 )
    {
      v56 = 4;
    }
    v57 = v56 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
    v58 = 0;
    if ( !v55 )
    {
      v58 = 8;
    }
    Size_4a = LfsWrite(
                *(_QWORD *)(v17 + 232),
                v42,
                &v98,
                v58 | (unsigned int)v57,
                (_DWORD *)(a1 + 24),
                QuadPart,
                v53[2].QuadPart,
                v15 + v78,
                (unsigned __int8)v58 | (unsigned __int8)v57,
                &v85,
                (unsigned __int64 *)&Lsn.QuadPart);
    if ( NtfsRemainingSpaceThreshold && Size_4a <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
    {
      while ( 1 )
      {
        v60 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 7392), 0LL);
        if ( !v60 || byte_1400998FC )
        {
          break;
        }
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
            if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL
              || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
            {
              xmmword_140099910 = (__int128)*ActivityIdThread;
              v63 = (const GUID *)&xmmword_140099910;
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
              McTemplateK0pq_EtwWriteTransfer(v59, &WORKITEM_QUEUE, v63, v61, v69);
            }
            ExQueueWorkItem(&stru_1400998D8, CriticalWorkQueue);
          }
          break;
        }
      }
    }
    v64 = *(_DWORD *)(a1 + 428);
    if ( (v64 & 0x400) != 0 && v84 == 27 && *(_QWORD *)(a1 + 408) )
    {
      *(_DWORD *)(a1 + 428) = v64 & 0xFFFFFBFF;
    }
    v65 = v86;
    v86[4].HighPart += v72;
    v65[4].LowPart += v79;
    v65[2] = Lsn;
    if ( *(_DWORD *)(v17 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    {
      v65[5].LowPart = v85;
    }
    v66.QuadPart = v89;
    if ( a7 != 1 )
    {
      v66 = Lsn;
    }
    v53[3] = v66;
    if ( !v65[1].QuadPart )
    {
      v65[1] = Lsn;
    }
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
  {
    NtfsCleanupFailedTransaction(a1, v43, v44);
  }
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
      {
        KeSetEvent((PRKEVENT)(v17 + 1400), 0, 0);
      }
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v77;
  }
  if ( v70 )
  {
    ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
  }
  if ( PoolWithTag != P )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return Lsn;
}
