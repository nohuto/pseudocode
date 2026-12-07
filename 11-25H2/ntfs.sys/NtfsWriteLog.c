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
  __int64 v27; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v29; // rdx
  bool v30; // zf
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  char *v34; // r15
  __int64 v35; // rcx
  int v36; // eax
  unsigned __int16 *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned int v44; // r15d
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // r12d
  __int64 v48; // rax
  int v49; // r11d
  __int16 v50; // ax
  __int16 v51; // ax
  __int64 v52; // rcx
  unsigned __int16 *v53; // rdx
  __int64 v54; // rsi
  LARGE_INTEGER *v55; // rsi
  unsigned __int64 QuadPart; // rax
  unsigned __int64 *v57; // r8
  int v58; // ecx
  int v59; // r9d
  int v60; // ecx
  __int64 v61; // rcx
  signed __int64 v62; // rax
  __int64 v63; // r9
  LPCGUID ActivityIdThread; // rax
  const GUID *v65; // r8
  int v66; // eax
  LARGE_INTEGER *v67; // rdx
  LARGE_INTEGER v68; // rax
  unsigned int v69; // r8d
  __int64 v71; // [rsp+20h] [rbp-1E8h]
  char v72; // [rsp+70h] [rbp-198h]
  char v73; // [rsp+73h] [rbp-195h]
  unsigned int v74; // [rsp+74h] [rbp-194h]
  unsigned int Size; // [rsp+7Ch] [rbp-18Ch]
  unsigned int Sizea; // [rsp+7Ch] [rbp-18Ch]
  unsigned int Size_4; // [rsp+80h] [rbp-188h]
  unsigned int Size_4a; // [rsp+80h] [rbp-188h]
  _OWORD *v79; // [rsp+88h] [rbp-180h]
  int v80; // [rsp+98h] [rbp-170h]
  int v81; // [rsp+9Ch] [rbp-16Ch]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-168h] BYREF
  int v83; // [rsp+A8h] [rbp-160h]
  int v84; // [rsp+ACh] [rbp-15Ch]
  int v85; // [rsp+B0h] [rbp-158h]
  int v86; // [rsp+B4h] [rbp-154h]
  ULONG v87; // [rsp+B8h] [rbp-150h] BYREF
  LARGE_INTEGER *v88; // [rsp+C0h] [rbp-148h]
  char *v89; // [rsp+C8h] [rbp-140h]
  __int64 v90; // [rsp+D0h] [rbp-138h]
  unsigned __int64 v91; // [rsp+D8h] [rbp-130h]
  __int64 v92; // [rsp+E0h] [rbp-128h]
  __int64 v93; // [rsp+E8h] [rbp-120h]
  PVOID BcbVoid; // [rsp+F0h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-110h]
  _OWORD v96[2]; // [rsp+100h] [rbp-108h] BYREF
  __int64 v97; // [rsp+120h] [rbp-E8h]
  int v98; // [rsp+128h] [rbp-E0h]
  _OWORD P[6]; // [rsp+130h] [rbp-D8h] BYREF
  char *v100; // [rsp+190h] [rbp-78h] BYREF
  _DWORD v101[2]; // [rsp+198h] [rbp-70h]
  __int64 v102; // [rsp+1A0h] [rbp-68h]
  int v103; // [rsp+1A8h] [rbp-60h]

  v86 = a4;
  BcbVoid = a3;
  v93 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v85 = 0;
  v15 = 0;
  v74 = 0;
  v80 = 0;
  v83 = 0;
  v81 = 0;
  v87 = 0;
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
  v90 = a10 >> *(_BYTE *)(v17 + 488);
  v18 = 0;
  v73 = 0;
  v72 = 0;
  v92 = v17;
  v19 = *(_DWORD *)(v17 + 4);
  if ( (v19 & 0x1000) == 0 || (v19 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  PoolWithTag = P;
  v79 = P;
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
    v73 = 1;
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
    v88 = v23;
    BYTE4(v23->QuadPart) = 1;
    v23[3] = NtfsLarge0;
    v23[2] = NtfsLarge0;
    v23[1] = NtfsLarge0;
    v23[4].HighPart = 40;
    v23[4].LowPart = 1;
    ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
    v72 = 0;
    v80 = 40;
    v83 = 40;
    if ( a7 )
    {
      v80 = *(_DWORD *)(v17 + 2432) + 40;
      v83 = v80;
    }
    PoolWithTag = P;
    v15 = 0;
  }
  if ( !v16 || *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    goto LABEL_53;
  }
  memset(v96, 0, sizeof(v96));
  v97 = 0LL;
  v98 = 0;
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
    v89 = v26;
    v27 = *(_QWORD *)(v17 + 4920);
    Size = **(unsigned __int16 **)(v27 + 208);
    if ( Size <= 0x2C )
    {
      IsEnabledDeviceUsageNoInline = Feature_3916057915__private_IsEnabledDeviceUsageNoInline(v27);
      v29 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
      v30 = IsEnabledDeviceUsageNoInline == 0;
      v31 = *((_QWORD *)v26 + 4);
      if ( v30 )
      {
        if ( (v29[3] & 1) != 0 )
        {
          v33 = (unsigned int)*v29 * (*(_DWORD *)(v31 + 16) - 1) + 24LL;
        }
        else
        {
          v33 = *(unsigned int *)(v31 + 16);
        }
        memmove(v96, (char *)v29 + v33, Size);
      }
      else
      {
        if ( (v29[3] & 1) != 0 )
        {
          v32 = (unsigned int)*v29 * (*(_DWORD *)(v31 + 16) - 1) + 24LL;
        }
        else
        {
          v32 = *(unsigned int *)(v31 + 16);
        }
        memmove(v96, (char *)v29 + v32, Size);
        if ( *(_DWORD *)(v17 + 4892) )
        {
          v97 = 0LL;
        }
      }
      v24 = (_ERESOURCE *)(v17 + 832);
      ExReleaseResourceLite((PERESOURCE)(v17 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v17 + 48), 0, 28, (__int64)v96, Size, 0, 0LL, 0, 0LL, 0, 0, 0);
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
  v34 = NtfsAddOpenAttributeForScb(a1, v17, a2);
  v89 = v34;
  v35 = *(_QWORD *)(v17 + 4920);
  Sizea = **(unsigned __int16 **)(v35 + 208);
  if ( Sizea > 0x2C )
  {
    goto LABEL_152;
  }
  v36 = Feature_3916057915__private_IsEnabledDeviceUsageNoInline(v35);
  v37 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4920) + 208LL);
  v30 = v36 == 0;
  v38 = *((_QWORD *)v34 + 4);
  if ( v30 )
  {
    if ( (v37[3] & 1) != 0 )
    {
      v40 = (unsigned int)*v37 * (*(_DWORD *)(v38 + 16) - 1) + 24LL;
    }
    else
    {
      v40 = *(unsigned int *)(v38 + 16);
    }
    memmove(v96, (char *)v37 + v40, Sizea);
  }
  else
  {
    if ( (v37[3] & 1) != 0 )
    {
      v39 = (unsigned int)*v37 * (*(_DWORD *)(v38 + 16) - 1) + 24LL;
    }
    else
    {
      v39 = *(unsigned int *)(v38 + 16);
    }
    memmove(v96, (char *)v37 + v39, Sizea);
    if ( *(_DWORD *)(v17 + 4892) )
    {
      v97 = 0LL;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(v17 + 832));
  v41 = *(unsigned __int16 *)(a2 + 264);
  if ( (_WORD)v41 )
  {
    v42 = *(_QWORD *)(a2 + 272);
  }
  else
  {
    v42 = 0LL;
  }
  NtfsWriteLog(a1, a2, 0, 28, (__int64)v96, Sizea, 0, v42, v41, 0LL, 0, 0, 0);
LABEL_53:
  v43 = Size_4;
  if ( Size_4 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (Size_4 - 1) + 40, 'LFtN');
    v79 = PoolWithTag;
    v43 = Size_4;
  }
  v100 = (char *)PoolWithTag;
  v101[0] = 40;
  v44 = 1;
  v84 = 1;
  *((_WORD *)PoolWithTag + 7) = v43;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( !v43 )
  {
    goto LABEL_62;
  }
  if ( LookupLcns((_LIST_ENTRY *)a1, a2, v90, v43, 1, (_QWORD *)PoolWithTag + 4) )
  {
    v101[0] += 8 * (Size_4 - 1);
LABEL_62:
    if ( a6 )
    {
      v102 = (__int64)a5;
      v103 = a6;
      v85 = 1;
      v47 = 1;
      v44 = 2;
      v84 = 2;
    }
    else
    {
      v47 = 0;
    }
    if ( a5 != a8 && a9 && a7 != 1 )
    {
      v48 = 2LL * v44;
      *(_QWORD *)&v101[2 * v48 - 2] = a8;
      v101[2 * v48] = a9;
      v47 = v44++;
      v84 = v44;
    }
    v49 = v86;
    *(_WORD *)PoolWithTag = v86;
    *((_WORD *)PoolWithTag + 1) = a7;
    *((_WORD *)PoolWithTag + 2) = v101[0];
    v50 = v101[0];
    *((_WORD *)PoolWithTag + 3) = a6;
    *((_WORD *)PoolWithTag + 4) = v50;
    if ( a5 && a5 != a8 )
    {
      *((_WORD *)PoolWithTag + 4) = v50 + ((a6 + 7) & 0xFFF8);
    }
    *((_WORD *)PoolWithTag + 5) = a9;
    *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 288) + 8LL);
    *((_WORD *)PoolWithTag + 8) = a11;
    *((_WORD *)PoolWithTag + 9) = a12;
    if ( a2 == *(_QWORD *)(v17 + 48) )
    {
      v51 = *(_WORD *)(v17 + 360) >> 9;
    }
    else if ( *(_DWORD *)(a2 + 256) == 160 )
    {
      v51 = *(_WORD *)(a2 + 736) >> 9;
    }
    else
    {
      v51 = 0;
    }
    *((_WORD *)PoolWithTag + 11) = v51;
    *((_QWORD *)PoolWithTag + 3) = v90;
    *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v17 + 480) >> 9);
    if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v49 == 27 )
    {
      v52 = *(_QWORD *)(a1 + 408);
      if ( v52 )
      {
        TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 208LL), a1);
      }
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v17 + 1168), 1u);
    v53 = *(unsigned __int16 **)(v17 + 1272);
    if ( (v53[3] & 1) != 0 )
    {
      v54 = (unsigned int)*v53 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    }
    else
    {
      v54 = *(unsigned int *)(a1 + 24);
    }
    v55 = (LARGE_INTEGER *)((char *)v53 + v54);
    v88 = v55;
    if ( a7 == 1 )
    {
      v57 = a8;
      QuadPart = *a8;
      v91 = *a8;
      if ( (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
      {
        v15 = -((v101[0] + 7) & 0xFFFFFFF8);
        v74 = v15;
        if ( v85 )
        {
          v15 -= (v101[4 * v85] + 7) & 0xFFFFFFF8;
          v74 = v15;
        }
        v81 = -1;
      }
    }
    else
    {
      QuadPart = v55[3].QuadPart;
      v91 = QuadPart;
      if ( a7 )
      {
        v15 = (v101[0] + 7) & 0xFFFFFFF8;
        v74 = v15;
        if ( v47 )
        {
          v15 += (v101[4 * v47] + 7) & 0xFFFFFFF8;
          v74 = v15;
        }
        v81 = 1;
      }
      v57 = a8;
    }
    v58 = 0;
    if ( !a5 )
    {
      v58 = 4;
    }
    v59 = v58 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
    v60 = 0;
    if ( !v57 )
    {
      v60 = 8;
    }
    Size_4a = LfsWrite(
                *(_QWORD *)(v17 + 232),
                v44,
                &v100,
                v60 | (unsigned int)v59,
                (_DWORD *)(a1 + 24),
                QuadPart,
                v55[2].QuadPart,
                v15 + v80,
                (unsigned __int8)v60 | (unsigned __int8)v59,
                &v87,
                (unsigned __int64 *)&Lsn.QuadPart);
    if ( NtfsRemainingSpaceThreshold && Size_4a <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
    {
      while ( 1 )
      {
        v62 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 7392), 0LL);
        if ( !v62 || byte_1400998FC )
        {
          break;
        }
        if ( v62 == _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 7392), 0LL, v62) )
        {
          if ( (_InterlockedExchange(&dword_1400998B8, 5) & 1) == 0 )
          {
            v63 = (unsigned int)(*(_DWORD *)(v17 + 4880) + 1);
            *(_DWORD *)(v17 + 4880) = v63;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v61, &logsup_c1218, v17, v63);
            }
            if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL
              || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
            {
              xmmword_140099910 = (__int128)*ActivityIdThread;
              v65 = (const GUID *)&xmmword_140099910;
              qword_140099908 = (__int64)&xmmword_140099910;
            }
            else
            {
              v65 = 0LL;
              qword_140099908 = 0LL;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            {
              LODWORD(v71) = 1;
              McTemplateK0pq_EtwWriteTransfer(v61, &WORKITEM_QUEUE, v65, v63, v71);
            }
            ExQueueWorkItem(&stru_1400998D8, CriticalWorkQueue);
          }
          break;
        }
      }
    }
    v66 = *(_DWORD *)(a1 + 428);
    if ( (v66 & 0x400) != 0 && v86 == 27 && *(_QWORD *)(a1 + 408) )
    {
      *(_DWORD *)(a1 + 428) = v66 & 0xFFFFFBFF;
    }
    v67 = v88;
    v88[4].HighPart += v74;
    v67[4].LowPart += v81;
    v67[2] = Lsn;
    if ( *(_DWORD *)(v17 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    {
      v67[5].LowPart = v87;
    }
    v68.QuadPart = v91;
    if ( a7 != 1 )
    {
      v68 = Lsn;
    }
    v55[3] = v68;
    if ( !v67[1].QuadPart )
    {
      v67[1] = Lsn;
    }
    v18 = v73;
    if ( v73 )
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
    PoolWithTag = v79;
    goto LABEL_134;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
  {
    NtfsCleanupFailedTransaction(a1, v45, v46);
  }
  Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v17 + 232));
LABEL_134:
  if ( v18 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 1064), 1u);
    v72 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 1296));
    v69 = *(_DWORD *)(a1 + 24);
    if ( v69 )
    {
      NtfsFreeRestartTableIndex(a1, v17 + 1064, v69);
      if ( !*(_WORD *)(*(_QWORD *)(v17 + 1272) + 4LL) )
      {
        KeSetEvent((PRKEVENT)(v17 + 1400), 0, 0);
      }
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v79;
  }
  if ( v72 )
  {
    ExReleaseResourceLite((PERESOURCE)(v17 + 1064));
  }
  if ( PoolWithTag != P )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return Lsn;
}
