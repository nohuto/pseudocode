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
  __int64 v10; // r13
  __int64 v12; // rbx
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER v14; // rcx
  __int64 v15; // r12
  int v16; // edx
  unsigned int v17; // r15d
  int v18; // eax
  unsigned int v19; // r10d
  signed int v20; // r8d
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r9
  USHORT v24; // ax
  char i; // al
  char v26; // al
  unsigned int v27; // r13d
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r10
  _QWORD *v31; // rcx
  int v32; // r13d
  LARGE_INTEGER v33; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r10
  LARGE_INTEGER v37; // rcx
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  signed int v40; // r9d
  size_t v41; // r13
  __int16 v42; // r10
  __int64 v43; // r8
  __int64 v44; // rax
  LARGE_INTEGER v45; // rdx
  _DWORD *v46; // r9
  __int64 v47; // rcx
  int v48; // r8d
  _DWORD *v49; // rdx
  __int64 v50; // rcx
  int v51; // edx
  unsigned int v52; // r13d
  __int64 v53; // r8
  unsigned int v54; // r15d
  char v55; // cl
  __int64 v56; // rdx
  void *v57; // rdi
  __int64 v58; // rax
  __int64 QuadPart; // rcx
  __int16 *v60; // rax
  __int16 *v61; // rdi
  _QWORD *v62; // rax
  int v63; // r8d
  int v64; // ecx
  unsigned int v65; // r14d
  __int64 *v66; // r15
  __int64 v67; // r9
  unsigned int v68; // ecx
  __int16 v69; // ax
  USHORT v70; // ax
  WCHAR *Buffer; // rcx
  unsigned int v72; // eax
  unsigned int v73; // r14d
  __int64 v74; // rdx
  char v75; // cl
  __int64 v76; // rax
  __int64 v77; // r9
  unsigned int v78; // edx
  ULONG v79; // r8d
  void *v80; // r15
  char v81; // r11
  char v82; // r10
  __int64 v83; // rax
  int v84; // r14d
  unsigned int v85; // edx
  unsigned int v86; // r12d
  unsigned int v87; // ebx
  unsigned int v88; // r14d
  unsigned int v89; // r8d
  unsigned int v90; // r12d
  unsigned int v91; // r13d
  char *v92; // rcx
  unsigned int v93; // r15d
  unsigned int v94; // ebx
  _QWORD *v95; // rax
  LARGE_INTEGER v96; // r14
  LARGE_INTEGER v97; // rax
  unsigned int v98; // r15d
  void *v99; // r14
  char *v100; // r9
  int v101; // ecx
  char **v102; // r8
  char *v103; // rdx
  bool v104; // zf
  signed __int64 v105; // r8
  int v106; // ecx
  int v107; // ecx
  char **v108; // rdx
  char *v109; // r8
  bool v110; // zf
  signed __int64 v111; // rdx
  int v112; // eax
  signed __int64 v113; // r10
  signed __int64 *v114; // r9
  signed __int64 v115; // rcx
  signed __int64 *v116; // r8
  int v117; // edx
  signed __int64 v118; // r9
  bool v119; // zf
  signed __int64 v120; // r8
  int v121; // ecx
  signed __int64 *v122; // rdx
  signed __int64 v123; // r8
  bool v124; // zf
  signed __int64 v125; // rdx
  __int64 v126; // rdx
  __int64 v127; // rax
  __int64 v128; // rcx
  char v129; // r9
  _OWORD *v130; // rdi
  char v131; // al
  __int64 v132; // r9
  _FILE_OBJECT *v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // [rsp+0h] [rbp-208h] BYREF
  PETHREAD IoIssuerThread; // [rsp+28h] [rbp-1E0h]
  char v137[8]; // [rsp+30h] [rbp-1D8h]
  __int64 v138; // [rsp+38h] [rbp-1D0h]
  unsigned int v139; // [rsp+40h] [rbp-1C8h]
  __int64 v140; // [rsp+48h] [rbp-1C0h]
  signed int v141; // [rsp+50h] [rbp-1B8h]
  unsigned int v142; // [rsp+58h] [rbp-1B0h]
  unsigned int v143; // [rsp+60h] [rbp-1A8h]
  char v144; // [rsp+70h] [rbp-198h]
  _DWORD Size[3]; // [rsp+74h] [rbp-194h]
  LARGE_INTEGER v146; // [rsp+80h] [rbp-188h]
  char v147; // [rsp+88h] [rbp-180h]
  char v148; // [rsp+89h] [rbp-17Fh]
  char v149; // [rsp+8Ah] [rbp-17Eh]
  char v150; // [rsp+8Bh] [rbp-17Dh]
  int v151; // [rsp+8Ch] [rbp-17Ch]
  signed int v152; // [rsp+90h] [rbp-178h]
  unsigned int v153; // [rsp+94h] [rbp-174h]
  unsigned int v154; // [rsp+98h] [rbp-170h]
  char v155; // [rsp+9Ch] [rbp-16Ch]
  char v156; // [rsp+9Dh] [rbp-16Bh]
  unsigned int v157; // [rsp+A0h] [rbp-168h]
  char v158[4]; // [rsp+A4h] [rbp-164h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-160h] BYREF
  void *v160; // [rsp+B0h] [rbp-158h] BYREF
  void *Src; // [rsp+B8h] [rbp-150h]
  int v162; // [rsp+C0h] [rbp-148h]
  void *Source2; // [rsp+C8h] [rbp-140h] BYREF
  UNICODE_STRING v164; // [rsp+D0h] [rbp-138h] BYREF
  unsigned int v165; // [rsp+E0h] [rbp-128h]
  unsigned int v166; // [rsp+E8h] [rbp-120h]
  int v167; // [rsp+F0h] [rbp-118h]
  __int64 v168; // [rsp+F8h] [rbp-110h]
  unsigned int v169; // [rsp+104h] [rbp-104h]
  _QWORD *v170; // [rsp+108h] [rbp-100h]
  unsigned int v171; // [rsp+110h] [rbp-F8h]
  signed __int64 v172; // [rsp+118h] [rbp-F0h]
  __int64 v173; // [rsp+120h] [rbp-E8h]
  __int64 v174; // [rsp+128h] [rbp-E0h]
  _DWORD *v175; // [rsp+130h] [rbp-D8h]
  _QWORD *v176; // [rsp+138h] [rbp-D0h]
  unsigned int v177; // [rsp+140h] [rbp-C8h]
  unsigned int v178; // [rsp+144h] [rbp-C4h]
  int v179[2]; // [rsp+148h] [rbp-C0h]
  PVOID v180; // [rsp+150h] [rbp-B8h]
  signed int v181; // [rsp+158h] [rbp-B0h]
  __int64 v182; // [rsp+160h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-A0h] BYREF
  int v184[2]; // [rsp+170h] [rbp-98h]
  void *v185; // [rsp+178h] [rbp-90h]
  UNICODE_STRING v186; // [rsp+180h] [rbp-88h] BYREF
  int v187; // [rsp+190h] [rbp-78h]
  unsigned int v188; // [rsp+194h] [rbp-74h]
  LARGE_INTEGER v189; // [rsp+198h] [rbp-70h] BYREF
  __int64 v190; // [rsp+1A0h] [rbp-68h]
  __int64 *v191; // [rsp+1A8h] [rbp-60h]
  _BYTE v192[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v191 = &v135;
  Source2 = a4;
  v10 = a3;
  v153 = a3;
  v12 = a1;
  *(_QWORD *)v179 = a1;
  *(_QWORD *)v184 = a2;
  v166 = a3;
  Src = a4;
  v185 = a10;
  v174 = 0LL;
  v186 = 0LL;
  v154 = 0;
  v173 = *(_QWORD *)(a2 + 96);
  v168 = v173;
  v158[0] = 0;
  LOBYTE(a4) = 0;
  v155 = 0;
  v160 = 0LL;
  Size[0] = 0;
  v162 = 0;
  Bcb = 0LL;
  v180 = 0LL;
  *(_QWORD *)&v164.Length = 0LL;
  PoolWithTag = (WCHAR *)v192;
  v164.Buffer = (PWCH)v192;
  v14 = (LARGE_INTEGER)a10[1];
  v146 = v14;
  v15 = *a10;
  v174 = v15;
  v16 = *(_DWORD *)v15;
  v151 = v16;
  v167 = v16;
  v144 = *(_BYTE *)(v15 + 8);
  if ( v144 )
  {
    if ( *(_DWORD *)(v15 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 0x32000311F2LL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(v12, 256, v15, (_LIST_ENTRY *)0x32000311F2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v12, 0xC0000102, 0x311F2u);
      }
      v26 = NtfsRaiseStatusInternal(v12, -1073741566, (int)a2 + 8, a2, 201202LL);
LABEL_304:
      NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 0x3300031296LL, v23, (_DWORD *)v10, a2, v26);
      NtfsAttachRepairInfoPriv(v12, 256, 0LL, (_LIST_ENTRY *)0x3300031296LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v12, 0xC0000102, 0x31296u);
      }
      NtfsRaiseStatusInternal(v12, -1073741566, v10, a2, 201366LL);
LABEL_307:
      NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 0x34000312B3LL, v23, (_DWORD *)v10, a2, 0);
      NtfsAttachRepairInfoPriv(v12, 256, 0LL, (_LIST_ENTRY *)0x34000312B3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v12, 0xC0000102, 0x312B3u);
      }
      NtfsRaiseStatusInternal(v12, -1073741566, v10, a2, 201395LL);
