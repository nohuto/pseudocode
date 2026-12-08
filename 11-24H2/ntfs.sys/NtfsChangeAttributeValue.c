/*
 * XREFs of NtfsChangeAttributeValue
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddToAttributeList
 *     NtfsAllocateRecord
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsCreateIndex
 *     NtfsDeallocateRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteUsnWorker
 *     NtfsGrowStandardInformation
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsZeroRangeInStream
 *     NtOfsSetLength
 *     TxfAddTxfDataAttributeInternal
 *     TxfChangeReparsePoint
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UpdateAttributeListEntry
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     MakeRoomForAttribute
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeValue
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsZeroData
 *     SetFlagInterlocked
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        SIZE_T Length,
        char a6,
        char a7,
        char a8,
        char a9,
        _QWORD *a10)
{
  unsigned int v10; // r13d
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER v14; // rcx
  __int64 v15; // r12
  unsigned int v16; // edx
  unsigned int v17; // r15d
  int v18; // eax
  unsigned int v19; // r10d
  signed int v20; // r8d
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r9
  USHORT v24; // ax
  char i; // al
  unsigned int v26; // r13d
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r10
  __int64 v30; // rcx
  int v31; // r13d
  LARGE_INTEGER v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r10
  LARGE_INTEGER v36; // rcx
  _QWORD *v37; // rcx
  void **v38; // rdx
  int v39; // r9d
  size_t v40; // r13
  __int16 v41; // r10
  __int64 v42; // r8
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER v44; // rdx
  _DWORD *v45; // r9
  __int64 v46; // rcx
  int v47; // r8d
  _DWORD *v48; // rdx
  __int64 v49; // rcx
  int v50; // edx
  unsigned int v51; // r13d
  unsigned __int64 *v52; // r8
  int v53; // r15d
  char v54; // cl
  __int64 v55; // rdx
  void *v56; // rdi
  LARGE_INTEGER v57; // rax
  __int64 QuadPart; // rcx
  __int16 *v59; // rax
  __int64 v60; // rbx
  __int64 v61; // r12
  __int64 v62; // r13
  __int16 *v63; // rdi
  _QWORD *v64; // rax
  int v65; // ecx
  unsigned int v66; // r14d
  __int64 *v67; // r15
  __int64 v68; // r9
  unsigned int v69; // ecx
  __int16 v70; // ax
  USHORT v71; // ax
  WCHAR *Buffer; // rcx
  unsigned int v73; // eax
  unsigned int v74; // r14d
  __int64 v75; // rdx
  char v76; // cl
  __int64 v77; // rax
  __int64 v78; // r9
  unsigned int v79; // edx
  ULONG v80; // r8d
  void *v81; // r15
  char v82; // r11
  char v83; // r10
  __int64 v84; // rax
  int v85; // r14d
  unsigned int v86; // ebx
  unsigned int v87; // edx
  unsigned int v88; // r12d
  int v89; // ebx
  unsigned int v90; // r14d
  unsigned int v91; // r8d
  unsigned int v92; // r12d
  unsigned int v93; // r13d
  unsigned __int64 *v94; // rcx
  unsigned int v95; // r15d
  unsigned int v96; // ebx
  unsigned __int64 *v97; // rax
  LARGE_INTEGER v98; // r14
  LARGE_INTEGER v99; // rax
  unsigned int v100; // r15d
  void *v101; // r14
  char *v102; // r9
  int v103; // ecx
  char **v104; // r8
  char *v105; // rdx
  bool v106; // zf
  signed __int64 v107; // r8
  unsigned int v108; // ecx
  int v109; // ecx
  char **v110; // rdx
  char *v111; // r8
  bool v112; // zf
  signed __int64 v113; // rdx
  int v114; // eax
  signed __int64 v115; // r10
  signed __int64 *v116; // r9
  signed __int64 v117; // rcx
  signed __int64 *v118; // r8
  int v119; // edx
  signed __int64 v120; // r9
  bool v121; // zf
  signed __int64 v122; // r8
  int v123; // ecx
  signed __int64 *v124; // rdx
  signed __int64 v125; // r8
  bool v126; // zf
  signed __int64 v127; // rdx
  unsigned int v128; // r14d
  __int64 v129; // rdx
  __int64 v130; // rax
  __int64 v131; // rcx
  char v132; // r9
  _OWORD *v133; // rdi
  __int64 v134; // r9
  _FILE_OBJECT *v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // [rsp+0h] [rbp-208h] BYREF
  PETHREAD IoIssuerThread; // [rsp+28h] [rbp-1E0h]
  char v139[8]; // [rsp+30h] [rbp-1D8h]
  unsigned __int64 *v140; // [rsp+38h] [rbp-1D0h]
  int v141; // [rsp+40h] [rbp-1C8h]
  __int64 v142; // [rsp+48h] [rbp-1C0h]
  int v143; // [rsp+50h] [rbp-1B8h]
  unsigned int v144; // [rsp+58h] [rbp-1B0h]
  int v145; // [rsp+60h] [rbp-1A8h]
  char v146; // [rsp+70h] [rbp-198h]
  int Size[3]; // [rsp+74h] [rbp-194h]
  LARGE_INTEGER v148; // [rsp+80h] [rbp-188h]
  char v149; // [rsp+88h] [rbp-180h]
  char v150; // [rsp+89h] [rbp-17Fh]
  char v151; // [rsp+8Ah] [rbp-17Eh]
  char v152; // [rsp+8Bh] [rbp-17Dh]
  unsigned int v153; // [rsp+8Ch] [rbp-17Ch]
  int v154; // [rsp+90h] [rbp-178h]
  unsigned int v155; // [rsp+94h] [rbp-174h]
  unsigned int v156; // [rsp+98h] [rbp-170h]
  char v157; // [rsp+9Ch] [rbp-16Ch]
  char v158; // [rsp+9Dh] [rbp-16Bh]
  unsigned int v159; // [rsp+A0h] [rbp-168h]
  char v160[4]; // [rsp+A4h] [rbp-164h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-160h] BYREF
  void *v162; // [rsp+B0h] [rbp-158h] BYREF
  void *Src; // [rsp+B8h] [rbp-150h]
  unsigned int v164; // [rsp+C0h] [rbp-148h]
  void *Source2; // [rsp+C8h] [rbp-140h] BYREF
  UNICODE_STRING v166; // [rsp+D0h] [rbp-138h] BYREF
  unsigned int v167; // [rsp+E0h] [rbp-128h]
  unsigned int v168; // [rsp+E8h] [rbp-120h]
  unsigned int v169; // [rsp+F0h] [rbp-118h]
  __int64 v170; // [rsp+F8h] [rbp-110h]
  unsigned int v171; // [rsp+104h] [rbp-104h]
  unsigned __int64 *v172; // [rsp+108h] [rbp-100h]
  int v173; // [rsp+110h] [rbp-F8h]
  signed __int64 v174; // [rsp+118h] [rbp-F0h]
  __int64 v175; // [rsp+120h] [rbp-E8h]
  __int64 v176; // [rsp+128h] [rbp-E0h]
  _DWORD *v177; // [rsp+130h] [rbp-D8h]
  _QWORD *v178; // [rsp+138h] [rbp-D0h]
  unsigned int v179; // [rsp+140h] [rbp-C8h]
  unsigned int v180; // [rsp+144h] [rbp-C4h]
  int v181[2]; // [rsp+148h] [rbp-C0h]
  PVOID v182; // [rsp+150h] [rbp-B8h]
  signed int v183; // [rsp+158h] [rbp-B0h]
  __int64 v184; // [rsp+160h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-A0h] BYREF
  int v186[2]; // [rsp+170h] [rbp-98h]
  void *v187; // [rsp+178h] [rbp-90h]
  UNICODE_STRING v188; // [rsp+180h] [rbp-88h] BYREF
  int v189; // [rsp+190h] [rbp-78h]
  unsigned int v190; // [rsp+194h] [rbp-74h]
  LARGE_INTEGER v191; // [rsp+198h] [rbp-70h] BYREF
  unsigned __int64 *v192; // [rsp+1A0h] [rbp-68h]
  __int64 *v193; // [rsp+1A8h] [rbp-60h]
  _BYTE v194[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v193 = &v137;
  Source2 = a4;
  v10 = a3;
  v155 = a3;
  *(_QWORD *)v181 = a1;
  *(_QWORD *)v186 = a2;
  v168 = a3;
  Src = a4;
  v187 = a10;
  v176 = 0LL;
  v188 = 0LL;
  v156 = 0;
  v175 = *(_QWORD *)(a2 + 96);
  v170 = v175;
  v160[0] = 0;
  LOBYTE(a4) = 0;
  v157 = 0;
  v162 = 0LL;
  Size[0] = 0;
  v164 = 0;
  Bcb = 0LL;
  v182 = 0LL;
  *(_QWORD *)&v166.Length = 0LL;
  PoolWithTag = (WCHAR *)v194;
  v166.Buffer = (PWCH)v194;
  v14 = (LARGE_INTEGER)a10[1];
  v148 = v14;
  v15 = *a10;
  v176 = v15;
  v16 = *(_DWORD *)v15;
  v153 = v16;
  v169 = v16;
  v146 = *(_BYTE *)(v15 + 8);
  if ( v146 )
  {
    if ( *(_DWORD *)(v15 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x32000311F2LL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x32000311F2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x311F2u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 201202LL);
    }
    v17 = *(_DWORD *)(v15 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v15 + 16);
  }
  v180 = v17;
  v179 = v17;
  v18 = Length;
  v19 = Length + a3;
  if ( a6 )
  {
    v156 = Length + a3;
    Size[1] = v19 - v17;
    v20 = ((v19 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v154 = v20;
    v183 = v20;
    v14 = v148;
    v18 = Length;
    if ( v19 > *(_DWORD *)(v175 + 360) )
    {
      LOBYTE(a4) = 1;
      v157 = 1;
    }
  }
  else
  {
    v156 = v17;
    Size[1] = 0;
    v20 = 0;
    v154 = 0;
    v183 = 0;
  }
  if ( Source2 )
  {
    if ( v10 > v17 )
    {
      v21 = v10 - v17;
      goto LABEL_14;
    }
  }
  else if ( v10 >= v17 )
  {
    v21 = v18 + v10 - v17;
    v10 = v19;
    v155 = v19;
    v168 = v19;
    LODWORD(Length) = 0;
LABEL_14:
    Size[0] = v21;
    v164 = v21;
    v16 = v153;
  }
  if ( !v146 && !(_BYTE)a4 )
  {
    v22 = (unsigned int)(*(_DWORD *)(v14.QuadPart + 28) - *(_DWORD *)(v14.QuadPart + 24));
    v23 = (unsigned int)Size[1];
    if ( v20 <= (int)v22
      || (v22 = (unsigned int)(Size[1] + *(_DWORD *)(v15 + 4)), (unsigned int)v22 < *(_DWORD *)(v175 + 344)) )
    {
      v167 = 0;
      if ( v20 > 0 || Size[1] && v16 != 128 )
      {
        v24 = 2 * *(unsigned __int8 *)(v15 + 9);
        v22 = v24;
        v166.MaximumLength = v24;
        v166.Length = v24;
        if ( v24 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v24, 'AFtN');
          v166.Buffer = PoolWithTag;
          v24 = v166.Length;
        }
        if ( v24 )
        {
          memmove(PoolWithTag, (const void *)(v15 + *(unsigned __int16 *)(v15 + 10)), v24);
        }
      }
      if ( v154 <= 0 )
      {
        v178 = a10 + 6;
        v33 = *(_QWORD *)(a2 + 96);
        if ( a10[6] )
        {
          v34 = *(unsigned int *)(a10[4] + 16LL);
        }
        else
        {
          v34 = *(unsigned int *)(a2 + 8);
        }
        v35 = *(unsigned int *)(v33 + 360);
        v191.QuadPart = v34 << *(_BYTE *)(v33 + 492);
        v36 = *(LARGE_INTEGER *)(v33 + 48);
        FileOffset = v36;
        if ( v191.QuadPart + v35 > *(_QWORD *)(v36.QuadPart + 24) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0x6300050589LL,
            v23,
            (_DWORD *)(*(_QWORD *)(v36.QuadPart + 184) + 8LL),
            *(_QWORD *)(v36.QuadPart + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
          }
          NtfsRaiseStatusInternal(
            (_LIST_ENTRY *)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(FileOffset.QuadPart + 184) + 8LL),
            *(_LIST_ENTRY **)(FileOffset.QuadPart + 184),
            329097LL);
        }
        v172 = a10 + 2;
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v36.QuadPart + 280),
                &v191,
                v35,
                *(_DWORD *)(a1 + 12) & 1,
                (PVOID *)a10 + 2) )
        {
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329111LL);
        }
        if ( Source2 )
        {
          v190 = RtlCompareMemory(
                   (const void *)(v15 + v10 + *(unsigned __int16 *)(v15 + 20)),
                   Source2,
                   (unsigned int)Length);
          Source2 = (char *)Source2 + v190;
          Src = Source2;
          v155 = v190 + v10;
          v168 = v190 + v10;
          LODWORD(Length) = Length - v190;
          v37 = a10 + 6;
          v178 = a10 + 6;
          v38 = (void **)(a10 + 2);
          v172 = a10 + 2;
          v32.LowPart = v148.LowPart;
          goto LABEL_52;
        }
        v32.LowPart = v148.LowPart;
      }
      else
      {
        for ( i = 1; ; i = v146 )
        {
          if ( !i )
          {
            NtfsCleanupAttributeContext(v22, a10);
            *(_OWORD *)a10 = 0LL;
            *((_OWORD *)a10 + 1) = 0LL;
            *((_OWORD *)a10 + 2) = 0LL;
            *((_OWORD *)a10 + 3) = 0LL;
            *((_OWORD *)a10 + 4) = 0LL;
            a10[10] = 0LL;
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    a2,
                    (const UNICODE_STRING *)(a2 + 8),
                    v153,
                    &v166,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)a10) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3300031296LL, v23, (_DWORD *)(a2 + 8), a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3300031296LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31296u);
              }
              NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 201366LL);
            }
            v15 = *a10;
            v176 = *a10;
            if ( v153 == 32 )
            {
              if ( *(_BYTE *)(v15 + 8) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x34000312B3LL, v23, (_DWORD *)(a2 + 8), a2, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x34000312B3LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x312B3u);
                }
                NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 201395LL);
              }
              v17 = *(_DWORD *)(v15 + 16);
              v180 = v17;
              if ( v17 > v179 )
              {
                v156 += v17 - v179;
                v155 += v17 - v179;
                v168 = v155;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v179,
                  v156,
                  v155,
                  Length,
                  v17,
                  Size[0]);
                v179 = v17;
                if ( v156 > *(_DWORD *)(v175 + 360) )
                {
                  local_unwind_0((__int64)v193, (__int64)&loc_14020F5AE);
                }
              }
            }
          }
          v146 = 0;
          v26 = (*(unsigned __int16 *)(v15 + 20) + v156 + 7) & 0xFFFFFFF8;
          v177 = (_DWORD *)*a10;
          v148 = (LARGE_INTEGER)a10[1];
          v178 = a10 + 6;
          v27 = *(_QWORD *)(a2 + 96);
          if ( a10[6] )
          {
            v28 = *(unsigned int *)(a10[4] + 16LL);
          }
          else
          {
            v28 = *(unsigned int *)(a2 + 8);
          }
          v29 = *(unsigned int *)(v27 + 360);
          FileOffset.QuadPart = v28 << *(_BYTE *)(v27 + 492);
          v30 = *(_QWORD *)(v27 + 48);
          v172 = (unsigned __int64 *)v30;
          if ( FileOffset.QuadPart + v29 > *(_QWORD *)(v30 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0x6300050589LL,
              v23,
              (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
              *(_QWORD *)(v30 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
            }
            NtfsRaiseStatusInternal(
              (_LIST_ENTRY *)a1,
              0xC0000102,
              (__int64 *)(v172[23] + 8),
              (_LIST_ENTRY *)v172[23],
              329097LL);
          }
          v172 = a10 + 2;
          if ( !CcPinMappedData(
                  *(PFILE_OBJECT *)(v30 + 280),
                  &FileOffset,
                  v29,
                  *(_DWORD *)(a1 + 12) & 1,
                  (PVOID *)a10 + 2) )
          {
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329111LL);
          }
          v31 = v26 - v177[1];
          if ( *(_DWORD *)(v148.QuadPart + 28) - *(_DWORD *)(v148.QuadPart + 24) >= v31 )
          {
            break;
          }
          MakeRoomForAttribute(a1, a2, (unsigned int)v31, a10);
        }
        v32 = (LARGE_INTEGER)a10[1];
        v148 = v32;
        v15 = *a10;
        v176 = *a10;
      }
      v38 = (void **)(a10 + 2);
      v37 = a10 + 6;
LABEL_52:
      v39 = v15 - v32.LowPart;
      v154 = v15 - v32.LowPart;
      v189 = v15 - v32.LowPart;
      v40 = (unsigned int)Size[0];
      if ( Size[0] )
      {
        v41 = v17 + *(_WORD *)(v15 + 20);
        v167 = v17 + *(unsigned __int16 *)(v15 + 20);
        if ( *v37 )
        {
          v42 = *(unsigned int *)(a10[4] + 16LL);
        }
        else
        {
          v42 = *(unsigned int *)(a2 + 8);
        }
        v43 = NtfsWriteLog(
                (_LIST_ENTRY *)a1,
                *(_CC_FILE_SIZES **)(v175 + 48),
                *v38,
                7,
                0LL,
                Size[0],
                7,
                0LL,
                0,
                v42 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                v39,
                v41,
                *(_DWORD *)(v175 + 360));
        v44 = v148;
        *(LARGE_INTEGER *)(v148.QuadPart + 8) = v43;
        v149 = 0;
        v45 = (_DWORD *)(v44.QuadPart + (unsigned int)v154);
        v177 = v45;
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            *(_QWORD *)(v44.QuadPart + 32) & 0xFFFFFFFFFFFFLL,
            &attrsup_c14900,
            *(unsigned __int16 *)(v44.QuadPart + 42),
            *(_DWORD *)(v44.QuadPart + 44),
            *(_BYTE *)(v44.QuadPart + 32),
            *v45);
          v45 = v177;
        }
        v46 = ((_DWORD)v40 + v167 + 7) & 0xFFFFFFF8;
        Size[0] = v46;
        if ( (unsigned int)v46 < v45[1] )
        {
          v149 = 1;
          memset((char *)v45 + v167, 0, v40);
          v45 = v177;
          v46 = (unsigned int)Size[0];
        }
        memmove(
          (char *)v45 + v46,
          (char *)v45 + (unsigned int)v45[1],
          (unsigned int)(*(_DWORD *)(v148.QuadPart + 24) - v45[1] - v154));
        v47 = Size[0];
        v48 = v177;
        *(_DWORD *)(v148.QuadPart + 24) += Size[0] - v177[1];
        v48[1] = v47;
        v49 = v167;
        v48[4] = (unsigned __int16)(v40 + v167 - *((_WORD *)v48 + 10));
        if ( !v149 )
        {
          memset((char *)v48 + v49, 0, v40);
        }
        v39 = v154;
      }
      v50 = Size[1];
      if ( !(_DWORD)Length )
      {
        if ( (_DWORD)v40 )
        {
LABEL_75:
          if ( v50 )
          {
            if ( v153 != 128 )
            {
              v59 = NtfsCreateScb(a1, a2, v153, &v166, 1, 0LL, 0LL);
              if ( v59 )
              {
                *((_DWORD *)v59 + 50) &= 0xFFFFFDDF;
              }
            }
          }
          goto LABEL_79;
        }
        if ( !Size[1] )
        {
LABEL_79:
          if ( (_BYTE *)v166.Buffer != v194 )
          {
            ExFreePoolWithTag(v166.Buffer, 0);
          }
          return;
        }
      }
      v51 = v155 + *(unsigned __int16 *)(v15 + 20);
      v167 = v51;
      if ( v155 < v17 )
      {
        v52 = (unsigned __int64 *)(v15 + v51);
        v192 = v52;
        if ( Size[1] )
        {
          v53 = v17 - v155;
          v155 = v53;
        }
        else
        {
          v53 = Length;
          v155 = Length;
        }
      }
      else
      {
        v52 = 0LL;
        v192 = 0LL;
        v53 = 0;
        v155 = 0;
      }
      v54 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
      if ( *v178 )
      {
        v55 = *(unsigned int *)(a10[4] + 16LL);
      }
      else
      {
        v55 = *(unsigned int *)(a2 + 8);
      }
      v145 = *(_DWORD *)(v175 + 360);
      v144 = v51;
      v143 = v39;
      v142 = v55 << v54;
      v141 = v53;
      v140 = v52;
      *(_DWORD *)v139 = 7;
      LODWORD(IoIssuerThread) = Length;
      v56 = Source2;
      v57 = NtfsWriteLog(
              (_LIST_ENTRY *)a1,
              *(_CC_FILE_SIZES **)(v175 + 48),
              (void *)*v172,
              7,
              (unsigned __int64 *)Source2,
              Length,
              7,
              v52,
              v53,
              v55 << v54,
              v39,
              v51,
              v145);
      QuadPart = v148.QuadPart;
      *(LARGE_INTEGER *)(v148.QuadPart + 8) = v57;
      NtfsRestartChangeValue(QuadPart, v154, v51, v56, Length, Size[1] != 0);
      v50 = Size[1];
      goto LABEL_75;
    }
  }
  v60 = v176;
  v188.Length = 2 * *(unsigned __int8 *)(v176 + 9);
  v188.MaximumLength = v188.Length;
  v188.Buffer = (PWCH)(v176 + *(unsigned __int16 *)(v176 + 10));
  v61 = *(_QWORD *)v186;
  v62 = *(_QWORD *)v181;
  v63 = NtfsCreateScb(*(__int64 *)v181, *(__int64 *)v186, *(_DWORD *)v176, &v188, 0, 0LL, v160);
  *(_QWORD *)&Size[1] = v63;
  v64 = NtfsSnapshotScb((_QWORD *)v62, (__int64)v63);
  LOBYTE(v65) = 0;
  Size[0] = v65;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  LOBYTE(v64) = 0;
  v153 = (unsigned int)v64;
  v158 = 0;
  Source2 = 0LL;
  v174 = 0LL;
  if ( (*((_DWORD *)v63 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v62, (__int64)v63, v60);
    NtfsSnapshotScb((_QWORD *)v62, (__int64)v63);
    LOBYTE(v65) = Size[0];
  }
  v66 = v156;
  if ( a6 && v156 > *((_DWORD *)v63 + 8) )
  {
    v65 = (unsigned __int8)v65;
    if ( v169 == 32 )
    {
      v65 = 1;
    }
    Size[0] = v65;
    v150 = v65;
  }
  v174 = v156;
  v178 = (_QWORD *)(v156 - *((_QWORD *)v63 + 4));
  Source2 = (void *)v168;
  if ( *(_BYTE *)(v60 + 8) )
  {
    NtfsCreateInternalAttributeStream((_LIST_ENTRY *)v62, (_CC_FILE_SIZES *)v63, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    v67 = (__int64 *)v187;
    NtfsConvertToNonresident(v62, v61, v60, a8, v187);
    v60 = *v67;
    v176 = *v67;
  }
  if ( *(_DWORD *)(v60 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v62, 2, 0x350003143FLL, v68, (_DWORD *)(v61 + 8), v61, 0);
    NtfsAttachRepairInfoPriv(v62, 256, v60, (_LIST_ENTRY *)0x350003143FLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v62, 0xC0000102, 0x3143Fu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)v62, 0xC0000102, (__int64 *)(v61 + 8), (_LIST_ENTRY *)v61, 201791LL);
  }
  v69 = *(_DWORD *)(v60 + 40);
  if ( v66 > v69 )
  {
    v184 = 0LL;
    if ( a9 )
    {
      if ( !v166.Length )
      {
        v70 = *(unsigned __int8 *)(v60 + 9);
        if ( (_BYTE)v70 )
        {
          v71 = 2 * v70;
          v166.MaximumLength = v71;
          v166.Length = v71;
          if ( v71 <= 0x10u )
          {
            Buffer = v166.Buffer;
          }
          else
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v71, 'AFtN');
            v166.Buffer = Buffer;
            v71 = v166.Length;
          }
          if ( v71 )
          {
            memmove(Buffer, (const void *)(v60 + *(unsigned __int16 *)(v60 + 10)), v71);
          }
        }
      }
      v152 = 1;
    }
    v73 = *(_DWORD *)(v60 + 40);
    v74 = v66 - v73;
    v75 = v74;
    v184 = v74;
    if ( *((_DWORD *)v63 + 64) != 32 )
    {
      goto LABEL_108;
    }
    if ( v73 <= 0x4000 )
    {
      if ( v73 <= 0x1000 )
      {
        goto LABEL_108;
      }
      v75 = v74 + 4096LL;
    }
    else
    {
      v75 = v74 + 0x2000LL;
    }
    v184 = v75;
LABEL_108:
    v76 = *(_BYTE *)(v170 + 488);
    v77 = (v75 + *(unsigned int *)(v170 + 480)) >> v76;
    v78 = *(__int64 *)(v60 + 40) >> v76;
    LODWORD(IoIssuerThread) = 0;
    NtfsAddAllocation(v62, *((_FILE_OBJECT **)v63 + 35), (__int64)v63, v78, v77, IoIssuerThread, 0LL);
    if ( (*((_DWORD *)v63 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v61 + 160) = *((_QWORD *)v63 + 59);
      *(_DWORD *)(v61 + 184) |= 0x40000000u;
    }
    goto LABEL_115;
  }
  v79 = *(_DWORD *)(v170 + 356);
  if ( v79 <= v69 - v66
    && (*((_DWORD *)v63 + 64) != 32 || v61 != *(_QWORD *)(*(_QWORD *)(v170 + 48) + 184LL) && 2 * (v79 + v66) < v69) )
  {
    v151 = 1;
  }
LABEL_115:
  v80 = Length;
  v81 = Src;
  if ( (_DWORD)Length && Src )
  {
    v82 = a7;
  }
  else
  {
    v82 = a7;
    v83 = a6;
    if ( !a7 || !a6 )
    {
      goto LABEL_218;
    }
  }
  v84 = *((_QWORD *)v63 + 5);
  if ( (__int64)Source2 < v84 )
  {
    v85 = 0;
    v164 = 0;
    v146 = 1;
    v86 = 0;
  }
  else
  {
    v85 = (_DWORD)Source2 - v84;
    v164 = (_DWORD)Source2 - v84;
    v146 = 0;
    v86 = (_DWORD)Source2 - v84;
  }
  if ( v82 )
  {
    v171 = 0;
    v173 = 0;
    v87 = v84 & 0xFFF;
    v159 = v87;
    v148.QuadPart = v84 & 0xFFFFFFFFFFFFF000uLL;
    while ( 1 )
    {
      v88 = v86;
      if ( !v86 )
      {
        break;
      }
      if ( 4096 - v87 <= v86 )
      {
        v88 = 4096 - v87;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v87 = v159;
      }
      v89 = v88 + v87;
      NtfsPinStream(v62, (__int64)v63, v148, v88 + v87, &Bcb, &v162);
      v162 = (char *)v162 + v159;
      NtfsWriteLog((_LIST_ENTRY *)v62, (_CC_FILE_SIZES *)v63, Bcb, 8, 0LL, v88, 0, 0LL, 0, v148.QuadPart, v159, 0, v89);
      memset(v162, 0, v88);
      v86 = v85 - v88;
      v85 = v86;
      v164 = v86;
      v148.QuadPart += 4096LL;
      v87 = 0;
      v159 = 0;
    }
    v148.QuadPart = (unsigned __int64)Source2 & 0xFFFFFFFFFFFFF000uLL;
    v90 = (unsigned __int16)Source2 & 0xFFF;
    v159 = v90;
    v91 = Length;
    v92 = Length;
    v173 = Length;
    if ( v146 )
    {
      v93 = *((_DWORD *)v63 + 10) - (_DWORD)Source2;
      v171 = v93;
      if ( LOBYTE(Size[0]) && v90 + (unsigned int)Length > 0x1000 )
      {
        v182 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Length, 'AFtN');
        memmove(v182, v81, (unsigned int)Length);
        v94 = (unsigned __int64 *)v182;
        Src = v182;
        v150 = 0;
        v91 = Length;
      }
      else
      {
        v94 = (unsigned __int64 *)Src;
      }
      if ( !a6 )
      {
        if ( v93 > v91 )
        {
          v93 = v91;
        }
        v171 = v93;
      }
      while ( v93 )
      {
        v95 = 4096 - v90;
        v96 = 4096 - v90;
        if ( 4096 - v90 > v92 )
        {
          v96 = v92;
        }
        if ( v95 >= v93 )
        {
          v95 = v93;
        }
        if ( v95 <= v96 )
        {
          Size[0] = v96 + v90;
        }
        else
        {
          Size[0] = v95 + v90;
        }
        v97 = v94;
        if ( !v96 )
        {
          v97 = 0LL;
        }
        v172 = v97;
        v154 = v96 != 0 ? 8 : 0;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(*(__int64 *)v181, (__int64)v63, v148, (unsigned int)Size[0], &Bcb, &v162);
        v162 = (char *)v162 + v90;
        LOWORD(v143) = v90;
        v98 = v148;
        NtfsWriteLog(
          *(_LIST_ENTRY **)v181,
          (_CC_FILE_SIZES *)v63,
          Bcb,
          v154,
          v172,
          v96,
          8,
          (unsigned __int64 *)v162,
          v95,
          v148.QuadPart,
          v143,
          0,
          Size[0]);
        if ( v96 )
        {
          memmove(v162, Src, v96);
        }
        v93 -= v95;
        v171 = v93;
        v92 -= v96;
        v173 = v92;
        v148.QuadPart = v98.QuadPart + 4096;
        v90 = 0;
        v159 = 0;
        v94 = (unsigned __int64 *)((char *)Src + v96);
        Src = v94;
      }
      v62 = *(_QWORD *)v181;
    }
    v99 = v148;
    while ( v92 )
    {
      v100 = 4096 - v90;
      if ( 4096 - v90 > v92 )
      {
        v100 = v92;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v99 = v148;
      }
      NtfsPinStream(v62, (__int64)v63, v99, v100, &Bcb, &v162);
      v162 = (char *)v162 + v90;
      v145 = v100 + v90;
      LOWORD(v143) = v90;
      v101 = Src;
      NtfsWriteLog(
        (_LIST_ENTRY *)v62,
        (_CC_FILE_SIZES *)v63,
        Bcb,
        8,
        (unsigned __int64 *)Src,
        v100,
        0,
        0LL,
        0,
        v148.QuadPart,
        v143,
        0,
        v145);
      memmove(v162, v101, v100);
      v92 -= v100;
      v173 = v92;
      v99.QuadPart = v148.QuadPart + 4096;
      v148.QuadPart += 4096LL;
      v90 = 0;
      v159 = 0;
      Src = (char *)Src + v100;
    }
    v61 = *(_QWORD *)v186;
  }
  else
  {
    if ( v86 )
    {
      NtfsCheckpointCurrentTransaction(v62);
      if ( !NtfsZeroData(v62, (unsigned __int64)v63, *((PFILE_OBJECT *)v63 + 35), *((char **)v63 + 5), v86, 0LL, 0LL) )
      {
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v62, 0xC00000D8, 0LL, 0LL, 202329LL);
      }
      v80 = Length;
    }
    if ( !CcCopyWriteEx(*((PFILE_OBJECT *)v63 + 35), (PLARGE_INTEGER)&Source2, v80, *(_BYTE *)(v62 + 12) & 1, v81, 0LL) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v62, 0xC00000D8, 0LL, 0LL, 202341LL);
    }
  }
  v102 = (char *)Source2 + (unsigned int)Length;
  if ( (__int64)v102 <= *((_QWORD *)v63 + 5) )
  {
    v82 = a7;
    goto LABEL_195;
  }
  if ( (*((_DWORD *)v63 + 50) & 0x200) != 0 )
  {
    v63 = *(__int16 **)&Size[1];
  }
  v103 = *((_DWORD *)v63 + 50);
  if ( (v103 & 0x20000) != 0 )
  {
    v104 = (char **)(v63 + 232);
    v105 = (char *)*((_QWORD *)v63 + 58);
    if ( (__int64)v105 < (__int64)v102 )
    {
      v106 = (*((_DWORD *)v63 + 50) & 0x200) == 0;
      goto LABEL_188;
    }
    if ( *((_QWORD *)v63 + 5) > (__int64)v102 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v63 + 36) + 16LL) )
      {
        if ( v102 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v103 & 0x200) != 0 && v105 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v63 = *(__int16 **)&Size[1];
          }
          *((_QWORD *)v63 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v107 = (unsigned __int64)(v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v107 < (__int64)v105 )
          {
            if ( (v103 & 0x200) != 0 )
            {
              v63 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v63 + 58) = v107;
          }
        }
        goto LABEL_191;
      }
      if ( (v103 & 0x200) == 0 )
      {
        goto LABEL_190;
      }
      v106 = v105 == v102;
LABEL_188:
      if ( !v106 )
      {
        v63 = *(__int16 **)&Size[1];
      }
LABEL_190:
      *v104 = v102;
    }
  }
LABEL_191:
  *((_QWORD *)v63 + 5) = v102;
  v108 = (unsigned __int8)v153;
  if ( a7 )
  {
    v108 = 1;
  }
  v153 = v108;
  v158 = v108;
  SetFlagInterlocked((unsigned int *)v63 + 50, 4u);
LABEL_195:
  v83 = a6;
  if ( !a6 )
  {
LABEL_270:
    v128 = v169;
    goto LABEL_271;
  }
  if ( (*((_DWORD *)v63 + 50) & 0x200) != 0 )
  {
    v63 = *(__int16 **)&Size[1];
  }
  v109 = *((_DWORD *)v63 + 50);
  if ( (v109 & 0x20000) == 0 )
  {
    goto LABEL_217;
  }
  v110 = (char **)(v63 + 232);
  v111 = (char *)*((_QWORD *)v63 + 58);
  if ( (__int64)v111 < (__int64)v102 )
  {
    v112 = (*((_DWORD *)v63 + 50) & 0x200) == 0;
    goto LABEL_214;
  }
  if ( *((_QWORD *)v63 + 5) <= (__int64)v102 )
  {
    goto LABEL_217;
  }
  if ( !*(_QWORD *)(*((_QWORD *)v63 + 36) + 16LL) )
  {
    if ( (v109 & 0x200) == 0 )
    {
LABEL_216:
      *v110 = v102;
      goto LABEL_217;
    }
    v112 = v111 == v102;
LABEL_214:
    if ( !v112 )
    {
      v63 = *(__int16 **)&Size[1];
    }
    goto LABEL_216;
  }
  if ( v102 != (char *)0x7FFFFFFFFFFFFFFFLL )
  {
    v113 = (unsigned __int64)(v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v113 < (__int64)v111 )
    {
      if ( (v109 & 0x200) != 0 )
      {
        v63 = *(__int16 **)&Size[1];
      }
      *((_QWORD *)v63 + 58) = v113;
      *((_QWORD *)v63 + 5) = v102;
      goto LABEL_218;
    }
LABEL_217:
    *((_QWORD *)v63 + 5) = v102;
    goto LABEL_218;
  }
  if ( (v109 & 0x200) != 0 && v111 != (char *)0x7FFFFFFFFFFFFFFFLL )
  {
    v63 = *(__int16 **)&Size[1];
  }
  *((_QWORD *)v63 + 58) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)v63 + 5) = 0x7FFFFFFFFFFFFFFFLL;
LABEL_218:
  if ( !v83 )
  {
    goto LABEL_270;
  }
  v114 = *((_DWORD *)v63 + 50);
  v115 = v174;
  if ( (v114 & 0x20000) != 0 && *((_QWORD *)v63 + 4) < v174 )
  {
    v116 = (signed __int64 *)(v63 + 232);
    v117 = *((_QWORD *)v63 + 58);
    if ( v174 < v117 )
    {
      v117 = v174;
    }
    v118 = (signed __int64 *)(v63 + 20);
    if ( v117 > *((_QWORD *)v63 + 5) )
    {
      if ( (v114 & 0x200) != 0 )
      {
        v63 = *(__int16 **)&Size[1];
      }
      v119 = *((_DWORD *)v63 + 50);
      if ( (v119 & 0x20000) == 0 )
      {
        goto LABEL_241;
      }
      v120 = *v116;
      if ( v120 >= v117 )
      {
        if ( *v118 <= v117 )
        {
LABEL_241:
          *((_QWORD *)v63 + 5) = v117;
          goto LABEL_242;
        }
        if ( *(_QWORD *)(*((_QWORD *)v63 + 36) + 16LL) && v117 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v122 = (v117 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v122 < v120 )
          {
            if ( (v119 & 0x200) != 0 )
            {
              v63 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v63 + 58) = v122;
          }
          goto LABEL_241;
        }
        if ( (v119 & 0x200) == 0 )
        {
LABEL_240:
          *((_QWORD *)v63 + 58) = v117;
          goto LABEL_241;
        }
        v121 = v120 == v117;
      }
      else
      {
        v121 = (*((_DWORD *)v63 + 50) & 0x200) == 0;
      }
      if ( !v121 )
      {
        v63 = *(__int16 **)&Size[1];
      }
      goto LABEL_240;
    }
  }
LABEL_242:
  *((_QWORD *)v63 + 4) = v115;
  if ( v82 )
  {
    if ( (*((_DWORD *)v63 + 50) & 0x200) != 0 )
    {
      v63 = *(__int16 **)&Size[1];
    }
    v123 = *((_DWORD *)v63 + 50);
    if ( (v123 & 0x20000) == 0 )
    {
      goto LABEL_264;
    }
    v124 = (signed __int64 *)(v63 + 232);
    v125 = *((_QWORD *)v63 + 58);
    if ( v125 >= v115 )
    {
      if ( *((_QWORD *)v63 + 5) <= v115 )
      {
LABEL_264:
        *((_QWORD *)v63 + 5) = v115;
        goto LABEL_265;
      }
      if ( *(_QWORD *)(*((_QWORD *)v63 + 36) + 16LL) )
      {
        if ( v115 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v123 & 0x200) != 0 && v125 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v63 = *(__int16 **)&Size[1];
          }
          *((_QWORD *)v63 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v127 = (v115 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v127 < v125 )
          {
            if ( (v123 & 0x200) != 0 )
            {
              v63 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v63 + 58) = v127;
          }
        }
        goto LABEL_264;
      }
      if ( (v123 & 0x200) == 0 )
      {
LABEL_263:
        *v124 = v115;
        goto LABEL_264;
      }
      v126 = v125 == v115;
    }
    else
    {
      v126 = (*((_DWORD *)v63 + 50) & 0x200) == 0;
    }
    if ( !v126 )
    {
      v63 = *(__int16 **)&Size[1];
    }
    goto LABEL_263;
  }
LABEL_265:
  v128 = v169;
  v129 = v170;
  if ( v169 == 32 && (__int64)v178 > 0 )
  {
    v130 = *(_QWORD *)(v170 + 104);
    if ( v130 )
    {
      if ( v61 == *(_QWORD *)(v130 + 184) )
      {
        NtfsCheckSecurityFragmentation(v62, v170);
LABEL_271:
        v129 = v170;
        v115 = v174;
      }
    }
  }
  v131 = *((_QWORD *)v63 + 5);
  if ( v131 < *((_QWORD *)v63 + 58) && (*((_BYTE *)v63 + 460) || (*((_DWORD *)v63 + 128) & 1) != 0) )
  {
    *((_QWORD *)v63 + 58) = v131;
  }
  if ( v151 )
  {
    if ( *((_DWORD *)v63 + 64) == 32 )
    {
      v115 += *(unsigned int *)(v129 + 356);
      v174 = v115;
    }
    NtfsDeleteAllocation(
      v62,
      *((_FILE_OBJECT **)v63 + 35),
      (_CC_FILE_SIZES *)v63,
      (v115 + *(unsigned int *)(v129 + 480)) >> *(_BYTE *)(v129 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v63 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v61 + 160) = *((_QWORD *)v63 + 59);
      *(_QWORD *)(v61 + 168) = *((_QWORD *)v63 + 4);
      *(_DWORD *)(v61 + 184) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v135 = (_FILE_OBJECT *)*((_QWORD *)v63 + 35);
    if ( !v135 )
    {
      if ( a8 )
      {
        v136 = *(_QWORD *)(*(_QWORD *)(v62 + 104) + 184LL);
        v135 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v136 + 48) + 40LL) == *((_QWORD *)v63 + 36) + 16LL )
        {
          v135 = *(_FILE_OBJECT **)(v136 + 48);
        }
      }
      else
      {
        NtfsCreateInternalAttributeStream((_LIST_ENTRY *)v62, (_CC_FILE_SIZES *)v63, 0, 0, (__int64)L".0", 0LL);
        v135 = (_FILE_OBJECT *)*((_QWORD *)v63 + 35);
      }
    }
    NtfsSetBothCacheSizes(v62, v135, (_CC_FILE_SIZES *)v63 + 1, (__int64)v63);
    if ( (*((_DWORD *)v63 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v61 + 168) = *((_QWORD *)v63 + 4);
      *(_DWORD *)(v61 + 184) |= 8u;
    }
    v132 = v153;
    goto LABEL_283;
  }
  if ( !(_BYTE)v153 )
  {
    goto LABEL_284;
  }
  v132 = 1;
LABEL_283:
  NtfsWriteFileSizes(v62, (__int64)v63, 0LL, v132, 1, 1);
LABEL_284:
  if ( v152 )
  {
    v133 = v187;
    NtfsCleanupAttributeContext(v131, v187);
    *v133 = 0LL;
    v133[1] = 0LL;
    v133[2] = 0LL;
    v133[3] = 0LL;
    v133[4] = 0LL;
    *((_QWORD *)v133 + 10) = 0LL;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)v62,
            v61,
            (const UNICODE_STRING *)(v61 + 8),
            v128,
            &v166,
            0LL,
            0,
            0LL,
            0,
            (__int64)v133) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v62, 2, 0x360003174CLL, v134, (_DWORD *)(v61 + 8), v61, 0);
      NtfsAttachRepairInfoPriv(v62, 256, 0LL, (_LIST_ENTRY *)0x360003174CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v62, 0xC0000102, 0x3174Cu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v62, 0xC0000102, (__int64 *)(v61 + 8), (_LIST_ENTRY *)v61, 202572LL);
    }
  }
  if ( v182 )
  {
    ExFreePoolWithTag(v182, 0);
  }
  if ( (_BYTE *)v166.Buffer != v194 )
  {
    ExFreePoolWithTag(v166.Buffer, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
