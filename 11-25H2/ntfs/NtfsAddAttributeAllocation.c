/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1402330B0
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     Feature_322668859__private_IsEnabledDeviceUsageNoInline @ 0x14003F2A0 (Feature_322668859__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0pppiiiid_EtwWriteTransfer @ 0x1400415B8 (McTemplateU0pppiiiid_EtwWriteTransfer.c)
 *     McTemplateU0pppiiii_EtwWriteTransfer @ 0x1400419E8 (McTemplateU0pppiiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pppiiid_EtwWriteTransfer @ 0x1400443D8 (McTemplateU0pppiiid_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B0FB0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1DF0 (NtfsBuildMappingPairs.c)
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x14025A5CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14025A7E0 (GetSizeForAttributeList.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 */

__int64 __fastcall NtfsAddAttributeAllocation(_DWORD *a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 *v11; // rdi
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
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // ecx
  int v33; // r9d
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // r8d
  int v38; // r9d
  int v39; // eax
  _DWORD *v40; // rsi
  int v41; // r9d
  __int64 v42; // r8
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rsi
  char v47; // cl
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rsi
  __int64 v51; // r8
  __int64 *v52; // rdi
  __int64 v53; // r8
  __int64 v54; // r10
  __int64 v55; // r8
  unsigned int v56; // edx
  unsigned int v57; // esi
  unsigned int v58; // edx
  int v59; // ecx
  __int64 v60; // rsi
  unsigned int v61; // eax
  __int64 v62; // r8
  _BYTE *PoolWithTag; // rax
  __int64 v64; // rdx
  unsigned int v65; // ecx
  unsigned int v66; // r10d
  __int64 v67; // r9
  PVOID v68; // r11
  char v69; // cl
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r14
  unsigned int v74; // edi
  LARGE_INTEGER v75; // rax
  __int64 v76; // rsi
  unsigned int v77; // edi
  __int64 v78; // rcx
  __int64 v79; // rsi
  void *v80; // rcx
  unsigned __int8 *v81; // rdi
  unsigned __int8 *v82; // r10
  __int64 v83; // r14
  unsigned int v84; // eax
  size_t v85; // r8
  unsigned int v86; // r9d
  char *v87; // rdx
  __int64 v88; // rcx
  char v89; // r8
  unsigned int v90; // edi
  __int64 v91; // rcx
  int v92; // r9d
  __int64 v93; // r8
  __int64 v94; // rdi
  int v95; // ecx
  unsigned __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // r8
  unsigned int v99; // esi
  _BYTE *v100; // rsi
  unsigned __int16 v101; // ax
  _DWORD *v102; // rcx
  LARGE_INTEGER v103; // rax
  char v104; // r8
  __int64 result; // rax
  int v106; // r9d
  __int64 v107; // rax
  int v108; // edi
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  __int64 *v110; // [rsp+38h] [rbp-200h]
  __int64 v111; // [rsp+40h] [rbp-1F8h]
  int v112; // [rsp+40h] [rbp-1F8h]
  __int64 v113; // [rsp+48h] [rbp-1F0h]
  char v114; // [rsp+70h] [rbp-1C8h]
  __int64 v115; // [rsp+78h] [rbp-1C0h] BYREF
  unsigned int Size; // [rsp+80h] [rbp-1B8h]
  unsigned int Size_4; // [rsp+84h] [rbp-1B4h]
  __int64 v118; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v119; // [rsp+90h] [rbp-1A8h] BYREF
  char v120; // [rsp+98h] [rbp-1A0h]
  void *Source1; // [rsp+A0h] [rbp-198h]
  unsigned int v122; // [rsp+A8h] [rbp-190h]
  int SizeForMappingPairs; // [rsp+ACh] [rbp-18Ch]
  int v124[2]; // [rsp+B0h] [rbp-188h]
  __int64 v125; // [rsp+B8h] [rbp-180h]
  PVOID v126; // [rsp+C0h] [rbp-178h] BYREF
  int v127; // [rsp+C8h] [rbp-170h]
  __int64 *v128; // [rsp+D0h] [rbp-168h]
  __int64 *v129; // [rsp+D8h] [rbp-160h]
  __int64 v130; // [rsp+E0h] [rbp-158h]
  __int64 *v131; // [rsp+E8h] [rbp-150h]
  unsigned int v132; // [rsp+F0h] [rbp-148h]
  unsigned int v133; // [rsp+F4h] [rbp-144h]
  int v134; // [rsp+F8h] [rbp-140h]
  __int64 v135; // [rsp+100h] [rbp-138h] BYREF
  __int64 v136; // [rsp+108h] [rbp-130h] BYREF
  _BYTE *v137; // [rsp+110h] [rbp-128h]
  unsigned int v138; // [rsp+118h] [rbp-120h]
  unsigned int v139; // [rsp+11Ch] [rbp-11Ch]
  unsigned int v140; // [rsp+120h] [rbp-118h]
  unsigned __int8 *v141; // [rsp+128h] [rbp-110h]
  void *Src; // [rsp+130h] [rbp-108h]
  __int64 v143; // [rsp+138h] [rbp-100h]
  __int64 v144; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v145; // [rsp+148h] [rbp-F0h]
  __int64 v146; // [rsp+150h] [rbp-E8h]
  __int64 v147; // [rsp+158h] [rbp-E0h]
  int v148; // [rsp+160h] [rbp-D8h]
  unsigned int v149; // [rsp+164h] [rbp-D4h]
  int v150; // [rsp+168h] [rbp-D0h]
  LONGLONG v151; // [rsp+170h] [rbp-C8h] BYREF
  void *v152; // [rsp+178h] [rbp-C0h]
  LARGE_INTEGER v153; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v154; // [rsp+188h] [rbp-B0h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-A8h] BYREF
  _DWORD *v156; // [rsp+198h] [rbp-A0h]
  __int64 v157; // [rsp+1A0h] [rbp-98h]
  _BYTE *v158; // [rsp+1A8h] [rbp-90h]
  _BYTE v159[64]; // [rsp+1B0h] [rbp-88h] BYREF

  v129 = a4;
  v119 = 0LL;
  v130 = 0LL;
  v118 = 0LL;
  v115 = 0LL;
  v126 = 0LL;
  v145 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 96);
  v147 = v10;
  if ( a5 )
    v130 = *a5;
  while ( 1 )
  {
    v11 = *(__int64 **)a3;
    v128 = *(__int64 **)a3;
    v12 = *(_QWORD *)(v9 + 96);
    if ( *(_QWORD *)(a3 + 48) )
      v13 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v13 = *(unsigned int *)(v9 + 8);
    v14 = *(unsigned int *)(v12 + 360);
    FileOffset.QuadPart = v13 << *(_BYTE *)(v12 + 492);
    v15 = *(_QWORD *)(v12 + 48);
    v131 = (__int64 *)v15;
    if ( FileOffset.QuadPart + v14 > *(_QWORD *)(v15 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        329097,
        2,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v131[23] + 8, v131[23], 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, a1[3] & 1, (PVOID *)(a3 + 16)) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
    v16 = (void *)((v11[5] >> *(_BYTE *)(v10 + 488)) - 1);
    Source1 = v16;
    v152 = v16;
    v119 = *(_QWORD *)(a3 + 8);
    v151 = 0LL;
    v114 = 0;
    v118 = -1LL;
    v17 = -1LL;
    v18 = v129;
    if ( v129 )
    {
      v17 = v130 - 1 + *v129;
      v118 = v17;
      v18 = v129;
    }
    if ( v17 <= (__int64)v16 )
    {
      if ( v18 || !NtfsLookupLastNtfsMcbEntry(a2 + 400, &v118, &v151) )
        goto LABEL_19;
      v16 = Source1;
    }
    v19 = *(_DWORD *)(a2 + 452);
    if ( v19 )
    {
      if ( (__int64)v16 > v118 )
        v118 = (__int64)v16;
      LODWORD(v118) = (((unsigned int)(v19 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488)) - 1) | v118;
      if ( v118 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 412) - 1) + *(_QWORD *)(a2 + 424) + 8) )
        NtfsUnloadNtfsMcbRange(a2 + 400, v118 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    }
LABEL_19:
    if ( v118 > (__int64)Source1 )
    {
      if ( !a1[6] )
        NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v20 = (v118 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 488LL);
      v21 = *(_DWORD *)(a2 + 200);
      if ( (v21 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v20 && *(_QWORD *)(a2 + 464) > v20 )
      {
        if ( (v21 & 0x200) != 0 )
        {
          v11 = v128;
          Source1 = v152;
        }
        *(_QWORD *)(a2 + 464) = v20;
      }
      *(_QWORD *)(a2 + 24) = v20;
      v114 = 1;
LABEL_31:
      NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
      goto LABEL_32;
    }
    if ( (*((_WORD *)v11 + 6) & 0x80FF) != 0 && v11[8] != *(_QWORD *)(a2 + 472) )
      goto LABEL_31;
LABEL_32:
    v22 = (void *)v11[3];
    if ( v22 != Source1 && v118 > (__int64)v22 )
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
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)&v118,
              0,
              0LL,
              0,
              a3)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          204531,
          v26,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031EF3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31EF3u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 204531LL);
      }
      v11 = *(__int64 **)a3;
      v128 = *(__int64 **)a3;
      v119 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_WORD *)(a2 + 408) == 1 )
    {
      v27 = *(_QWORD *)(a2 + 496);
      if ( v27 )
      {
        v28 = v11[2];
        if ( v28 < *(_QWORD *)(v27 + 64) )
          *(_QWORD *)(v27 + 64) = v28;
        v29 = *(_QWORD *)(a2 + 496);
        if ( v118 > *(_QWORD *)(v29 + 72) )
          *(_QWORD *)(v29 + 72) = v118;
        v30 = *(_QWORD *)(a2 + 496);
        v31 = v11[3];
        if ( v31 > *(_QWORD *)(v30 + 72) )
          *(_QWORD *)(v30 + 72) = v31;
      }
    }
    if ( v129 && v11[3] > v118 )
      v118 = v11[3];
    v130 = v11[2];
    v154 = v130;
    v143 = v130;
    v32 = *((unsigned __int16 *)v11 + 5);
    if ( !(_WORD)v32 )
      v32 = *((unsigned __int16 *)v11 + 16);
    Size_4 = v32;
    if ( (unsigned int)Feature_322668859__private_IsEnabledDeviceUsageNoInline()
      && *((_WORD *)v11 + 5)
      && *((unsigned __int16 *)v11 + 16) != Size_4 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 204613, v33, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v11, (_LIST_ENTRY *)0xD500031F45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31F45u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v9 + 8, v9, 204613LL);
    }
    v34 = Size_4;
    v138 = Size_4;
    if ( a6 )
    {
      v34 = Size_4 + 8;
      Size_4 = v34;
      v138 = v34;
    }
    v125 = *(_DWORD *)(v10 + 360)
         - ((2 * (*(_DWORD *)(v10 + 360) >> 9) + 7) & 0xFFFFFFF8)
         - ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
         - v34
         - 64;
    v132 = v125;
    v35 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v157 = v35;
    if ( a2 == *(_QWORD *)(v10 + 48) && *(_QWORD *)(a3 + 40) && v35 != a2 && !v129 )
    {
      v125 = (unsigned int)(v125 - *(_DWORD *)(v10 + 504));
      v132 = v125;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v125, v11[2], &v118, &v115);
    v36 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    Size = v36;
    v122 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v37 = v36 + Size_4 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8);
    Size_4 = v37;
    v140 = v37;
    v38 = v37 - *((_DWORD *)v11 + 1);
    v124[0] = v38;
    v148 = v38;
    v144 = 0LL;
    v39 = 0;
    v127 = 0;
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
        v40 = (_DWORD *)(v9 + 8);
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                v9,
                (_DWORD *)(v9 + 8),
                *(_DWORD *)(a2 + 256),
                (PCUNICODE_STRING)(a2 + 264),
                (__int64)&v144,
                0,
                0LL,
                0,
                a3) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 204718, v41, v40, v9, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v11, (_LIST_ENTRY *)0x3A00031FAELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31FAEu);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v40, v9, 204718LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
          v42 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v42 = (unsigned int)*v40;
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
          (LARGE_INTEGER)(v42 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
          (PVOID *)(a3 + 16));
        v39 = v127;
        v37 = Size_4;
        v38 = v124[0];
      }
      v127 = v39 + 1;
      v11 = *(__int64 **)a3;
      v128 = v11;
      v43 = *(_QWORD *)(a3 + 8);
      v119 = v43;
      if ( *(_DWORD *)v11 != 32
        && v38 > *(_DWORD *)(v43 + 28) - *(_DWORD *)(v43 + 24)
        && ((__int64 *)(v43 + *(unsigned __int16 *)(v43 + 20)) != v11
         || *(_DWORD *)((char *)v11 + *((unsigned int *)v11 + 1)) != -1) )
      {
        if ( (v44 = *(_DWORD *)(v10 + 344), v37 >= v44) && *(_QWORD *)(a3 + 40) || *((_DWORD *)v11 + 1) >= v44 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v43 + 32) )
          {
            v45 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v45 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)(a3 + 16));
            v145 = MoveAttributeToOwnRecord((int)a1, v9, v11, (void *)a3, (__int64)&v126, (__int64)&v119, v124[0]);
            v11 = (__int64 *)(v119 + *(unsigned __int16 *)(v119 + 20));
            v128 = v11;
            v119 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v115;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v125, v11[2], &v115, &v115);
              Size = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v122 = Size;
            }
          }
        }
      }
      v144 = v11[2];
      v131 = *(__int64 **)a3;
      Source1 = *(void **)(a3 + 8);
      v46 = *(_QWORD *)(v9 + 96);
      v47 = *(_BYTE *)(v46 + 492);
      if ( *(_QWORD *)(a3 + 48) )
        v48 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
      else
        v48 = *(unsigned int *)(v9 + 8);
      v49 = *(unsigned int *)(v46 + 360);
      v153.QuadPart = v48 << v47;
      v50 = *(_QWORD *)(v46 + 48);
      if ( (v48 << v47) + v49 > *(_QWORD *)(v50 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          329097,
          v38,
          (_DWORD *)(*(_QWORD *)(v50 + 184) + 8LL),
          *(_QWORD *)(v50 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v50 + 184) + 8, *(_QWORD *)(v50 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v50 + 280), &v153, v49, a1[3] & 1, (PVOID *)(a3 + 16)) )
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
      v51 = Size_4 - *((_DWORD *)v131 + 1);
      if ( *((_DWORD *)Source1 + 7) - *((_DWORD *)Source1 + 6) >= (int)v51 )
        break;
      MakeRoomForAttribute(a1, v9, v51, (_QWORD *)a3);
      v39 = v127;
      v37 = Size_4;
      v38 = v124[0];
    }
    v52 = *(__int64 **)a3;
    v131 = v52;
    v128 = v52;
    v119 = *(_QWORD *)(a3 + 8);
    v133 = (_DWORD)v52 - v119;
    v53 = v115;
    if ( v115 > v118 )
    {
LABEL_119:
      v57 = Size;
      goto LABEL_120;
    }
    if ( !v129 || v114 )
    {
      if ( a2 != *(_QWORD *)(v10 + 48) )
        goto LABEL_119;
LABEL_109:
      if ( (*(_DWORD *)(v10 + 1396) & 1) == 0 )
        goto LABEL_119;
      v58 = *(_DWORD *)(a2 + 704) + 1;
      v59 = *(_DWORD *)(v10 + 496);
      v60 = *(_DWORD *)(v10 + 396) ? (unsigned __int64)v58 >> v59 : (v58 << v59) + *(_DWORD *)(v10 + 392) - 1;
      if ( v115 > v60 || v60 > v52[3] )
        goto LABEL_119;
      v61 = v125;
      if ( (unsigned int)v125 < *((_DWORD *)v52 + 1) - (unsigned int)*((unsigned __int16 *)v52 + 16) )
        v61 = *((_DWORD *)v52 + 1) - *((unsigned __int16 *)v52 + 16);
      v115 = v52[3];
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v61, v52[2], &v115, &v115);
      v122 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      _InterlockedIncrement(&NtfsTrackMftFragmentCount);
      v53 = v115;
      if ( v115 <= v60 )
      {
        _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000304, 0x320DCu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741052, 0, 0, 205020LL);
      }
      v52 = v128;
      v131 = v128;
      v57 = v122;
      Size = v122;
      v125 = v132;
      v130 = v154;
      goto LABEL_120;
    }
    if ( a2 == *(_QWORD *)(v10 + 48) )
      goto LABEL_109;
    v54 = v52[2];
    if ( v115 - v54 > 0xFFFFFFFFLL )
    {
      if ( v118 - v115 + 1 >= 0xFFFFFFFFLL )
        goto LABEL_119;
      v115 = v118 - 0xFFFFFFFFLL;
      v55 = v52[2];
      v56 = v125;
      goto LABEL_107;
    }
    v56 = (unsigned int)v125 >> 1;
    v57 = Size;
    if ( Size > (unsigned int)v125 >> 1 )
    {
      v139 = (unsigned int)v125 >> 1;
      if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
        && *v129 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
      {
        v56 += ((unsigned int)v125 >> 3) + ((unsigned int)v125 >> 2);
        v139 = v56;
      }
      v55 = v54;
LABEL_107:
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v56, v55, &v115, &v115);
      v57 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      Size = v57;
      v122 = v57;
      v53 = v115;
    }