LABEL_310:
      NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 0x6300050589LL, v23, (_DWORD *)(v31[23] + 8LL), v31[23], 0);
      NtfsAttachRepairInfoPriv(v12, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v12, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(v12, -1073741566, v170[23] + 8, v170[23], 329097LL);
      __debugbreak();
    }
    v17 = *(_DWORD *)(v15 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v15 + 16);
  }
  v178 = v17;
  v177 = v17;
  v18 = Length;
  v19 = Length + a3;
  if ( a6 )
  {
    v154 = Length + a3;
    Size[1] = v19 - v17;
    v20 = ((v19 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v152 = v20;
    v181 = v20;
    v14 = v146;
    v18 = Length;
    if ( v19 > *(_DWORD *)(v173 + 360) )
    {
      LOBYTE(a4) = 1;
      v155 = 1;
    }
  }
  else
  {
    v154 = v17;
    Size[1] = 0;
    v20 = 0;
    v152 = 0;
    v181 = 0;
  }
  if ( Source2 )
  {
    if ( (unsigned int)v10 > v17 )
    {
      v21 = v10 - v17;
      goto LABEL_14;
    }
  }
  else if ( (unsigned int)v10 >= v17 )
  {
    v21 = v18 + v10 - v17;
    v10 = v19;
    v153 = v19;
    v166 = v19;
    LODWORD(Length) = 0;
LABEL_14:
    Size[0] = v21;
    v162 = v21;
    v16 = v151;
  }
  if ( !v144 && !(_BYTE)a4 )
  {
    v22 = (unsigned int)(*(_DWORD *)(v14.QuadPart + 28) - *(_DWORD *)(v14.QuadPart + 24));
    v23 = Size[1];
    if ( v20 <= (int)v22
      || (v22 = (unsigned int)(Size[1] + *(_DWORD *)(v15 + 4)), (unsigned int)v22 < *(_DWORD *)(v173 + 344)) )
    {
      v165 = 0;
      if ( v20 > 0 || Size[1] && v16 != 128 )
      {
        v24 = 2 * *(unsigned __int8 *)(v15 + 9);
        v22 = v24;
        v164.MaximumLength = v24;
        v164.Length = v24;
        if ( v24 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v24, 'AFtN');
          v164.Buffer = PoolWithTag;
          v24 = v164.Length;
        }
        if ( v24 )
        {
          memmove(PoolWithTag, (const void *)(v15 + *(unsigned __int16 *)(v15 + 10)), v24);
        }
      }
      if ( v152 > 0 )
      {
        for ( i = 1; ; i = v144 )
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
            v10 = a2 + 8;
            v26 = NtfsLookupInFileRecord(v12, a2, &v164, 0LL, 0, 0LL, 0, (__int64)a10);
            if ( !v26 )
            {
              goto LABEL_304;
            }
            v15 = *a10;
            v174 = *a10;
            if ( v151 == 32 )
            {
              if ( *(_BYTE *)(v15 + 8) )
              {
                goto LABEL_307;
              }
              v17 = *(_DWORD *)(v15 + 16);
              v178 = v17;
              if ( v17 > v177 )
              {
                v154 += v17 - v177;
                v153 += v17 - v177;
                v166 = v153;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v177,
                  v154,
                  v153,
                  Length,
                  v17,
                  Size[0]);
                v177 = v17;
                if ( v154 > *(_DWORD *)(v173 + 360) )
                {
                  local_unwind_0((__int64)v191, (__int64)&loc_14020F5AE);
                }
              }
            }
          }
          v144 = 0;
          v27 = (*(unsigned __int16 *)(v15 + 20) + v154 + 7) & 0xFFFFFFF8;
          v175 = (_DWORD *)*a10;
          v146 = (LARGE_INTEGER)a10[1];
          v176 = a10 + 6;
          v28 = *(_QWORD *)(a2 + 96);
          if ( a10[6] )
          {
            v29 = *(unsigned int *)(a10[4] + 16LL);
          }
          else
          {
            v29 = *(unsigned int *)(a2 + 8);
          }
          v30 = *(unsigned int *)(v28 + 360);
          FileOffset.QuadPart = v29 << *(_BYTE *)(v28 + 492);
          v31 = *(_QWORD **)(v28 + 48);
          v170 = v31;
          if ( FileOffset.QuadPart + v30 > v31[3] )
          {
            goto LABEL_310;
          }
          v170 = a10 + 2;
          if ( !CcPinMappedData((PFILE_OBJECT)v31[35], &FileOffset, v30, *(_DWORD *)(v12 + 12) & 1, (PVOID *)a10 + 2) )
          {
            NtfsRaiseStatusInternal(v12, -1073741608, 0, 0, 329111LL);
            __debugbreak();
          }
          v32 = v27 - v175[1];
          if ( *(_DWORD *)(v146.QuadPart + 28) - *(_DWORD *)(v146.QuadPart + 24) >= v32 )
          {
            break;
          }
          MakeRoomForAttribute(v12, a2, (unsigned int)v32, a10);
        }
        v33 = (LARGE_INTEGER)a10[1];
        v146 = v33;
        v15 = *a10;
        v174 = *a10;
        goto LABEL_51;
      }
      v176 = a10 + 6;
      v34 = *(_QWORD *)(a2 + 96);
      if ( a10[6] )
      {
        v35 = *(unsigned int *)(a10[4] + 16LL);
      }
      else
      {
        v35 = *(unsigned int *)(a2 + 8);
      }
      v36 = *(unsigned int *)(v34 + 360);
      v189.QuadPart = v35 << *(_BYTE *)(v34 + 492);
      v37 = *(LARGE_INTEGER *)(v34 + 48);
      FileOffset = v37;
      if ( v189.QuadPart + v36 > *(_QWORD *)(v37.QuadPart + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          v12,
          2,
          0x6300050589LL,
          v23,
          (_DWORD *)(*(_QWORD *)(v37.QuadPart + 184) + 8LL),
          *(_QWORD *)(v37.QuadPart + 184),
          0);
        NtfsAttachRepairInfoPriv(v12, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v12, 0xC0000102, 0x50589u);
        }
        NtfsRaiseStatusInternal(
          v12,
          -1073741566,
          *(_QWORD *)(FileOffset.QuadPart + 184) + 8,
          *(_QWORD *)(FileOffset.QuadPart + 184),
          329097LL);
        __debugbreak();
      }
      v170 = a10 + 2;
      if ( CcPinMappedData(
             *(PFILE_OBJECT *)(v37.QuadPart + 280),
             &v189,
             v36,
             *(_DWORD *)(v12 + 12) & 1,
             (PVOID *)a10 + 2) )
      {
        if ( Source2 )
        {
          v188 = RtlCompareMemory(
                   (const void *)(v15 + (unsigned int)v10 + *(unsigned __int16 *)(v15 + 20)),
                   Source2,
                   (unsigned int)Length);
          Source2 = (char *)Source2 + v188;
          Src = Source2;
          v153 = v188 + v10;
          v166 = v188 + v10;
          LODWORD(Length) = Length - v188;
          v38 = a10 + 6;
          v176 = a10 + 6;
          v39 = a10 + 2;
          v170 = a10 + 2;
          v33.LowPart = v146.LowPart;
          goto LABEL_52;
        }
        v33.LowPart = v146.LowPart;
LABEL_51:
        v39 = a10 + 2;
        v38 = a10 + 6;
LABEL_52:
        v40 = v15 - v33.LowPart;
        v152 = v15 - v33.LowPart;
        v187 = v15 - v33.LowPart;
        v41 = Size[0];
        if ( Size[0] )
        {
          v42 = v17 + *(_WORD *)(v15 + 20);
          v165 = v17 + *(unsigned __int16 *)(v15 + 20);
          if ( *v38 )
          {
            v43 = *(unsigned int *)(a10[4] + 16LL);
          }
          else
          {
            v43 = *(unsigned int *)(a2 + 8);
          }
          v44 = NtfsWriteLog(
                  v12,
                  *(_QWORD *)(v173 + 48),
                  *v39,
                  7,
                  0LL,
                  Size[0],
                  7,
                  0LL,
                  0,
                  v43 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                  v40,
                  v42,
                  *(_DWORD *)(v173 + 360));
          v45 = v146;
          *(_QWORD *)(v146.QuadPart + 8) = v44;
          v147 = 0;
          v46 = (_DWORD *)(v45.QuadPart + (unsigned int)v152);
          v175 = v46;
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
          {
            McTemplateU0ddid_EtwWriteTransfer(
              *(_QWORD *)(v45.QuadPart + 32) & 0xFFFFFFFFFFFFLL,
              &attrsup_c14900,
              *(unsigned __int16 *)(v45.QuadPart + 42),
              *(_DWORD *)(v45.QuadPart + 44),
              *(_BYTE *)(v45.QuadPart + 32),
              *v46);
            v46 = v175;
          }
          v47 = ((_DWORD)v41 + v165 + 7) & 0xFFFFFFF8;
          Size[0] = v47;
          if ( (unsigned int)v47 < v46[1] )
          {
            v147 = 1;
            memset((char *)v46 + v165, 0, v41);
            v46 = v175;
            v47 = Size[0];
          }
          memmove(
            (char *)v46 + v47,
            (char *)v46 + (unsigned int)v46[1],
            (unsigned int)(*(_DWORD *)(v146.QuadPart + 24) - v46[1] - v152));
          v48 = Size[0];
          v49 = v175;
          *(_DWORD *)(v146.QuadPart + 24) += Size[0] - v175[1];
          v49[1] = v48;
          v50 = v165;
          v49[4] = (unsigned __int16)(v41 + v165 - *((_WORD *)v49 + 10));
          if ( !v147 )
          {
            memset((char *)v49 + v50, 0, v41);
          }
          v40 = v152;
        }
        v51 = Size[1];
        if ( !(_DWORD)Length )
        {
          if ( (_DWORD)v41 )
          {
LABEL_75:
            if ( v51 )
            {
              if ( v151 != 128 )
              {
                v60 = NtfsCreateScb(v12, a2, v151, &v164, 1, 0LL, 0LL);
                if ( v60 )
                {
                  *((_DWORD *)v60 + 50) &= 0xFFFFFDDF;
                }
              }
            }
            goto LABEL_79;
          }
          if ( !Size[1] )
          {
LABEL_79:
            if ( (_BYTE *)v164.Buffer != v192 )
            {
              ExFreePoolWithTag(v164.Buffer, 0);
            }
            return;
          }
        }
        v52 = v153 + *(unsigned __int16 *)(v15 + 20);
        v165 = v52;
        if ( v153 < v17 )
        {
          v53 = v15 + v52;
          v190 = v53;
          if ( Size[1] )
          {
            v54 = v17 - v153;
            v153 = v54;
          }
          else
          {
            v54 = Length;
            v153 = Length;
          }
        }
        else
        {
          v53 = 0LL;
          v190 = 0LL;
          v54 = 0;
          v153 = 0;
        }
        v55 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
        if ( *v176 )
        {
          v56 = *(unsigned int *)(a10[4] + 16LL);
        }
        else
        {
          v56 = *(unsigned int *)(a2 + 8);
        }
        v143 = *(_DWORD *)(v173 + 360);
        v142 = v52;
        v141 = v40;
        v140 = v56 << v55;
        v139 = v54;
        v138 = v53;
        *(_DWORD *)v137 = 7;
        LODWORD(IoIssuerThread) = Length;
        v57 = Source2;
        v58 = NtfsWriteLog(
                v12,
                *(_QWORD *)(v173 + 48),
                *v170,
                7,
                (__int64)Source2,
                Length,
                7,
                v53,
                v54,
                v56 << v55,
                v40,
                v52,
                v143);
        QuadPart = v146.QuadPart;
        *(_QWORD *)(v146.QuadPart + 8) = v58;
        NtfsRestartChangeValue(QuadPart, v152, v52, v57, Length, Size[1] != 0);
        v51 = Size[1];
        goto LABEL_75;
      }
      NtfsRaiseStatusInternal(v12, -1073741608, 0, 0, 329111LL);
      goto LABEL_318;
    }
  }
  v12 = v174;
  v186.Length = 2 * *(unsigned __int8 *)(v174 + 9);
  v186.MaximumLength = v186.Length;
  v186.Buffer = (PWCH)(v174 + *(unsigned __int16 *)(v174 + 10));
  v15 = *(_QWORD *)v184;
  v10 = *(_QWORD *)v179;
  v61 = NtfsCreateScb(*(__int64 *)v179, *(__int64 *)v184, *(_DWORD *)v174, &v186, 0, 0LL, v158);
  *(_QWORD *)&Size[1] = v61;
  v62 = NtfsSnapshotScb((_QWORD *)v10, (__int64)v61);
  LOBYTE(v64) = 0;
  Size[0] = v64;
  v148 = 0;
  v149 = 0;
  v150 = 0;
  LOBYTE(v62) = 0;
  v151 = (int)v62;
  v156 = 0;
  Source2 = 0LL;
  v172 = 0LL;
  if ( (*((_DWORD *)v61 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v10, (__int64)v61, v12);
    NtfsSnapshotScb((_QWORD *)v10, (__int64)v61);
    LOBYTE(v64) = Size[0];
  }
  v65 = v154;
  if ( a6 && v154 > *((_DWORD *)v61 + 8) )
  {
    v64 = (unsigned __int8)v64;
    if ( v167 == 32 )
    {
      v64 = 1;
    }
    Size[0] = v64;
    v148 = v64;
  }
  v172 = v154;
  v176 = (_QWORD *)(v154 - *((_QWORD *)v61 + 4));
  Source2 = (void *)v166;
  if ( *(_BYTE *)(v12 + 8) )
  {
    LOBYTE(v63) = 1;
    NtfsCreateInternalAttributeStream(v10, (_DWORD)v61, v63, 0, (__int64)L",.", 0LL);
  }
  else
  {
    v66 = (__int64 *)v185;
    NtfsConvertToNonresident(v10, v15, v12, a8, v185);
    v12 = *v66;
    v174 = *v66;
  }
  if ( *(_DWORD *)(v12 + 44) )
  {
LABEL_318:
    NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 0x350003143FLL, v67, (_DWORD *)(v15 + 8), v15, 0);
    NtfsAttachRepairInfoPriv(v10, 256, v12, (_LIST_ENTRY *)0x350003143FLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000102, 0x3143Fu);
    }
    NtfsRaiseStatusInternal(v10, -1073741566, v15 + 8, v15, 201791LL);
    goto LABEL_321;
  }
  v68 = *(_DWORD *)(v12 + 40);
  if ( v65 > v68 )
  {
    v182 = 0LL;
    if ( a9 )
    {
      if ( !v164.Length )
      {
        v69 = *(unsigned __int8 *)(v12 + 9);
        if ( (_BYTE)v69 )
        {
          v70 = 2 * v69;
          v164.MaximumLength = v70;
          v164.Length = v70;
          if ( v70 <= 0x10u )
          {
            Buffer = v164.Buffer;
          }
          else
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v70, 'AFtN');
            v164.Buffer = Buffer;
            v70 = v164.Length;
          }
          if ( v70 )
          {
            memmove(Buffer, (const void *)(v12 + *(unsigned __int16 *)(v12 + 10)), v70);
          }
        }
      }
      v150 = 1;
    }
    v72 = *(_DWORD *)(v12 + 40);
    v73 = v65 - v72;
    v74 = v73;
    v182 = v73;
    if ( *((_DWORD *)v61 + 64) != 32 )
    {
      goto LABEL_108;
    }
    if ( v72 <= 0x4000 )
    {
      if ( v72 <= 0x1000 )
      {
        goto LABEL_108;
      }
      v74 = v73 + 4096LL;
    }
    else
    {
      v74 = v73 + 0x2000LL;
    }
    v182 = v74;
