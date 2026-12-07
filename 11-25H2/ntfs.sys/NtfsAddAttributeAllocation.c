/*
 * XREFs of NtfsAddAttributeAllocation
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsMoveAllocationRange
 *     NtfsPerformHotFix
 *     NtfsReallocateRange
 *     NtfsRenameAttributePriv
 *     NtfsSetTotalAllocatedField
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     Feature_322668859__private_IsEnabledDeviceUsageNoInline
 *     GetSizeForAttributeList
 *     MakeRoomForAttribute
 *     McTemplateU0pppiiid_EtwWriteTransfer
 *     McTemplateU0pppiiii_EtwWriteTransfer
 *     McTemplateU0pppiiiid_EtwWriteTransfer
 *     memmove
 *     memset
 *     MoveAttributeToOwnRecord
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsDefineNtfsMcbRange
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // rcx
  void *v16; // rdx
  __int64 v17; // rax
  __int64 *v18; // rcx
  int v19; // ecx
  __int64 v20; // rdx
  int v21; // eax
  void *v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // ecx
  __int64 v33; // r9
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // r9
  int v39; // eax
  unsigned int *v40; // rsi
  char v41; // al
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // r8
  __int64 v47; // rsi
  char v48; // cl
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rdi
  __int64 v53; // r8
  __int64 v54; // r10
  __int64 v55; // r8
  unsigned int v56; // edx
  __int64 v57; // rsi
  unsigned int v58; // edx
  int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // r8
  _BYTE *PoolWithTag; // rax
  __int64 v63; // rdx
  unsigned int v64; // ecx
  unsigned int v65; // r10d
  __int64 v66; // r9
  __int64 v67; // r11
  char v68; // cl
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r14
  unsigned int v73; // edi
  __int64 v74; // rax
  __int64 v75; // rsi
  unsigned int v76; // edi
  __int64 v77; // rcx
  __int64 v78; // rsi
  void *v79; // rcx
  unsigned __int8 *v80; // rdi
  unsigned __int8 *v81; // r10
  __int64 v82; // r14
  unsigned int v83; // eax
  size_t v84; // r8
  __int64 v85; // r9
  char *v86; // rdx
  __int64 v87; // rcx
  char v88; // r8
  __int64 v89; // rdi
  __int64 v90; // rcx
  __int64 v91; // r9
  int v92; // r8d
  int v93; // ecx
  unsigned __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // r8
  unsigned int v97; // esi
  _BYTE *v98; // rsi
  unsigned __int16 v99; // ax
  _DWORD *v100; // rcx
  __int64 v101; // rax
  char v102; // r8
  bool v103; // cf
  __int64 result; // rax
  __int64 v105; // r9
  __int64 v106; // rax
  int v107; // edi
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  void *v109; // [rsp+38h] [rbp-200h]
  __int64 v110; // [rsp+40h] [rbp-1F8h]
  int v111; // [rsp+40h] [rbp-1F8h]
  __int64 v112; // [rsp+48h] [rbp-1F0h]
  char v113; // [rsp+70h] [rbp-1C8h]
  __int64 v114; // [rsp+78h] [rbp-1C0h] BYREF
  unsigned int Size; // [rsp+80h] [rbp-1B8h]
  unsigned int Size_4; // [rsp+84h] [rbp-1B4h]
  __int64 v117; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v118; // [rsp+90h] [rbp-1A8h] BYREF
  char v119; // [rsp+98h] [rbp-1A0h]
  void *Source1; // [rsp+A0h] [rbp-198h]
  unsigned int v121; // [rsp+A8h] [rbp-190h]
  int SizeForMappingPairs; // [rsp+ACh] [rbp-18Ch]
  int v123[2]; // [rsp+B0h] [rbp-188h]
  __int64 v124; // [rsp+B8h] [rbp-180h]
  PVOID v125; // [rsp+C0h] [rbp-178h] BYREF
  int v126; // [rsp+C8h] [rbp-170h]
  __int64 v127; // [rsp+D0h] [rbp-168h]
  __int64 *v128; // [rsp+D8h] [rbp-160h]
  __int64 v129; // [rsp+E0h] [rbp-158h]
  __int64 v130; // [rsp+E8h] [rbp-150h]
  unsigned int v131; // [rsp+F0h] [rbp-148h]
  unsigned int v132; // [rsp+F4h] [rbp-144h]
  int v133; // [rsp+F8h] [rbp-140h]
  __int64 v134; // [rsp+100h] [rbp-138h] BYREF
  __int64 v135; // [rsp+108h] [rbp-130h] BYREF
  _BYTE *v136; // [rsp+110h] [rbp-128h]
  unsigned int v137; // [rsp+118h] [rbp-120h]
  unsigned int v138; // [rsp+11Ch] [rbp-11Ch]
  unsigned int v139; // [rsp+120h] [rbp-118h]
  unsigned __int8 *v140; // [rsp+128h] [rbp-110h]
  void *Src; // [rsp+130h] [rbp-108h]
  __int64 v142; // [rsp+138h] [rbp-100h]
  __int64 v143; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v144; // [rsp+148h] [rbp-F0h]
  __int64 v145; // [rsp+150h] [rbp-E8h]
  __int64 v146; // [rsp+158h] [rbp-E0h]
  int v147; // [rsp+160h] [rbp-D8h]
  unsigned int v148; // [rsp+164h] [rbp-D4h]
  int v149; // [rsp+168h] [rbp-D0h]
  LONGLONG v150; // [rsp+170h] [rbp-C8h] BYREF
  void *v151; // [rsp+178h] [rbp-C0h]
  LARGE_INTEGER v152; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v153; // [rsp+188h] [rbp-B0h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-A8h] BYREF
  _DWORD *v155; // [rsp+198h] [rbp-A0h]
  __int64 v156; // [rsp+1A0h] [rbp-98h]
  _BYTE *v157; // [rsp+1A8h] [rbp-90h]
  _BYTE v158[64]; // [rsp+1B0h] [rbp-88h] BYREF

  v128 = a4;
  v118 = 0LL;
  v129 = 0LL;
  v117 = 0LL;
  v114 = 0LL;
  v125 = 0LL;
  v144 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 96);
  v146 = v10;
  if ( a5 )
  {
    v129 = *a5;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)a3;
    v127 = *(_QWORD *)a3;
    v12 = *(_QWORD *)(v9 + 96);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v13 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v13 = *(unsigned int *)(v9 + 8);
    }
    v14 = *(unsigned int *)(v12 + 360);
    FileOffset.QuadPart = v13 << *(_BYTE *)(v12 + 492);
    v15 = *(_QWORD *)(v12 + 48);
    v130 = v15;
    if ( FileOffset.QuadPart + v14 > *(_QWORD *)(v15 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        2LL,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v130 + 184) + 8, *(_QWORD *)(v130 + 184), 329097LL);
      __debugbreak();
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
LABEL_227:
      v11 = 0xA900031EF3LL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900031EF3LL,
        v26,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031EF3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31EF3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 204531LL);
LABEL_230:
      v40 = (unsigned int *)(v9 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xD500031F45LL, v33, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0xD500031F45LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31F45u);
      }
      v41 = NtfsRaiseStatusInternal(a1, -1073741566, (int)v9 + 8, v9, 204613LL);
LABEL_233:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3A00031FAELL, v42, v40, v9, v41);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x3A00031FAELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31FAEu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v40, v9, 204718LL);
LABEL_236:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v38,
        (_DWORD *)(*((_QWORD *)v40 + 23) + 8LL),
        *((_QWORD *)v40 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v40 + 23) + 8, *((_QWORD *)v40 + 23), 329097LL);
      __debugbreak();
    }
    v16 = (void *)((*(__int64 *)(v11 + 40) >> *(_BYTE *)(v10 + 488)) - 1);
    Source1 = v16;
    v151 = v16;
    v118 = *(_QWORD *)(a3 + 8);
    v150 = 0LL;
    v113 = 0;
    v117 = -1LL;
    v17 = -1LL;
    v18 = v128;
    if ( v128 )
    {
      v17 = v129 - 1 + *v128;
      v117 = v17;
      v18 = v128;
    }
    if ( v17 <= (__int64)v16 )
    {
      if ( v18 || !NtfsLookupLastNtfsMcbEntry(a2 + 400, &v117, &v150) )
      {
        goto LABEL_19;
      }
      v16 = Source1;
    }
    v19 = *(_DWORD *)(a2 + 452);
    if ( v19 )
    {
      if ( (__int64)v16 > v117 )
      {
        v117 = (__int64)v16;
      }
      LODWORD(v117) = (((unsigned int)(v19 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488)) - 1) | v117;
      if ( v117 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 412) - 1) + *(_QWORD *)(a2 + 424) + 8) )
      {
        NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v117 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
LABEL_19:
    if ( v117 > (__int64)Source1 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
      {
        NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      }
      v20 = (v117 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 488LL);
      v21 = *(_DWORD *)(a2 + 200);
      if ( (v21 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v20 && *(_QWORD *)(a2 + 464) > v20 )
      {
        if ( (v21 & 0x200) != 0 )
        {
          v11 = v127;
          Source1 = v151;
        }
        *(_QWORD *)(a2 + 464) = v20;
      }
      *(_QWORD *)(a2 + 24) = v20;
      v113 = 1;
LABEL_31:
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      goto LABEL_32;
    }
    if ( (*(_WORD *)(v11 + 12) & 0x80FF) != 0 && *(_QWORD *)(v11 + 64) != *(_QWORD *)(a2 + 472) )
    {
      goto LABEL_31;
    }
LABEL_32:
    v22 = *(void **)(v11 + 24);
    if ( v22 != Source1 && v117 > (__int64)v22 )
    {
      v23 = *(void **)(a3 + 16);
      if ( v23 )
      {
        CcUnpinData(v23);
        *(_QWORD *)(a3 + 16) = 0LL;
      }
      v24 = *(void **)(a3 + 40);
      if ( v24 )
      {
        CcUnpinData(v24);
        *(_QWORD *)(a3 + 40) = 0LL;
      }
      v25 = *(void **)(a3 + 72);
      if ( v25 )
      {
        CcUnpinData(v25);
        *(_QWORD *)(a3 + 72) = 0LL;
      }
      *(_OWORD *)a3 = 0LL;
      *(_OWORD *)(a3 + 16) = 0LL;
      *(_OWORD *)(a3 + 32) = 0LL;
      *(_OWORD *)(a3 + 48) = 0LL;
      *(_OWORD *)(a3 + 64) = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 184),
                               (PCUNICODE_STRING)(a2 + 264),
                               (__int64)&v117,
                               0,
                               0LL,
                               0,
                               a3)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        goto LABEL_227;
      }
      v11 = *(_QWORD *)a3;
      v127 = *(_QWORD *)a3;
      v118 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_WORD *)(a2 + 408) == 1 )
    {
      v27 = *(_QWORD *)(a2 + 496);
      if ( v27 )
      {
        v28 = *(_QWORD *)(v11 + 16);
        if ( v28 < *(_QWORD *)(v27 + 64) )
        {
          *(_QWORD *)(v27 + 64) = v28;
        }
        v29 = *(_QWORD *)(a2 + 496);
        if ( v117 > *(_QWORD *)(v29 + 72) )
        {
          *(_QWORD *)(v29 + 72) = v117;
        }
        v30 = *(_QWORD *)(a2 + 496);
        v31 = *(_QWORD *)(v11 + 24);
        if ( v31 > *(_QWORD *)(v30 + 72) )
        {
          *(_QWORD *)(v30 + 72) = v31;
        }
      }
    }
    if ( v128 && *(_QWORD *)(v11 + 24) > v117 )
    {
      v117 = *(_QWORD *)(v11 + 24);
    }
    v129 = *(_QWORD *)(v11 + 16);
    v153 = v129;
    v142 = v129;
    v32 = *(unsigned __int16 *)(v11 + 10);
    if ( !(_WORD)v32 )
    {
      v32 = *(unsigned __int16 *)(v11 + 32);
    }
    Size_4 = v32;
    if ( (unsigned int)Feature_322668859__private_IsEnabledDeviceUsageNoInline()
      && *(_WORD *)(v11 + 10)
      && *(unsigned __int16 *)(v11 + 32) != Size_4 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8) )
    {
      goto LABEL_230;
    }
    v34 = Size_4;
    v137 = Size_4;
    if ( a6 )
    {
      v34 = Size_4 + 8;
      Size_4 = v34;
      v137 = v34;
    }
    v124 = *(_DWORD *)(v10 + 360)
         - ((2 * (*(_DWORD *)(v10 + 360) >> 9) + 7) & 0xFFFFFFF8)
         - ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
         - v34
         - 64;
    v131 = v124;
    v35 = *(_QWORD *)&IoGetTopLevelIrp()->Flags;
    v156 = v35;
    if ( a2 == *(_QWORD *)(v10 + 48) && *(_QWORD *)(a3 + 40) && v35 != a2 && !v128 )
    {
      v124 = (unsigned int)(v124 - *(_DWORD *)(v10 + 504));
      v131 = v124;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v124, *(_QWORD *)(v11 + 16), &v117, &v114);
    v36 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    Size = v36;
    v121 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v37 = v36 + Size_4 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8);
    Size_4 = v37;
    v139 = v37;
    v38 = v37 - *(_DWORD *)(v11 + 4);
    v123[0] = v38;
    v147 = v38;
    v143 = 0LL;
    v39 = 0;
    v126 = 0;
    while ( 1 )
    {
      if ( v39 )
      {
        NtfsCleanupAttributeContext(v36, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        v40 = (unsigned int *)(v9 + 8);
        v41 = NtfsLookupInFileRecord(a1, v9, (PCUNICODE_STRING)(a2 + 264), (__int64)&v143, 0, 0LL, 0, a3);
        if ( !v41 )
        {
          goto LABEL_233;
        }
        if ( *(_QWORD *)(a3 + 48) )
        {
          v43 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v43 = *v40;
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
          (LARGE_INTEGER)(v43 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
          (PVOID *)(a3 + 16));
        v39 = v126;
        v37 = Size_4;
        v38 = (unsigned int)v123[0];
      }
      v126 = v39 + 1;
      v11 = *(_QWORD *)a3;
      v127 = v11;
      v44 = *(_QWORD *)(a3 + 8);
      v118 = v44;
      if ( *(_DWORD *)v11 != 32
        && (int)v38 > *(_DWORD *)(v44 + 28) - *(_DWORD *)(v44 + 24)
        && (v44 + *(unsigned __int16 *)(v44 + 20) != v11 || *(_DWORD *)(*(unsigned int *)(v11 + 4) + v11) != -1) )
      {
        if ( (v45 = *(_DWORD *)(v10 + 344), v37 >= v45) && *(_QWORD *)(a3 + 40) || *(_DWORD *)(v11 + 4) >= v45 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v44 + 32) )
          {
            v46 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v46 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)(a3 + 16));
            v144 = MoveAttributeToOwnRecord(a1, v9, (unsigned __int8 *)v11, (_QWORD *)a3, &v125, &v118, v123[0]);
            v11 = v118 + *(unsigned __int16 *)(v118 + 20);
            v127 = v11;
            v118 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v114;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v124, *(_QWORD *)(v11 + 16), &v114, &v114);
              Size = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v121 = Size;
            }
          }
        }
      }
      v143 = *(_QWORD *)(v11 + 16);
      v130 = *(_QWORD *)a3;
      Source1 = *(void **)(a3 + 8);
      v47 = *(_QWORD *)(v9 + 96);
      v48 = *(_BYTE *)(v47 + 492);
      if ( *(_QWORD *)(a3 + 48) )
      {
        v49 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
      }
      else
      {
        v49 = *(unsigned int *)(v9 + 8);
      }
      v50 = *(unsigned int *)(v47 + 360);
      v152.QuadPart = v49 << v48;
      v40 = *(unsigned int **)(v47 + 48);
      if ( (v49 << v48) + v50 > *((_QWORD *)v40 + 3) )
      {
        goto LABEL_236;
      }
      if ( !CcPinMappedData(*((PFILE_OBJECT *)v40 + 35), &v152, v50, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
        __debugbreak();
      }
      v51 = Size_4 - *(_DWORD *)(v130 + 4);
      if ( *((_DWORD *)Source1 + 7) - *((_DWORD *)Source1 + 6) >= (int)v51 )
      {
        break;
      }
      MakeRoomForAttribute(a1, v9, v51, (_QWORD *)a3);
      v39 = v126;
      v37 = Size_4;
      v38 = (unsigned int)v123[0];
    }
    v52 = *(_QWORD *)a3;
    v130 = v52;
    v127 = v52;
    v118 = *(_QWORD *)(a3 + 8);
    v132 = v52 - v118;
    v53 = v114;
    if ( v114 > v117 )
    {
LABEL_119:
      v57 = Size;
      goto LABEL_120;
    }
    if ( !v128 || v113 )
    {
      if ( a2 != *(_QWORD *)(v10 + 48) )
      {
        goto LABEL_119;
      }
LABEL_109:
      if ( (*(_DWORD *)(v10 + 1396) & 1) == 0 )
      {
        goto LABEL_119;
      }
      v58 = *(_DWORD *)(a2 + 704) + 1;
      v59 = *(_DWORD *)(v10 + 496);
      v57 = *(_DWORD *)(v10 + 396) ? (unsigned __int64)v58 >> v59 : (v58 << v59) + *(_DWORD *)(v10 + 392) - 1;
      if ( v114 > v57 || v57 > *(_QWORD *)(v52 + 24) )
      {
        goto LABEL_119;
      }
      v60 = v124;
      if ( (unsigned int)v124 < *(_DWORD *)(v52 + 4) - (unsigned int)*(unsigned __int16 *)(v52 + 32) )
      {
        v60 = *(_DWORD *)(v52 + 4) - *(unsigned __int16 *)(v52 + 32);
      }
      v114 = *(_QWORD *)(v52 + 24);
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v60, *(_QWORD *)(v52 + 16), &v114, &v114);
      v121 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      _InterlockedIncrement(&NtfsTrackMftFragmentCount);
      v53 = v114;
      if ( v114 <= v57 )
      {
        _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x320DCu);
        }
        NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205020LL);
LABEL_243:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x320EFu);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205039LL);
LABEL_246:
        if ( a2 )
        {
          v106 = *(_QWORD *)(a2 + 184);
        }
        else
        {
          v106 = v57;
        }
        v107 = (int)v155;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xF50001166FLL, v85, v155, v106, v57);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF50001166FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1166Fu);
        }
        if ( a2 )
        {
          v57 = *(_QWORD *)(a2 + 184);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, v107, v57, 71279LL);
LABEL_254:
        LOWORD(v89) = 8743;
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA900032227LL,
          v91,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032227LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32227u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205351LL);
LABEL_257:
        _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x3226Du);
        }
        NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205421LL);
LABEL_260:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x32285u);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205445LL);
LABEL_263:
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          v89,
          0xA900032348LL,
          v105,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032348LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32348u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205640LL);
        JUMPOUT(0x140234E45LL);
      }
      v52 = v127;
      v130 = v127;
      v57 = v121;
      Size = v121;
      v124 = v131;
      v129 = v153;
      goto LABEL_120;
    }
    if ( a2 == *(_QWORD *)(v10 + 48) )
    {
      goto LABEL_109;
    }
    v54 = *(_QWORD *)(v52 + 16);
    if ( v114 - v54 > 0xFFFFFFFFLL )
    {
      if ( v117 - v114 + 1 >= 0xFFFFFFFFLL )
      {
        goto LABEL_119;
      }
      v114 = v117 - 0xFFFFFFFFLL;
      v55 = *(_QWORD *)(v52 + 16);
      v56 = v124;
      goto LABEL_107;
    }
    v56 = (unsigned int)v124 >> 1;
    v57 = Size;
    if ( Size > (unsigned int)v124 >> 1 )
    {
      v138 = (unsigned int)v124 >> 1;
      if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
        && *v128 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
      {
        v56 += ((unsigned int)v124 >> 3) + ((unsigned int)v124 >> 2);
        v138 = v56;
      }
      v55 = v54;
LABEL_107:
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v56, v55, &v114, &v114);
      v57 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      Size = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      v121 = Size;
      v53 = v114;
    }
LABEL_120:
    v61 = v53 - 1;
    if ( v61 != *(_QWORD *)(v52 + 24) && !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v52 + 16), v61, 0) )
    {
      goto LABEL_243;
    }
    PoolWithTag = v158;
    Source1 = v158;
    v136 = v158;
    if ( (unsigned int)v57 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v57 + 8), 'AFtN');
      Source1 = PoolWithTag;
      v157 = PoolWithTag;
      v136 = PoolWithTag;
    }
    memset(PoolWithTag, 0, (unsigned int)v57);
    v119 = NtfsBuildMappingPairs((_LIST_ENTRY *)a1, a2 + 400, *(_QWORD *)(v52 + 16), &v114, Source1);
    v63 = *(unsigned __int16 *)(v52 + 32);
    v123[0] = v63;
    v64 = *(_DWORD *)(v52 + 4) - v63;
    if ( v64 > (unsigned int)v57 )
    {
      v64 = v57;
    }
    v65 = RtlCompareMemory(Source1, (const void *)(v52 + v63), v64);
    v148 = v65;
    v66 = v65 + v123[0];
    v123[0] = v66;
    v149 = v66;
    Size_4 = v57 - v65;
    if ( (_DWORD)v57 != v65 || *(_DWORD *)(v52 + 4) != (_DWORD)v66 )
    {
      LODWORD(v67) = (_DWORD)v125;
      if ( v125 )
      {
        v68 = *(_BYTE *)(v10 + 492);
        v69 = v144;
      }
      else
      {
        v70 = *(_QWORD *)(a2 + 184);
        v68 = *(_BYTE *)(*(_QWORD *)(v70 + 96) + 492LL);
        if ( *(_QWORD *)(a3 + 48) )
        {
          v69 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v69 = *(unsigned int *)(v70 + 8);
        }
      }
      v71 = v69 << v68;
      if ( !v125 )
      {
        v67 = *(_QWORD *)(a3 + 16);
      }
      v72 = (unsigned int)v66;
      Src = (char *)Source1 + v65;
      v111 = *(_DWORD *)(v52 + 4) - v66;
      v109 = (void *)(v66 + v52);
      v73 = Size_4;
      v74 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v146 + 48),
              v67,
              9,
              (__int64)Src,
              Size_4,
              9,
              (__int64)v109,
              v111,
              v71,
              v132,
              v66,
              *(_DWORD *)(v146 + 360));
      *(_QWORD *)(v118 + 8) = v74;
      v155 = (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
      v75 = v118;
      v76 = (v123[0] + 7 + v73) & 0xFFFFFFF8;
      *(_QWORD *)v123 = v118 + v132;
      memmove(
        (void *)(*(_QWORD *)v123 + v76),
        (const void *)(*(_QWORD *)v123 + *(unsigned int *)(*(_QWORD *)v123 + 4LL)),
        *(_DWORD *)(v118 + 24) - *(_DWORD *)(*(_QWORD *)v123 + 4LL) - v132);
      v77 = *(_QWORD *)v123;
      *(_DWORD *)(v75 + 24) += v76 - *(_DWORD *)(*(_QWORD *)v123 + 4LL);
      v78 = v77;
      *(_DWORD *)(v77 + 4) = v76;
      v79 = (void *)(v77 + v72);
      if ( Src )
      {
        memmove(v79, Src, Size_4);
      }
      else
      {
        memset(v79, 0, Size_4);
      }
      v80 = (unsigned __int8 *)(v78 + *(unsigned __int16 *)(v78 + 32));
      v81 = (unsigned __int8 *)(v78 + *(unsigned int *)(v78 + 4));
      Src = v81;
      v82 = *(_QWORD *)(v78 + 16);
      v57 = 0LL;
      v135 = 0LL;
      v145 = v82;
      v140 = v80;
      while ( v80 < v81 )
      {
        v83 = *v80;
        if ( !(_BYTE)v83 )
        {
          break;
        }
        v84 = v83 & 0xF;
        v85 = v83 >> 4;
        v86 = (char *)(v80 + 1);
        v80 += (unsigned int)(v85 + v84) + 1;
        v140 = v80;
        v135 = 0LL;
        if ( v80 > v81 || (unsigned int)v84 > 8 || (unsigned int)v85 > 8 || v86[v84 - 1] < 0 )
        {
          goto LABEL_246;
        }
        memmove(&v135, v86, v84);
        v82 += v135;
        v145 = v82;
        v81 = (unsigned __int8 *)Src;
      }
      v135 = v82 - 1;
      *(_QWORD *)(*(_QWORD *)v123 + 24LL) = v82 - 1;
      v10 = v146;
      v52 = v130;
    }
    memset(
      (void *)(v52 + SizeForMappingPairs + (unsigned int)*(unsigned __int16 *)(v52 + 32)),
      0,
      Size - SizeForMappingPairs);
    v87 = (__int64)v158;
    if ( Source1 != v158 )
    {
      ExFreePoolWithTag(Source1, 0);
    }
    if ( v119 )
    {
      if ( v128 )
      {
        if ( !v113 )
        {
          if ( *(_QWORD *)(a3 + 40) )
          {
            if ( a2 != *(_QWORD *)(v10 + 48) )
            {
              if ( *(_QWORD *)(v52 + 16)
                || (v87 = *(unsigned __int8 *)(v10 + 488), *(__int64 *)(a2 + 24) >> v87 != *(_QWORD *)(v52 + 24) + 1LL) )
              {
                v88 = 2;
                if ( v142 <= *v128 )
                {
                  v88 = 0;
                }
                NtfsMergeFileRecords((_LIST_ENTRY *)a1, a2, ((v114 < v117) + 16) | v88, a3);
              }
            }
          }
        }
      }
    }
    LODWORD(v89) = 0;
    v133 = 0;
    while ( v114 < v117 )
    {
      v134 = 0LL;
      v142 = 0LL;
      if ( v156 == a2 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0x321BAu);
        }
        ExRaiseStatus(STATUS_INTERNAL_ERROR);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        LODWORD(v110) = v89;
        McTemplateU0pppiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v114,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v114,
          v117,
          v110);
      }
      if ( (_DWORD)v89 == 1 && (dword_140099978 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppiiii_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            &attrsup_c8664,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 16LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
        }
        NtfsMergeFileRecords2(a1, a2, 5, (_QWORD *)a3);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppiiii_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            &attrsup_c8682,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 16LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
        }
      }
      if ( !*(_QWORD *)(a3 + 40) )
      {
        NtfsCleanupAttributeContext(v87, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(v118);
        CreateAttributeList(a1, v9, v118, 0LL, *(_QWORD *)(v9 + 8), 0LL, NumberOfBytes, (char *)a3);
        NtfsCleanupAttributeContext(v90, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 (__int64)&v114,
                                 0,
                                 0LL,
                                 0,
                                 a3)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          goto LABEL_254;
        }
      }
      if ( v125 )
      {
        CcUnpinData(v125);
        v125 = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v92 = 1;
      }
      else
      {
        v92 = 0;
        if ( a2 == *(_QWORD *)(v10 + 208) )
        {
          v92 = 2;
        }
      }
      v118 = (__int64)NtfsCloneFileRecord(a1, v9, v92, &v125, &v134);
      v89 = v118 + *(unsigned __int16 *)(v118 + 20);
      v127 = v89;
      *(_QWORD *)(v89 + 16) = ++v114;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v93 = *(_DWORD *)(v10 + 496);
        v94 = v134 & 0xFFFFFFFFFFFFLL;
        if ( *(_DWORD *)(v10 + 396) )
        {
          v95 = v94 >> v93;
        }
        else
        {
          v95 = (unsigned int)(*(_DWORD *)(v10 + 392) - 1) + (v94 << v93);
        }
        v96 = v114;
        if ( v114 <= v95 )
        {
          goto LABEL_257;
        }
      }
      else
      {
        v96 = v114;
      }
      v97 = ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 400, v124, v96, &v117, &v114) + 7) & 0xFFFFFFF8);
      v139 = v97;
      if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v89 + 16), v114 - 1, 0) )
      {
        goto LABEL_260;
      }
      *(_DWORD *)v89 = *(_DWORD *)(a2 + 256);
      *(_DWORD *)(v89 + 4) = v97;
      *(_BYTE *)(v89 + 8) = 1;
      v98 = (_BYTE *)(v89 + 64);
      v136 = (_BYTE *)(v89 + 64);
      v99 = *(_WORD *)(a2 + 264);
      if ( v99 )
      {
        *(_BYTE *)(v89 + 9) = v99 >> 1;
        *(_WORD *)(v89 + 10) = 64;
        memmove((void *)(v89 + 64), *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
        v98 += (*(unsigned __int16 *)(a2 + 264) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        v136 = v98;
      }
      *(_WORD *)(v89 + 12) = *(_WORD *)(a2 + 460);
      *(_WORD *)(v89 + 14) = (*(_WORD *)(v118 + 40))++;
      *(_WORD *)(v89 + 32) = (_WORD)v98 - v89;
      v100 = (_DWORD *)(v89 + *(unsigned int *)(v89 + 4));
      v142 = (__int64)v100;
      *v100 = -1;
      v100[1] = 289896834;
      *(_DWORD *)(v118 + 24) = (_DWORD)v100 - v118 + 8;
      *v98 = 0;
      NtfsBuildMappingPairs((_LIST_ENTRY *)a1, a2 + 400, *(_QWORD *)(v89 + 16), &v114, v98);
      *(_QWORD *)(v89 + 24) = v114;
      v101 = NtfsWriteLog(
               a1,
               *(_QWORD *)(v10 + 48),
               (_DWORD)v125,
               2,
               v118,
               *(_DWORD *)(v118 + 24),
               0,
               0LL,
               0,
               (v134 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 492),
               0,
               0,
               *(_DWORD *)(v10 + 360));
      *(_QWORD *)(v118 + 8) = v101;
      *(_QWORD *)(a3 + 8) = v118;
      *(_QWORD *)a3 = v89;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      NtfsAddToAttributeList(a1, v9, v134, a3);
      LODWORD(v89) = ++v133;
    }
    if ( !(_DWORD)v89 || (dword_140099978 & 8) != 0 || (*(_DWORD *)(v9 + 16) & 2) != 0 )
    {
      LOWORD(v89) = 2;
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        LODWORD(v112) = v89;
        McTemplateU0pppiiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
          v112);
      }
      v102 = 0;
      v103 = (unsigned int)v89 < 2;
      LOWORD(v89) = 2;
      if ( !v103 )
      {
        v102 = 2;
      }
      NtfsMergeFileRecords2(a1, a2, v102, (_QWORD *)a3);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppiiii_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          &attrsup_c8978,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    if ( v125 )
    {
      CcUnpinData(v125);
      v125 = 0LL;
    }
    result = (__int64)v128;
    if ( !v128 )
    {
      return result;
    }
    result = *v128;
    if ( v129 <= *v128 )
    {
      return result;
    }
    v129 -= result;
    NtfsCleanupAttributeContext(v129, (_QWORD *)a3);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_OWORD *)(a3 + 32) = 0LL;
    *(_OWORD *)(a3 + 48) = 0LL;
    *(_OWORD *)(a3 + 64) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             a3)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      goto LABEL_263;
    }
  }
}