LABEL_120:
    v62 = v53 - 1;
    if ( v62 != v52[3] && !NtfsDefineNtfsMcbRange(a2 + 400, v52[2], v62, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x320EFu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 205039LL);
    }
    PoolWithTag = v159;
    Source1 = v159;
    v137 = v159;
    if ( v57 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v57 + 8, 0x4146744Eu);
      Source1 = PoolWithTag;
      v158 = PoolWithTag;
      v137 = PoolWithTag;
    }
    memset(PoolWithTag, 0, v57);
    v120 = NtfsBuildMappingPairs((__int64)a1, a2 + 400, v52[2], &v115, Source1);
    v64 = *((unsigned __int16 *)v52 + 16);
    v124[0] = v64;
    v65 = *((_DWORD *)v52 + 1) - v64;
    if ( v65 > v57 )
      v65 = v57;
    v66 = RtlCompareMemory(Source1, (char *)v52 + v64, v65);
    v149 = v66;
    v67 = v66 + v124[0];
    v124[0] = v67;
    v150 = v67;
    Size_4 = v57 - v66;
    if ( v57 != v66 || *((_DWORD *)v52 + 1) != (_DWORD)v67 )
    {
      v68 = v126;
      if ( v126 )
      {
        v69 = *(_BYTE *)(v10 + 492);
        v70 = v145;
      }
      else
      {
        v71 = *(_QWORD *)(a2 + 184);
        v69 = *(_BYTE *)(*(_QWORD *)(v71 + 96) + 492LL);
        if ( *(_QWORD *)(a3 + 48) )
          v70 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v70 = *(unsigned int *)(v71 + 8);
      }
      v72 = v70 << v69;
      if ( !v126 )
        v68 = *(PVOID *)(a3 + 16);
      v73 = (unsigned int)v67;
      Src = (char *)Source1 + v66;
      v112 = *((_DWORD *)v52 + 1) - v67;
      v110 = (__int64 *)((char *)v52 + v67);
      v74 = Size_4;
      v75 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v147 + 48),
              v68,
              9,
              (__int64 *)Src,
              Size_4,
              9,
              v110,
              v112,
              v72,
              v133,
              v67,
              *(_DWORD *)(v147 + 360));
      *(LARGE_INTEGER *)(v119 + 8) = v75;
      v156 = (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
      v76 = v119;
      v77 = (v124[0] + 7 + v74) & 0xFFFFFFF8;
      *(_QWORD *)v124 = v119 + v133;
      memmove(
        (void *)(*(_QWORD *)v124 + v77),
        (const void *)(*(_QWORD *)v124 + *(unsigned int *)(*(_QWORD *)v124 + 4LL)),
        *(_DWORD *)(v119 + 24) - *(_DWORD *)(*(_QWORD *)v124 + 4LL) - v133);
      v78 = *(_QWORD *)v124;
      *(_DWORD *)(v76 + 24) += v77 - *(_DWORD *)(*(_QWORD *)v124 + 4LL);
      v79 = v78;
      *(_DWORD *)(v78 + 4) = v77;
      v80 = (void *)(v78 + v73);
      if ( Src )
        memmove(v80, Src, Size_4);
      else
        memset(v80, 0, Size_4);
      v81 = (unsigned __int8 *)(v79 + *(unsigned __int16 *)(v79 + 32));
      v82 = (unsigned __int8 *)(v79 + *(unsigned int *)(v79 + 4));
      Src = v82;
      v83 = *(_QWORD *)(v79 + 16);
      LODWORD(v79) = 0;
      v136 = 0LL;
      v146 = v83;
      v141 = v81;
      while ( v81 < v82 )
      {
        v84 = *v81;
        if ( !(_BYTE)v84 )
          break;
        v85 = v84 & 0xF;
        v86 = v84 >> 4;
        v87 = (char *)(v81 + 1);
        v81 += (v84 >> 4) + (unsigned int)v85 + 1;
        v141 = v81;
        v136 = 0LL;
        if ( v81 > v82 || (unsigned int)v85 > 8 || v86 > 8 || v87[v85 - 1] < 0 )
        {
          if ( a2 )
            v107 = *(_QWORD *)(a2 + 184);
          else
            v107 = 0LL;
          v108 = (int)v156;
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 71279, v86, v156, v107, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xF50001166FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1166Fu);
          if ( a2 )
            v79 = *(_QWORD *)(a2 + 184);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v108, v79, 71279LL);
        }
        memmove(&v136, v87, v85);
        v83 += v136;
        v146 = v83;
        v82 = (unsigned __int8 *)Src;
      }
      v136 = v83 - 1;
      *(_QWORD *)(*(_QWORD *)v124 + 24LL) = v83 - 1;
      v10 = v147;
      v52 = v131;
    }
    memset(
      (char *)v52 + SizeForMappingPairs + (unsigned int)*((unsigned __int16 *)v52 + 16),
      0,
      Size - SizeForMappingPairs);
    v88 = (__int64)v159;
    if ( Source1 != v159 )
      ExFreePoolWithTag(Source1, 0);
    if ( v120 )
    {
      if ( v129 )
      {
        if ( !v114 )
        {
          if ( *(_QWORD *)(a3 + 40) )
          {
            if ( a2 != *(_QWORD *)(v10 + 48) )
            {
              if ( v52[2] || (v88 = *(unsigned __int8 *)(v10 + 488), *(__int64 *)(a2 + 24) >> v88 != v52[3] + 1) )
              {
                v89 = 2;
                if ( v143 <= *v129 )
                  v89 = 0;
                NtfsMergeFileRecords((__int64)a1, a2, ((v115 < v118) + 16) | v89, a3);
              }
            }
          }
        }
      }
    }
    v90 = 0;
    v134 = 0;
    while ( v115 < v118 )
    {
      v135 = 0LL;
      v143 = 0LL;
      if ( v157 == a2 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000E5, 0x321BAu);
        ExRaiseStatus(-1073741595);
      }
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        LODWORD(v111) = v90;
        McTemplateU0pppiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v115,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v115,
          v118,
          v111);
      }
      if ( v90 == 1 && (dword_140099978 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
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
        NtfsMergeFileRecords2((__int64)a1, a2, 5, (_QWORD *)a3);
        if ( (!a1 || (a1[4] & 0x100000) == 0)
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
        NtfsCleanupAttributeContext(v88, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(v119);
        CreateAttributeList((int)a1, v9, v119, 0, *(_QWORD *)(v9 + 8), 0LL, NumberOfBytes, (void *)a3);
        NtfsCleanupAttributeContext(v91, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                *(_DWORD *)(a2 + 256),
                (PCUNICODE_STRING)(a2 + 264),
                (__int64)&v115,
                0,
                0LL,
                0,
                a3)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            205351,
            v92,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900032227LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x32227u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205351LL);
        }
      }
      if ( v126 )
      {
        CcUnpinData(v126);
        v126 = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v93 = 1LL;
      }
      else
      {
        v93 = 0LL;
        if ( a2 == *(_QWORD *)(v10 + 208) )
          v93 = 2LL;
      }
      v119 = (__int64)NtfsCloneFileRecord((__int64)a1, v9, v93, &v126, &v135);
      v94 = v119 + *(unsigned __int16 *)(v119 + 20);
      v128 = (__int64 *)v94;
      *(_QWORD *)(v94 + 16) = ++v115;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v95 = *(_DWORD *)(v10 + 496);
        v96 = v135 & 0xFFFFFFFFFFFFLL;
        if ( *(_DWORD *)(v10 + 396) )
          v97 = v96 >> v95;
        else
          v97 = (unsigned int)(*(_DWORD *)(v10 + 392) - 1) + (v96 << v95);
        v98 = v115;
        if ( v115 <= v97 )
        {
          _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000304, 0x3226Du);
          NtfsRaiseStatusInternal((__int64)a1, -1073741052, 0, 0, 205421LL);
        }
      }
      else
      {
        v98 = v115;
      }
      v99 = ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 400, v125, v98, &v118, &v115) + 7) & 0xFFFFFFF8);
      v140 = v99;
      if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v94 + 16), v115 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x32285u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 205445LL);
      }
      *(_DWORD *)v94 = *(_DWORD *)(a2 + 256);
      *(_DWORD *)(v94 + 4) = v99;
      *(_BYTE *)(v94 + 8) = 1;
      v100 = (_BYTE *)(v94 + 64);
      v137 = (_BYTE *)(v94 + 64);
      v101 = *(_WORD *)(a2 + 264);
      if ( v101 )
      {
        *(_BYTE *)(v94 + 9) = v101 >> 1;
        *(_WORD *)(v94 + 10) = 64;
        memmove((void *)(v94 + 64), *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
        v100 += (*(unsigned __int16 *)(a2 + 264) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        v137 = v100;
      }
      *(_WORD *)(v94 + 12) = *(_WORD *)(a2 + 460);
      *(_WORD *)(v94 + 14) = (*(_WORD *)(v119 + 40))++;
      *(_WORD *)(v94 + 32) = (_WORD)v100 - v94;
      v102 = (_DWORD *)(v94 + *(unsigned int *)(v94 + 4));
      v143 = (__int64)v102;
      *v102 = -1;
      v102[1] = 289896834;
      *(_DWORD *)(v119 + 24) = (_DWORD)v102 - v119 + 8;
      *v100 = 0;
      NtfsBuildMappingPairs((__int64)a1, a2 + 400, *(_QWORD *)(v94 + 16), &v115, v100);
      *(_QWORD *)(v94 + 24) = v115;
      v103 = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(v10 + 48),
               v126,
               2,
               (__int64 *)v119,
               *(_DWORD *)(v119 + 24),
               0,
               0LL,
               0,
               (v135 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 492),
               0,
               0,
               *(_DWORD *)(v10 + 360));
      *(LARGE_INTEGER *)(v119 + 8) = v103;
      *(_QWORD *)(a3 + 8) = v119;
      *(_QWORD *)a3 = v94;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      NtfsAddToAttributeList((__int64)a1, v9, v135, (_QWORD *)a3);
      v90 = ++v134;
    }
    if ( v90 && (dword_140099978 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        LODWORD(v113) = v90;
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
          v113);
      }
      v104 = 0;
      if ( v90 >= 2 )
        v104 = 2;
      NtfsMergeFileRecords2((__int64)a1, a2, v104, (_QWORD *)a3);
      if ( (!a1 || (a1[4] & 0x100000) == 0)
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
    if ( v126 )
    {
      CcUnpinData(v126);
      v126 = 0LL;
    }
    result = (__int64)v129;
    if ( !v129 )
      return result;
    result = *v129;
    if ( v130 <= *v129 )
      return result;
    v130 -= result;
    NtfsCleanupAttributeContext(v130, (_QWORD *)a3);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_OWORD *)(a3 + 32) = 0LL;
    *(_OWORD *)(a3 + 48) = 0LL;
    *(_OWORD *)(a3 + 64) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            a3)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        205640,
        v106,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900032348LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x32348u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205640LL);
    }
  }
}