LABEL_108:
    v75 = *(_BYTE *)(v168 + 488);
    v76 = (v74 + *(unsigned int *)(v168 + 480)) >> v75;
    v77 = *(__int64 *)(v12 + 40) >> v75;
    LODWORD(IoIssuerThread) = 0;
    NtfsAddAllocation(v10, *((_FILE_OBJECT **)v61 + 35), (__int64)v61, v77, v76, IoIssuerThread, 0LL);
    if ( (*((_DWORD *)v61 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v15 + 160) = *((_QWORD *)v61 + 59);
      *(_DWORD *)(v15 + 184) |= 0x40000000u;
    }
    goto LABEL_115;
  }
  v78 = *(_DWORD *)(v168 + 356);
  if ( v78 <= v68 - v65
    && (*((_DWORD *)v61 + 64) != 32 || v15 != *(_QWORD *)(*(_QWORD *)(v168 + 48) + 184LL) && 2 * (v78 + v65) < v68) )
  {
    v149 = 1;
  }
LABEL_115:
  v79 = Length;
  v80 = Src;
  if ( (_DWORD)Length && Src )
  {
    v81 = a7;
  }
  else
  {
    v81 = a7;
    v82 = a6;
    if ( !a7 || !a6 )
    {
      goto LABEL_218;
    }
  }
  v83 = *((_QWORD *)v61 + 5);
  if ( (__int64)Source2 < v83 )
  {
    v84 = 0;
    v162 = 0;
    v144 = 1;
    v12 = 0LL;
  }
  else
  {
    v84 = (_DWORD)Source2 - v83;
    v162 = (_DWORD)Source2 - v83;
    v144 = 0;
    v12 = (unsigned int)((_DWORD)Source2 - v83);
  }
  if ( v81 )
  {
    v169 = 0;
    v171 = 0;
    v85 = v83 & 0xFFF;
    v157 = v85;
    v146.QuadPart = v83 & 0xFFFFFFFFFFFFF000uLL;
    while ( 1 )
    {
      v86 = v12;
      if ( !(_DWORD)v12 )
      {
        break;
      }
      if ( 4096 - v85 <= (unsigned int)v12 )
      {
        v86 = 4096 - v85;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v85 = v157;
      }
      v87 = v86 + v85;
      NtfsPinStream(v10, (__int64)v61, v146, v86 + v85, &Bcb, &v160);
      v160 = (char *)v160 + v157;
      NtfsWriteLog(v10, (_DWORD)v61, (_DWORD)Bcb, 8, 0LL, v86, 0, 0LL, 0, v146.QuadPart, v157, 0, v87);
      memset(v160, 0, v86);
      LODWORD(v12) = v84 - v86;
      v84 = v12;
      v162 = v12;
      v146.QuadPart += 4096LL;
      v85 = 0;
      v157 = 0;
    }
    v146.QuadPart = (unsigned __int64)Source2 & 0xFFFFFFFFFFFFF000uLL;
    v88 = (unsigned __int16)Source2 & 0xFFF;
    v157 = v88;
    v89 = Length;
    v90 = Length;
    v171 = Length;
    if ( v144 )
    {
      v91 = *((_DWORD *)v61 + 10) - (_DWORD)Source2;
      v169 = v91;
      if ( LOBYTE(Size[0]) && v88 + (unsigned int)Length > 0x1000 )
      {
        v180 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Length, 'AFtN');
        memmove(v180, v80, (unsigned int)Length);
        v92 = (char *)v180;
        Src = v180;
        v148 = 0;
        v89 = Length;
      }
      else
      {
        v92 = (char *)Src;
      }
      if ( !a6 )
      {
        if ( v91 > v89 )
        {
          v91 = v89;
        }
        v169 = v91;
      }
      while ( v91 )
      {
        v93 = 4096 - v88;
        v94 = 4096 - v88;
        if ( 4096 - v88 > v90 )
        {
          v94 = v90;
        }
        if ( v93 >= v91 )
        {
          v93 = v91;
        }
        if ( v93 <= v94 )
        {
          Size[0] = v94 + v88;
        }
        else
        {
          Size[0] = v93 + v88;
        }
        v95 = v92;
        if ( !v94 )
        {
          v95 = 0LL;
        }
        v170 = v95;
        v152 = v94 != 0 ? 8 : 0;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(*(__int64 *)v179, (__int64)v61, v146, Size[0], &Bcb, &v160);
        v160 = (char *)v160 + v88;
        LOWORD(v141) = v88;
        v96 = v146;
        NtfsWriteLog(
          v179[0],
          (_DWORD)v61,
          (_DWORD)Bcb,
          v152,
          (__int64)v170,
          v94,
          8,
          (__int64)v160,
          v93,
          v146.QuadPart,
          v141,
          0,
          Size[0]);
        if ( v94 )
        {
          memmove(v160, Src, v94);
        }
        v91 -= v93;
        v169 = v91;
        v90 -= v94;
        v171 = v90;
        v146.QuadPart = v96.QuadPart + 4096;
        v88 = 0;
        v157 = 0;
        v92 = (char *)Src + v94;
        Src = v92;
      }
      v10 = *(_QWORD *)v179;
    }
    v97 = v146;
    while ( v90 )
    {
      v98 = 4096 - v88;
      if ( 4096 - v88 > v90 )
      {
        v98 = v90;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v97 = v146;
      }
      NtfsPinStream(v10, (__int64)v61, v97, v98, &Bcb, &v160);
      v160 = (char *)v160 + v88;
      v143 = v98 + v88;
      LOWORD(v141) = v88;
      v99 = Src;
      NtfsWriteLog(v10, (_DWORD)v61, (_DWORD)Bcb, 8, (__int64)Src, v98, 0, 0LL, 0, v146.QuadPart, v141, 0, v143);
      memmove(v160, v99, v98);
      v90 -= v98;
      v171 = v90;
      v97.QuadPart = v146.QuadPart + 4096;
      v146.QuadPart += 4096LL;
      v88 = 0;
      v157 = 0;
      Src = (char *)Src + v98;
    }
    v15 = *(_QWORD *)v184;
  }
  else
  {
    if ( (_DWORD)v12 )
    {
      NtfsCheckpointCurrentTransaction(v10);
      if ( !NtfsZeroData(
              v10,
              (unsigned __int64)v61,
              *((PFILE_OBJECT *)v61 + 35),
              *((char **)v61 + 5),
              (unsigned int)v12,
              0LL,
              0LL) )
      {
LABEL_321:
        NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 202329LL);
        goto LABEL_322;
      }
      v79 = Length;
    }
    if ( !CcCopyWriteEx(*((PFILE_OBJECT *)v61 + 35), (PLARGE_INTEGER)&Source2, v79, *(_BYTE *)(v10 + 12) & 1, v80, 0LL) )
    {
LABEL_322:
      v131 = NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 202341LL);
LABEL_323:
      NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 0x360003174CLL, v132, (_DWORD *)v12, v15, v131);
      NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x360003174CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000102, 0x3174Cu);
      }
      NtfsRaiseStatusInternal(v10, -1073741566, v12, v15, 202572LL);
      __debugbreak();
      return;
    }
  }
  v100 = (char *)Source2 + (unsigned int)Length;
  if ( (__int64)v100 <= *((_QWORD *)v61 + 5) )
  {
    v81 = a7;
    goto LABEL_195;
  }
  if ( (*((_DWORD *)v61 + 50) & 0x200) != 0 )
  {
    v61 = *(__int16 **)&Size[1];
  }
  v101 = *((_DWORD *)v61 + 50);
  if ( (v101 & 0x20000) != 0 )
  {
    v102 = (char **)(v61 + 232);
    v103 = (char *)*((_QWORD *)v61 + 58);
    if ( (__int64)v103 < (__int64)v100 )
    {
      v104 = (*((_DWORD *)v61 + 50) & 0x200) == 0;
      goto LABEL_188;
    }
    if ( *((_QWORD *)v61 + 5) > (__int64)v100 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v61 + 36) + 16LL) )
      {
        if ( v100 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v101 & 0x200) != 0 && v103 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v61 = *(__int16 **)&Size[1];
          }
          *((_QWORD *)v61 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v105 = (unsigned __int64)(v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v105 < (__int64)v103 )
          {
            if ( (v101 & 0x200) != 0 )
            {
              v61 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v61 + 58) = v105;
          }
        }
        goto LABEL_191;
      }
      if ( (v101 & 0x200) == 0 )
      {
        goto LABEL_190;
      }
      v104 = v103 == v100;
LABEL_188:
      if ( !v104 )
      {
        v61 = *(__int16 **)&Size[1];
      }
LABEL_190:
      *v102 = v100;
    }
  }
LABEL_191:
  *((_QWORD *)v61 + 5) = v100;
  v106 = (unsigned __int8)v151;
  if ( a7 )
  {
    v106 = 1;
  }
  v151 = v106;
  v156 = v106;
  SetFlagInterlocked((unsigned int *)v61 + 50, 4u);
LABEL_195:
  v82 = a6;
  if ( !a6 )
  {
LABEL_270:
    v126 = v168;
    v113 = v172;
    goto LABEL_271;
  }
  if ( (*((_DWORD *)v61 + 50) & 0x200) != 0 )
  {
    v61 = *(__int16 **)&Size[1];
  }
  v107 = *((_DWORD *)v61 + 50);
  if ( (v107 & 0x20000) == 0 )
  {
    goto LABEL_217;
  }
  v108 = (char **)(v61 + 232);
  v109 = (char *)*((_QWORD *)v61 + 58);
  if ( (__int64)v109 < (__int64)v100 )
  {
    v110 = (*((_DWORD *)v61 + 50) & 0x200) == 0;
    goto LABEL_214;
  }
  if ( *((_QWORD *)v61 + 5) <= (__int64)v100 )
  {
    goto LABEL_217;
  }
  if ( !*(_QWORD *)(*((_QWORD *)v61 + 36) + 16LL) )
  {
    if ( (v107 & 0x200) == 0 )
    {
LABEL_216:
      *v108 = v100;
      goto LABEL_217;
    }
    v110 = v109 == v100;
LABEL_214:
    if ( !v110 )
    {
      v61 = *(__int16 **)&Size[1];
    }
    goto LABEL_216;
  }
  if ( v100 != (char *)0x7FFFFFFFFFFFFFFFLL )
  {
    v111 = (unsigned __int64)(v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v111 < (__int64)v109 )
    {
      if ( (v107 & 0x200) != 0 )
      {
        v61 = *(__int16 **)&Size[1];
      }
      *((_QWORD *)v61 + 58) = v111;
      *((_QWORD *)v61 + 5) = v100;
      goto LABEL_218;
    }
LABEL_217:
    *((_QWORD *)v61 + 5) = v100;
    goto LABEL_218;
  }
  if ( (v107 & 0x200) != 0 && v109 != (char *)0x7FFFFFFFFFFFFFFFLL )
  {
    v61 = *(__int16 **)&Size[1];
  }
  *((_QWORD *)v61 + 58) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)v61 + 5) = 0x7FFFFFFFFFFFFFFFLL;
LABEL_218:
  if ( !v82 )
  {
    goto LABEL_270;
  }
  v112 = *((_DWORD *)v61 + 50);
  v113 = v172;
  if ( (v112 & 0x20000) != 0 && *((_QWORD *)v61 + 4) < v172 )
  {
    v114 = (signed __int64 *)(v61 + 232);
    v115 = *((_QWORD *)v61 + 58);
    if ( v172 < v115 )
    {
      v115 = v172;
    }
    v116 = (signed __int64 *)(v61 + 20);
    if ( v115 > *((_QWORD *)v61 + 5) )
    {
      if ( (v112 & 0x200) != 0 )
      {
        v61 = *(__int16 **)&Size[1];
      }
      v117 = *((_DWORD *)v61 + 50);
      if ( (v117 & 0x20000) == 0 )
      {
        goto LABEL_241;
      }
      v118 = *v114;
      if ( v118 >= v115 )
      {
        if ( *v116 <= v115 )
        {
LABEL_241:
          *((_QWORD *)v61 + 5) = v115;
          goto LABEL_242;
        }
        if ( *(_QWORD *)(*((_QWORD *)v61 + 36) + 16LL) && v115 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v120 = (v115 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v120 < v118 )
          {
            if ( (v117 & 0x200) != 0 )
            {
              v61 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v61 + 58) = v120;
          }
          goto LABEL_241;
        }
        if ( (v117 & 0x200) == 0 )
        {
LABEL_240:
          *((_QWORD *)v61 + 58) = v115;
          goto LABEL_241;
        }
        v119 = v118 == v115;
      }
      else
      {
        v119 = (*((_DWORD *)v61 + 50) & 0x200) == 0;
      }
      if ( !v119 )
      {
        v61 = *(__int16 **)&Size[1];
      }
      goto LABEL_240;
    }
  }
LABEL_242:
  *((_QWORD *)v61 + 4) = v113;
  if ( v81 )
  {
    if ( (*((_DWORD *)v61 + 50) & 0x200) != 0 )
    {
      v61 = *(__int16 **)&Size[1];
    }
    v121 = *((_DWORD *)v61 + 50);
    if ( (v121 & 0x20000) == 0 )
    {
      goto LABEL_264;
    }
    v122 = (signed __int64 *)(v61 + 232);
    v123 = *((_QWORD *)v61 + 58);
    if ( v123 >= v113 )
    {
      if ( *((_QWORD *)v61 + 5) <= v113 )
      {
LABEL_264:
        *((_QWORD *)v61 + 5) = v113;
        goto LABEL_265;
      }
      if ( *(_QWORD *)(*((_QWORD *)v61 + 36) + 16LL) )
      {
        if ( v113 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v121 & 0x200) != 0 && v123 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v61 = *(__int16 **)&Size[1];
          }
          *((_QWORD *)v61 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v125 = (v113 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v125 < v123 )
          {
            if ( (v121 & 0x200) != 0 )
            {
              v61 = *(__int16 **)&Size[1];
            }
            *((_QWORD *)v61 + 58) = v125;
          }
        }
        goto LABEL_264;
      }
      if ( (v121 & 0x200) == 0 )
      {
LABEL_263:
        *v122 = v113;
        goto LABEL_264;
      }
      v124 = v123 == v113;
    }
    else
    {
      v124 = (*((_DWORD *)v61 + 50) & 0x200) == 0;
    }
    if ( !v124 )
    {
      v61 = *(__int16 **)&Size[1];
    }
    goto LABEL_263;
  }
LABEL_265:
  v126 = v168;
  if ( v167 == 32 && (__int64)v176 > 0 )
  {
    v127 = *(_QWORD *)(v168 + 104);
    if ( v127 )
    {
      if ( v15 == *(_QWORD *)(v127 + 184) )
      {
        NtfsCheckSecurityFragmentation(v10, v168);
        goto LABEL_270;
      }
    }
  }
LABEL_271:
  v128 = *((_QWORD *)v61 + 5);
  if ( v128 < *((_QWORD *)v61 + 58) && (*((_BYTE *)v61 + 460) || (*((_DWORD *)v61 + 128) & 1) != 0) )
  {
    *((_QWORD *)v61 + 58) = v128;
  }
  if ( v149 )
  {
    if ( *((_DWORD *)v61 + 64) == 32 )
    {
      v113 += *(unsigned int *)(v126 + 356);
      v172 = v113;
    }
    NtfsDeleteAllocation(
      v10,
      *((_FILE_OBJECT **)v61 + 35),
      (_CC_FILE_SIZES *)v61,
      (v113 + *(unsigned int *)(v126 + 480)) >> *(_BYTE *)(v126 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v61 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v15 + 160) = *((_QWORD *)v61 + 59);
      *(_QWORD *)(v15 + 168) = *((_QWORD *)v61 + 4);
      *(_DWORD *)(v15 + 184) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v133 = (_FILE_OBJECT *)*((_QWORD *)v61 + 35);
    if ( !v133 )
    {
      if ( a8 )
      {
        v134 = *(_QWORD *)(*(_QWORD *)(v10 + 104) + 184LL);
        v133 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v134 + 48) + 40LL) == *((_QWORD *)v61 + 36) + 16LL )
        {
          v133 = *(_FILE_OBJECT **)(v134 + 48);
        }
      }
      else
      {
        NtfsCreateInternalAttributeStream(v10, (_DWORD)v61, 0, 0, (__int64)L".0", 0LL);
        v133 = (_FILE_OBJECT *)*((_QWORD *)v61 + 35);
      }
    }
    NtfsSetBothCacheSizes(v10, v133, (_CC_FILE_SIZES *)v61 + 1, (__int64)v61);
    if ( (*((_DWORD *)v61 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v15 + 168) = *((_QWORD *)v61 + 4);
      *(_DWORD *)(v15 + 184) |= 8u;
    }
    v129 = v151;
    goto LABEL_282;
  }
  if ( (_BYTE)v151 )
  {
    v129 = 1;
LABEL_282:
    NtfsWriteFileSizes(v10, (__int64)v61, 0LL, v129, 1, 1);
  }
  if ( v150 )
  {
    v130 = v185;
    NtfsCleanupAttributeContext(v128, v185);
    *v130 = 0LL;
    v130[1] = 0LL;
    v130[2] = 0LL;
    v130[3] = 0LL;
    v130[4] = 0LL;
    *((_QWORD *)v130 + 10) = 0LL;
    v12 = v15 + 8;
    v131 = NtfsLookupInFileRecord(v10, v15, &v164, 0LL, 0, 0LL, 0, (__int64)v130);
    if ( !v131 )
    {
      goto LABEL_323;
    }
  }
  if ( v180 )
  {
    ExFreePoolWithTag(v180, 0);
  }
  if ( (_BYTE *)v164.Buffer != v192 )
  {
    ExFreePoolWithTag(v164.Buffer, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
