/*
 * XREFs of NtfsChangeAttributeValue @ 0x14020EB70
 * Callers:
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1B60 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsSetFsLabelInfo @ 0x1401261A0 (NtfsSetFsLabelInfo.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401ABA78 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0430 (NtfsUpdateVolumeInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E740 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1402109D8 (NtfsCreateIndex.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 *     UpdateAttributeListEntry @ 0x14025A278 (UpdateAttributeListEntry.c)
 *     NtfsDeleteUsnWorker @ 0x140269870 (NtfsDeleteUsnWorker.c)
 *     NtfsGrowStandardInformation @ 0x14027DA8C (NtfsGrowStandardInformation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281FEC (NtfsUpgradeAttributeDefTable.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290AE0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A9A74 (NtfsDeleteFromAttributeList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042098 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     MakeRoomForAttribute @ 0x1401B2BFC (MakeRoomForAttribute.c)
 *     NtfsRestartChangeValue @ 0x14022E4C0 (NtfsRestartChangeValue.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1402A5418 (NtfsCheckSecurityFragmentation.c)
 */

void __fastcall NtfsChangeAttributeValue(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        SIZE_T Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  unsigned int v10; // r13d
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER v14; // rcx
  __int64 v15; // r12
  int v16; // edx
  unsigned int v17; // r15d
  int v18; // eax
  unsigned int v19; // r10d
  signed int v20; // r8d
  ULONG v21; // edx
  __int64 v22; // rcx
  ULONG v23; // r9d
  USHORT v24; // ax
  char i; // al
  _DWORD *v26; // r13
  unsigned int v27; // r13d
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r10
  __int64 v31; // rcx
  int v32; // r13d
  LARGE_INTEGER v33; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r10
  LARGE_INTEGER v37; // rcx
  _QWORD *v38; // rcx
  void **v39; // rdx
  unsigned int v40; // r9d
  size_t v41; // r13
  __int16 v42; // r10
  __int64 v43; // r8
  LARGE_INTEGER v44; // rax
  LARGE_INTEGER v45; // rdx
  _DWORD *v46; // r9
  __int64 v47; // rcx
  ULONG v48; // r8d
  _DWORD *v49; // rdx
  __int64 v50; // rcx
  ULONG v51; // edx
  unsigned int v52; // r13d
  __int64 *v53; // r8
  int v54; // r15d
  char v55; // cl
  __int64 v56; // rdx
  void *v57; // rdi
  LARGE_INTEGER v58; // rax
  LARGE_INTEGER v59; // rcx
  __int16 *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // r12
  __int64 v63; // r13
  __int16 *v64; // rdi
  __int64 v65; // rax
  ULONG v66; // ecx
  unsigned int v67; // r14d
  __int64 *v68; // r15
  int v69; // r9d
  unsigned int v70; // ecx
  __int16 v71; // ax
  USHORT v72; // ax
  WCHAR *Buffer; // rcx
  unsigned int v74; // eax
  unsigned int v75; // r14d
  __int64 v76; // rdx
  char v77; // cl
  __int64 v78; // rax
  __int64 v79; // r9
  unsigned int v80; // edx
  __int64 v81; // r8
  void *v82; // r15
  char v83; // r11
  char v84; // r10
  __int64 v85; // rax
  int v86; // r14d
  unsigned int v87; // ebx
  unsigned int v88; // edx
  unsigned int v89; // r12d
  int v90; // ebx
  unsigned int v91; // r14d
  unsigned int v92; // r8d
  unsigned int v93; // r12d
  unsigned int v94; // r13d
  __int64 *v95; // rcx
  unsigned int v96; // r15d
  unsigned int v97; // ebx
  __int64 *v98; // rax
  LARGE_INTEGER v99; // r14
  LARGE_INTEGER v100; // rax
  ULONG v101; // r15d
  void *v102; // r14
  char *v103; // r9
  int v104; // ecx
  char **v105; // r8
  char *v106; // rdx
  bool v107; // zf
  signed __int64 v108; // r8
  int v109; // ecx
  int v110; // ecx
  char **v111; // rdx
  char *v112; // r8
  bool v113; // zf
  signed __int64 v114; // rdx
  int v115; // eax
  signed __int64 v116; // r10
  signed __int64 *v117; // r9
  signed __int64 v118; // rcx
  signed __int64 *v119; // r8
  int v120; // edx
  signed __int64 v121; // r9
  bool v122; // zf
  signed __int64 v123; // r8
  int v124; // ecx
  signed __int64 *v125; // rdx
  signed __int64 v126; // r8
  bool v127; // zf
  signed __int64 v128; // rdx
  int v129; // r14d
  __int64 v130; // rdx
  __int64 v131; // rax
  __int64 v132; // rcx
  char v133; // r9
  _OWORD *v134; // rdi
  _DWORD *v135; // rbx
  int v136; // r9d
  _FILE_OBJECT *v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  __int64 v141; // [rsp+28h] [rbp-1E0h]
  __int64 v142; // [rsp+30h] [rbp-1D8h]
  __int64 *v143; // [rsp+38h] [rbp-1D0h]
  int v144; // [rsp+40h] [rbp-1C8h]
  __int64 v145; // [rsp+48h] [rbp-1C0h]
  unsigned int v146; // [rsp+50h] [rbp-1B8h]
  unsigned int v147; // [rsp+58h] [rbp-1B0h]
  int v148; // [rsp+60h] [rbp-1A8h]
  char v149; // [rsp+70h] [rbp-198h]
  ULONG Size[3]; // [rsp+74h] [rbp-194h]
  LARGE_INTEGER v151; // [rsp+80h] [rbp-188h]
  char v152; // [rsp+88h] [rbp-180h]
  char v153; // [rsp+89h] [rbp-17Fh]
  char v154; // [rsp+8Ah] [rbp-17Eh]
  char v155; // [rsp+8Bh] [rbp-17Dh]
  int v156; // [rsp+8Ch] [rbp-17Ch]
  unsigned int v157; // [rsp+90h] [rbp-178h]
  unsigned int v158; // [rsp+94h] [rbp-174h]
  unsigned int v159; // [rsp+98h] [rbp-170h]
  char v160; // [rsp+9Ch] [rbp-16Ch]
  char v161; // [rsp+9Dh] [rbp-16Bh]
  unsigned int v162; // [rsp+A0h] [rbp-168h]
  char v163[4]; // [rsp+A4h] [rbp-164h] BYREF
  PVOID v164; // [rsp+A8h] [rbp-160h] BYREF
  void *v165; // [rsp+B0h] [rbp-158h] BYREF
  void *Src; // [rsp+B8h] [rbp-150h]
  ULONG v167; // [rsp+C0h] [rbp-148h]
  void *Source2; // [rsp+C8h] [rbp-140h] BYREF
  UNICODE_STRING v169; // [rsp+D0h] [rbp-138h] BYREF
  unsigned int v170; // [rsp+E0h] [rbp-128h]
  unsigned int v171; // [rsp+E8h] [rbp-120h]
  int v172; // [rsp+F0h] [rbp-118h]
  __int64 v173; // [rsp+F8h] [rbp-110h]
  unsigned int v174; // [rsp+104h] [rbp-104h]
  __int64 *v175; // [rsp+108h] [rbp-100h]
  unsigned int v176; // [rsp+110h] [rbp-F8h]
  signed __int64 v177; // [rsp+118h] [rbp-F0h]
  __int64 v178; // [rsp+120h] [rbp-E8h]
  __int64 v179; // [rsp+128h] [rbp-E0h]
  _DWORD *v180; // [rsp+130h] [rbp-D8h]
  _QWORD *v181; // [rsp+138h] [rbp-D0h]
  unsigned int v182; // [rsp+140h] [rbp-C8h]
  unsigned int v183; // [rsp+144h] [rbp-C4h]
  int v184[2]; // [rsp+148h] [rbp-C0h]
  PVOID v185; // [rsp+150h] [rbp-B8h]
  signed int v186; // [rsp+158h] [rbp-B0h]
  __int64 v187; // [rsp+160h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-A0h] BYREF
  int v189[2]; // [rsp+170h] [rbp-98h]
  void *v190; // [rsp+178h] [rbp-90h]
  UNICODE_STRING v191; // [rsp+180h] [rbp-88h] BYREF
  int v192; // [rsp+190h] [rbp-78h]
  unsigned int v193; // [rsp+194h] [rbp-74h]
  LARGE_INTEGER v194; // [rsp+198h] [rbp-70h] BYREF
  __int64 *v195; // [rsp+1A0h] [rbp-68h]
  __int64 *v196; // [rsp+1A8h] [rbp-60h]
  _BYTE v197[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v196 = &v139;
  Source2 = a4;
  v10 = a3;
  v158 = a3;
  *(_QWORD *)v184 = a1;
  *(_QWORD *)v189 = a2;
  v171 = a3;
  Src = a4;
  v190 = a10;
  v179 = 0LL;
  v191 = 0LL;
  v159 = 0;
  v178 = *(_QWORD *)(a2 + 96);
  v173 = v178;
  v163[0] = 0;
  LOBYTE(a4) = 0;
  v160 = 0;
  v165 = 0LL;
  Size[0] = 0;
  v167 = 0;
  v164 = 0LL;
  v185 = 0LL;
  *(_QWORD *)&v169.Length = 0LL;
  PoolWithTag = (WCHAR *)v197;
  v169.Buffer = (PWCH)v197;
  v14.QuadPart = a10[1];
  v151 = v14;
  v15 = *a10;
  v179 = v15;
  v16 = *(_DWORD *)v15;
  v156 = v16;
  v172 = v16;
  v149 = *(_BYTE *)(v15 + 8);
  if ( v149 )
  {
    if ( *(_DWORD *)(v15 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 201202, (_DWORD)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v15, (_LIST_ENTRY *)0x32000311F2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x311F2u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 201202LL);
    }
    v17 = *(_DWORD *)(v15 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v15 + 16);
  }
  v183 = v17;
  v182 = v17;
  v18 = Length;
  v19 = Length + a3;
  if ( a6 )
  {
    v159 = Length + a3;
    Size[1] = v19 - v17;
    v20 = ((v19 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v157 = v20;
    v186 = v20;
    v14 = v151;
    v18 = Length;
    if ( v19 > *(_DWORD *)(v178 + 360) )
    {
      LOBYTE(a4) = 1;
      v160 = 1;
    }
  }
  else
  {
    v159 = v17;
    Size[1] = 0;
    v20 = 0;
    v157 = 0;
    v186 = 0;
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
    v158 = v19;
    v171 = v19;
    LODWORD(Length) = 0;
LABEL_14:
    Size[0] = v21;
    v167 = v21;
    v16 = v156;
  }
  if ( !v149 && !(_BYTE)a4 )
  {
    v22 = (unsigned int)(*(_DWORD *)(v14.QuadPart + 28) - *(_DWORD *)(v14.QuadPart + 24));
    v23 = Size[1];
    if ( v20 <= (int)v22 || (v22 = Size[1] + *(_DWORD *)(v15 + 4), (unsigned int)v22 < *(_DWORD *)(v178 + 344)) )
    {
      v170 = 0;
      if ( v20 > 0 || Size[1] && v16 != 128 )
      {
        v24 = 2 * *(unsigned __int8 *)(v15 + 9);
        v22 = v24;
        v169.MaximumLength = v24;
        v169.Length = v24;
        if ( v24 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v24, 0x4146744Eu);
          v169.Buffer = PoolWithTag;
          v24 = v169.Length;
        }
        if ( v24 )
          memmove(PoolWithTag, (const void *)(v15 + *(unsigned __int16 *)(v15 + 10)), v24);
      }
      if ( (int)v157 <= 0 )
      {
        v181 = a10 + 6;
        v34 = *(_QWORD *)(a2 + 96);
        if ( a10[6] )
          v35 = *(unsigned int *)(a10[4] + 16);
        else
          v35 = *(unsigned int *)(a2 + 8);
        v36 = *(unsigned int *)(v34 + 360);
        v194.QuadPart = v35 << *(_BYTE *)(v34 + 492);
        v37 = *(LARGE_INTEGER *)(v34 + 48);
        FileOffset = v37;
        if ( v194.QuadPart + v36 > *(_QWORD *)(v37.QuadPart + 24) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            329097,
            v23,
            (_DWORD *)(*(_QWORD *)(v37.QuadPart + 184) + 8LL),
            *(_QWORD *)(v37.QuadPart + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(FileOffset.QuadPart + 184) + 8,
            *(_QWORD *)(FileOffset.QuadPart + 184),
            329097LL);
        }
        v175 = a10 + 2;
        if ( !CcPinMappedData(*(PFILE_OBJECT *)(v37.QuadPart + 280), &v194, v36, a1[3] & 1, (PVOID *)a10 + 2) )
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
        if ( Source2 )
        {
          v193 = RtlCompareMemory(
                   (const void *)(v15 + v10 + *(unsigned __int16 *)(v15 + 20)),
                   Source2,
                   (unsigned int)Length);
          Source2 = (char *)Source2 + v193;
          Src = Source2;
          v158 = v193 + v10;
          v171 = v193 + v10;
          LODWORD(Length) = Length - v193;
          v38 = a10 + 6;
          v181 = a10 + 6;
          v39 = (void **)(a10 + 2);
          v175 = a10 + 2;
          v33.LowPart = v151.LowPart;
          goto LABEL_52;
        }
        v33.LowPart = v151.LowPart;
      }
      else
      {
        for ( i = 1; ; i = v149 )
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
            v26 = (_DWORD *)(a2 + 8);
            if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), v156, &v169, 0LL, 0, 0LL, 0, (__int64)a10) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 201366, v23, v26, a2, 0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x3300031296LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31296u);
              NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v26, a2, 201366LL);
            }
            v15 = *a10;
            v179 = *a10;
            if ( v156 == 32 )
            {
              if ( *(_BYTE *)(v15 + 8) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 201395, v23, v26, a2, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x34000312B3LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x312B3u);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v26, a2, 201395LL);
              }
              v17 = *(_DWORD *)(v15 + 16);
              v183 = v17;
              if ( v17 > v182 )
              {
                v159 += v17 - v182;
                v158 += v17 - v182;
                v171 = v158;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v182,
                  v159,
                  v158,
                  Length,
                  v17,
                  Size[0]);
                v182 = v17;
                if ( v159 > *(_DWORD *)(v178 + 360) )
                  local_unwind_0((__int64)v196, (__int64)&loc_14020F5AE);
              }
            }
          }
          v149 = 0;
          v27 = (*(unsigned __int16 *)(v15 + 20) + v159 + 7) & 0xFFFFFFF8;
          v180 = (_DWORD *)*a10;
          v151.QuadPart = a10[1];
          v181 = a10 + 6;
          v28 = *(_QWORD *)(a2 + 96);
          if ( a10[6] )
            v29 = *(unsigned int *)(a10[4] + 16);
          else
            v29 = *(unsigned int *)(a2 + 8);
          v30 = *(unsigned int *)(v28 + 360);
          FileOffset.QuadPart = v29 << *(_BYTE *)(v28 + 492);
          v31 = *(_QWORD *)(v28 + 48);
          v175 = (__int64 *)v31;
          if ( FileOffset.QuadPart + v30 > *(_QWORD *)(v31 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2,
              329097,
              v23,
              (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
              *(_QWORD *)(v31 + 184),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, v175[23] + 8, v175[23], 329097LL);
          }
          v175 = a10 + 2;
          if ( !CcPinMappedData(*(PFILE_OBJECT *)(v31 + 280), &FileOffset, v30, a1[3] & 1, (PVOID *)a10 + 2) )
            NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
          v32 = v27 - v180[1];
          if ( *(_DWORD *)(v151.QuadPart + 28) - *(_DWORD *)(v151.QuadPart + 24) >= v32 )
            break;
          MakeRoomForAttribute(a1, a2, (unsigned int)v32, a10);
        }
        v33.QuadPart = a10[1];
        v151 = v33;
        v15 = *a10;
        v179 = *a10;
      }
      v39 = (void **)(a10 + 2);
      v38 = a10 + 6;
LABEL_52:
      v40 = v15 - v33.LowPart;
      v157 = v15 - v33.LowPart;
      v192 = v15 - v33.LowPart;
      v41 = Size[0];
      if ( Size[0] )
      {
        v42 = v17 + *(_WORD *)(v15 + 20);
        v170 = v17 + *(unsigned __int16 *)(v15 + 20);
        if ( *v38 )
          v43 = *(unsigned int *)(a10[4] + 16);
        else
          v43 = *(unsigned int *)(a2 + 8);
        v44 = NtfsWriteLog(
                (__int64)a1,
                *(_QWORD *)(v178 + 48),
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
                *(_DWORD *)(v178 + 360));
        v45 = v151;
        *(LARGE_INTEGER *)(v151.QuadPart + 8) = v44;
        v152 = 0;
        v46 = (_DWORD *)(v45.QuadPart + v157);
        v180 = v46;
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            *(_QWORD *)(v45.QuadPart + 32) & 0xFFFFFFFFFFFFLL,
            &attrsup_c14900,
            *(unsigned __int16 *)(v45.QuadPart + 42),
            *(_DWORD *)(v45.QuadPart + 44),
            *(_BYTE *)(v45.QuadPart + 32),
            *v46);
          v46 = v180;
        }
        v47 = ((_DWORD)v41 + v170 + 7) & 0xFFFFFFF8;
        Size[0] = v47;
        if ( (unsigned int)v47 < v46[1] )
        {
          v152 = 1;
          memset((char *)v46 + v170, 0, v41);
          v46 = v180;
          v47 = Size[0];
        }
        memmove((char *)v46 + v47, (char *)v46 + (unsigned int)v46[1], *(_DWORD *)(v151.QuadPart + 24) - v46[1] - v157);
        v48 = Size[0];
        v49 = v180;
        *(_DWORD *)(v151.QuadPart + 24) += Size[0] - v180[1];
        v49[1] = v48;
        v50 = v170;
        v49[4] = (unsigned __int16)(v41 + v170 - *((_WORD *)v49 + 10));
        if ( !v152 )
          memset((char *)v49 + v50, 0, v41);
        v40 = v157;
      }
      v51 = Size[1];
      if ( !(_DWORD)Length )
      {
        if ( (_DWORD)v41 )
        {
LABEL_75:
          if ( v51 )
          {
            if ( v156 != 128 )
            {
              v60 = NtfsCreateScb((__int64)a1, a2, v156, &v169, 1, 0LL, 0LL);
              if ( v60 )
                *((_DWORD *)v60 + 50) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_79;
        }
        if ( !Size[1] )
        {
LABEL_79:
          if ( (_BYTE *)v169.Buffer != v197 )
            ExFreePoolWithTag(v169.Buffer, 0);
          return;
        }
      }
      v52 = v158 + *(unsigned __int16 *)(v15 + 20);
      v170 = v52;
      if ( v158 < v17 )
      {
        v53 = (__int64 *)(v15 + v52);
        v195 = v53;
        if ( Size[1] )
        {
          v54 = v17 - v158;
          v158 = v54;
        }
        else
        {
          v54 = Length;
          v158 = Length;
        }
      }
      else
      {
        v53 = 0LL;
        v195 = 0LL;
        v54 = 0;
        v158 = 0;
      }
      v55 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
      if ( *v181 )
        v56 = *(unsigned int *)(a10[4] + 16);
      else
        v56 = *(unsigned int *)(a2 + 8);
      v148 = *(_DWORD *)(v178 + 360);
      v147 = v52;
      v146 = v40;
      v145 = v56 << v55;
      v144 = v54;
      v143 = v53;
      LODWORD(v142) = 7;
      LODWORD(v141) = Length;
      v57 = Source2;
      v58 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v178 + 48),
              (void *)*v175,
              7,
              (__int64 *)Source2,
              Length,
              7,
              v53,
              v54,
              v56 << v55,
              v40,
              v52,
              v148);
      v59 = v151;
      *(LARGE_INTEGER *)(v151.QuadPart + 8) = v58;
      LOBYTE(v141) = Size[1] != 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
        (LARGE_INTEGER)v59.QuadPart,
        v157,
        v52,
        v57,
        Length,
        v141);
      v51 = Size[1];
      goto LABEL_75;
    }
  }
  v61 = v179;
  v191.Length = 2 * *(unsigned __int8 *)(v179 + 9);
  v191.MaximumLength = v191.Length;
  v191.Buffer = (PWCH)(v179 + *(unsigned __int16 *)(v179 + 10));
  v62 = *(_QWORD *)v189;
  v63 = *(_QWORD *)v184;
  v64 = NtfsCreateScb(*(__int64 *)v184, *(__int64 *)v189, *(_DWORD *)v179, &v191, 0, 0LL, v163);
  *(_QWORD *)&Size[1] = v64;
  v65 = NtfsSnapshotScb(v63, (__int64)v64);
  LOBYTE(v66) = 0;
  Size[0] = v66;
  v153 = 0;
  v154 = 0;
  v155 = 0;
  LOBYTE(v65) = 0;
  v156 = v65;
  v161 = 0;
  Source2 = 0LL;
  v177 = 0LL;
  if ( (*((_DWORD *)v64 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v63, (__int64)v64, v61);
    NtfsSnapshotScb(v63, (__int64)v64);
    LOBYTE(v66) = Size[0];
  }
  v67 = v159;
  if ( a6 && v159 > *((_DWORD *)v64 + 8) )
  {
    v66 = (unsigned __int8)v66;
    if ( v172 == 32 )
      v66 = 1;
    Size[0] = v66;
    v153 = v66;
  }
  v177 = v159;
  v181 = (_QWORD *)(v159 - *((_QWORD *)v64 + 4));
  Source2 = (void *)v171;
  if ( *(_BYTE *)(v61 + 8) )
  {
    NtfsCreateInternalAttributeStream(v63, (__int64)v64, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    v68 = (__int64 *)v190;
    NtfsConvertToNonresident(v63, v62, v61, a8, v190);
    v61 = *v68;
    v179 = *v68;
  }
  if ( *(_DWORD *)(v61 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v63, 2, 201791, v69, (_DWORD *)(v62 + 8), v62, 0);
    NtfsAttachRepairInfoPriv(v63, 256, v61, (_LIST_ENTRY *)0x350003143FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v63, 0xC0000102, 0x3143Fu);
    NtfsRaiseStatusInternal(v63, -1073741566, v62 + 8, v62, 201791LL);
  }
  v70 = *(_DWORD *)(v61 + 40);
  if ( v67 > v70 )
  {
    v187 = 0LL;
    if ( a9 )
    {
      if ( !v169.Length )
      {
        v71 = *(unsigned __int8 *)(v61 + 9);
        if ( (_BYTE)v71 )
        {
          v72 = 2 * v71;
          v169.MaximumLength = v72;
          v169.Length = v72;
          if ( v72 <= 0x10u )
          {
            Buffer = v169.Buffer;
          }
          else
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v72, 0x4146744Eu);
            v169.Buffer = Buffer;
            v72 = v169.Length;
          }
          if ( v72 )
            memmove(Buffer, (const void *)(v61 + *(unsigned __int16 *)(v61 + 10)), v72);
        }
      }
      v155 = 1;
    }
    v74 = *(_DWORD *)(v61 + 40);
    v75 = v67 - v74;
    v76 = v75;
    v187 = v75;
    if ( *((_DWORD *)v64 + 64) != 32 )
      goto LABEL_108;
    if ( v74 <= 0x4000 )
    {
      if ( v74 <= 0x1000 )
        goto LABEL_108;
      v76 = v75 + 4096LL;
    }
    else
    {
      v76 = v75 + 0x2000LL;
    }
    v187 = v76;
LABEL_108:
    v77 = *(_BYTE *)(v173 + 488);
    v78 = (v76 + *(unsigned int *)(v173 + 480)) >> v77;
    v79 = *(__int64 *)(v61 + 40) >> v77;
    LODWORD(v141) = 0;
    NtfsAddAllocation(v63, *((_QWORD *)v64 + 35), (__int64)v64, v79, v78, v141, 0LL);
    if ( (*((_DWORD *)v64 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v62 + 160) = *((_QWORD *)v64 + 59);
      *(_DWORD *)(v62 + 184) |= 0x40000000u;
    }
    goto LABEL_115;
  }
  v80 = *(_DWORD *)(v173 + 356);
  if ( v80 <= v70 - v67
    && (*((_DWORD *)v64 + 64) != 32 || v62 != *(_QWORD *)(*(_QWORD *)(v173 + 48) + 184LL) && 2 * (v80 + v67) < v70) )
  {
    v154 = 1;
  }
LABEL_115:
  v81 = (unsigned int)Length;
  v82 = Src;
  if ( (_DWORD)Length && Src )
  {
    v83 = a7;
  }
  else
  {
    v83 = a7;
    v84 = a6;
    if ( !a7 || !a6 )
      goto LABEL_218;
  }
  v85 = *((_QWORD *)v64 + 5);
  if ( (__int64)Source2 < v85 )
  {
    v86 = 0;
    v167 = 0;
    v149 = 1;
    v87 = 0;
  }
  else
  {
    v86 = (_DWORD)Source2 - v85;
    v167 = (_DWORD)Source2 - v85;
    v149 = 0;
    v87 = (_DWORD)Source2 - v85;
  }
  if ( v83 )
  {
    v174 = 0;
    v176 = 0;
    v88 = v85 & 0xFFF;
    v162 = v88;
    v151.QuadPart = v85 & 0xFFFFFFFFFFFFF000uLL;
    while ( 1 )
    {
      v89 = v87;
      if ( !v87 )
        break;
      if ( 4096 - v88 <= v87 )
        v89 = 4096 - v88;
      if ( v164 )
      {
        CcUnpinData(v164);
        v164 = 0LL;
        v88 = v162;
      }
      v90 = v89 + v88;
      NtfsPinStream(v63, (__int64)v64, v151, v89 + v88, &v164, &v165);
      v165 = (char *)v165 + v162;
      NtfsWriteLog(v63, (__int64)v64, v164, 8, 0LL, v89, 0, 0LL, 0, v151.QuadPart, v162, 0, v90);
      memset(v165, 0, v89);
      v87 = v86 - v89;
      v86 = v87;
      v167 = v87;
      v151.QuadPart += 4096LL;
      v88 = 0;
      v162 = 0;
    }
    v151.QuadPart = (unsigned __int64)Source2 & 0xFFFFFFFFFFFFF000uLL;
    v91 = (unsigned __int16)Source2 & 0xFFF;
    v162 = v91;
    v92 = Length;
    v93 = Length;
    v176 = Length;
    if ( v149 )
    {
      v94 = *((_DWORD *)v64 + 10) - (_DWORD)Source2;
      v174 = v94;
      if ( LOBYTE(Size[0]) && v91 + (unsigned int)Length > 0x1000 )
      {
        v185 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Length, 0x4146744Eu);
        memmove(v185, v82, (unsigned int)Length);
        v95 = (__int64 *)v185;
        Src = v185;
        v153 = 0;
        v92 = Length;
      }
      else
      {
        v95 = (__int64 *)Src;
      }
      if ( !a6 )
      {
        if ( v94 > v92 )
          v94 = v92;
        v174 = v94;
      }
      while ( v94 )
      {
        v96 = 4096 - v91;
        v97 = 4096 - v91;
        if ( 4096 - v91 > v93 )
          v97 = v93;
        if ( v96 >= v94 )
          v96 = v94;
        if ( v96 <= v97 )
          Size[0] = v97 + v91;
        else
          Size[0] = v96 + v91;
        v98 = v95;
        if ( !v97 )
          v98 = 0LL;
        v175 = v98;
        v157 = v97 != 0 ? 8 : 0;
        if ( v164 )
        {
          CcUnpinData(v164);
          v164 = 0LL;
        }
        NtfsPinStream(*(__int64 *)v184, (__int64)v64, v151, Size[0], &v164, &v165);
        v165 = (char *)v165 + v91;
        LOWORD(v146) = v91;
        v99 = v151;
        NtfsWriteLog(
          *(__int64 *)v184,
          (__int64)v64,
          v164,
          v157,
          v175,
          v97,
          8,
          (__int64 *)v165,
          v96,
          v151.QuadPart,
          v146,
          0,
          Size[0]);
        if ( v97 )
          memmove(v165, Src, v97);
        v94 -= v96;
        v174 = v94;
        v93 -= v97;
        v176 = v93;
        v151.QuadPart = v99.QuadPart + 4096;
        v91 = 0;
        v162 = 0;
        v95 = (__int64 *)((char *)Src + v97);
        Src = v95;
      }
      v63 = *(_QWORD *)v184;
    }
    v100 = v151;
    while ( v93 )
    {
      v101 = 4096 - v91;
      if ( 4096 - v91 > v93 )
        v101 = v93;
      if ( v164 )
      {
        CcUnpinData(v164);
        v164 = 0LL;
        v100 = v151;
      }
      NtfsPinStream(v63, (__int64)v64, v100, v101, &v164, &v165);
      v165 = (char *)v165 + v91;
      v148 = v101 + v91;
      LOWORD(v146) = v91;
      v102 = Src;
      NtfsWriteLog(v63, (__int64)v64, v164, 8, (__int64 *)Src, v101, 0, 0LL, 0, v151.QuadPart, v146, 0, v148);
      memmove(v165, v102, v101);
      v93 -= v101;
      v176 = v93;
      v100.QuadPart = v151.QuadPart + 4096;
      v151.QuadPart += 4096LL;
      v91 = 0;
      v162 = 0;
      Src = (char *)Src + v101;
    }
    v62 = *(_QWORD *)v189;
  }
  else
  {
    if ( v87 )
    {
      NtfsCheckpointCurrentTransaction(v63);
      v142 = 0LL;
      v141 = 0LL;
      Bcb = (PVOID *)v87;
      if ( !(unsigned __int8)NtfsZeroData(v63, v64, *((_QWORD *)v64 + 35)) )
        NtfsRaiseStatusInternal(v63, -1073741608, 0, 0, 202329LL);
      v81 = (unsigned int)Length;
    }
    if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v64 + 35), &Source2, v81, *(_BYTE *)(v63 + 12) & 1, v82, 0LL) )
      NtfsRaiseStatusInternal(v63, -1073741608, 0, 0, 202341LL);
  }
  v103 = (char *)Source2 + (unsigned int)Length;
  if ( (__int64)v103 <= *((_QWORD *)v64 + 5) )
  {
    v83 = a7;
    goto LABEL_195;
  }
  if ( (*((_DWORD *)v64 + 50) & 0x200) != 0 )
    v64 = *(__int16 **)&Size[1];
  v104 = *((_DWORD *)v64 + 50);
  if ( (v104 & 0x20000) != 0 )
  {
    v105 = (char **)(v64 + 232);
    v106 = (char *)*((_QWORD *)v64 + 58);
    if ( (__int64)v106 < (__int64)v103 )
    {
      v107 = (*((_DWORD *)v64 + 50) & 0x200) == 0;
      goto LABEL_188;
    }
    if ( *((_QWORD *)v64 + 5) > (__int64)v103 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v64 + 36) + 16LL) )
      {
        if ( v103 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v104 & 0x200) != 0 && v106 != (char *)0x7FFFFFFFFFFFFFFFLL )
            v64 = *(__int16 **)&Size[1];
          *((_QWORD *)v64 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v108 = (unsigned __int64)(v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v108 < (__int64)v106 )
          {
            if ( (v104 & 0x200) != 0 )
              v64 = *(__int16 **)&Size[1];
            *((_QWORD *)v64 + 58) = v108;
          }
        }
        goto LABEL_191;
      }
      if ( (v104 & 0x200) == 0 )
        goto LABEL_190;
      v107 = v106 == v103;
LABEL_188:
      if ( !v107 )
        v64 = *(__int16 **)&Size[1];
LABEL_190:
      *v105 = v103;
    }
  }
LABEL_191:
  *((_QWORD *)v64 + 5) = v103;
  v109 = (unsigned __int8)v156;
  if ( a7 )
    v109 = 1;
  v156 = v109;
  v161 = v109;
  SetFlagInterlocked((unsigned int *)v64 + 50, 4u);
LABEL_195:
  v84 = a6;
  if ( !a6 )
  {
LABEL_270:
    v129 = v172;
    goto LABEL_271;
  }
  if ( (*((_DWORD *)v64 + 50) & 0x200) != 0 )
    v64 = *(__int16 **)&Size[1];
  v110 = *((_DWORD *)v64 + 50);
  if ( (v110 & 0x20000) == 0 )
    goto LABEL_217;
  v111 = (char **)(v64 + 232);
  v112 = (char *)*((_QWORD *)v64 + 58);
  if ( (__int64)v112 < (__int64)v103 )
  {
    v113 = (*((_DWORD *)v64 + 50) & 0x200) == 0;
    goto LABEL_214;
  }
  if ( *((_QWORD *)v64 + 5) <= (__int64)v103 )
    goto LABEL_217;
  if ( !*(_QWORD *)(*((_QWORD *)v64 + 36) + 16LL) )
  {
    if ( (v110 & 0x200) == 0 )
    {
LABEL_216:
      *v111 = v103;
      goto LABEL_217;
    }
    v113 = v112 == v103;
LABEL_214:
    if ( !v113 )
      v64 = *(__int16 **)&Size[1];
    goto LABEL_216;
  }
  if ( v103 != (char *)0x7FFFFFFFFFFFFFFFLL )
  {
    v114 = (unsigned __int64)(v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v114 < (__int64)v112 )
    {
      if ( (v110 & 0x200) != 0 )
        v64 = *(__int16 **)&Size[1];
      *((_QWORD *)v64 + 58) = v114;
      *((_QWORD *)v64 + 5) = v103;
      goto LABEL_218;
    }
LABEL_217:
    *((_QWORD *)v64 + 5) = v103;
    goto LABEL_218;
  }
  if ( (v110 & 0x200) != 0 && v112 != (char *)0x7FFFFFFFFFFFFFFFLL )
    v64 = *(__int16 **)&Size[1];
  *((_QWORD *)v64 + 58) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)v64 + 5) = 0x7FFFFFFFFFFFFFFFLL;
LABEL_218:
  if ( !v84 )
    goto LABEL_270;
  v115 = *((_DWORD *)v64 + 50);
  v116 = v177;
  if ( (v115 & 0x20000) != 0 && *((_QWORD *)v64 + 4) < v177 )
  {
    v117 = (signed __int64 *)(v64 + 232);
    v118 = *((_QWORD *)v64 + 58);
    if ( v177 < v118 )
      v118 = v177;
    v119 = (signed __int64 *)(v64 + 20);
    if ( v118 > *((_QWORD *)v64 + 5) )
    {
      if ( (v115 & 0x200) != 0 )
        v64 = *(__int16 **)&Size[1];
      v120 = *((_DWORD *)v64 + 50);
      if ( (v120 & 0x20000) == 0 )
        goto LABEL_241;
      v121 = *v117;
      if ( v121 >= v118 )
      {
        if ( *v119 <= v118 )
        {
LABEL_241:
          *((_QWORD *)v64 + 5) = v118;
          goto LABEL_242;
        }
        if ( *(_QWORD *)(*((_QWORD *)v64 + 36) + 16LL) && v118 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v123 = (v118 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v123 < v121 )
          {
            if ( (v120 & 0x200) != 0 )
              v64 = *(__int16 **)&Size[1];
            *((_QWORD *)v64 + 58) = v123;
          }
          goto LABEL_241;
        }
        if ( (v120 & 0x200) == 0 )
        {
LABEL_240:
          *((_QWORD *)v64 + 58) = v118;
          goto LABEL_241;
        }
        v122 = v121 == v118;
      }
      else
      {
        v122 = (*((_DWORD *)v64 + 50) & 0x200) == 0;
      }
      if ( !v122 )
        v64 = *(__int16 **)&Size[1];
      goto LABEL_240;
    }
  }
LABEL_242:
  *((_QWORD *)v64 + 4) = v116;
  if ( v83 )
  {
    if ( (*((_DWORD *)v64 + 50) & 0x200) != 0 )
      v64 = *(__int16 **)&Size[1];
    v124 = *((_DWORD *)v64 + 50);
    if ( (v124 & 0x20000) == 0 )
      goto LABEL_264;
    v125 = (signed __int64 *)(v64 + 232);
    v126 = *((_QWORD *)v64 + 58);
    if ( v126 >= v116 )
    {
      if ( *((_QWORD *)v64 + 5) <= v116 )
      {
LABEL_264:
        *((_QWORD *)v64 + 5) = v116;
        goto LABEL_265;
      }
      if ( *(_QWORD *)(*((_QWORD *)v64 + 36) + 16LL) )
      {
        if ( v116 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v124 & 0x200) != 0 && v126 != 0x7FFFFFFFFFFFFFFFLL )
            v64 = *(__int16 **)&Size[1];
          *((_QWORD *)v64 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v128 = (v116 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v128 < v126 )
          {
            if ( (v124 & 0x200) != 0 )
              v64 = *(__int16 **)&Size[1];
            *((_QWORD *)v64 + 58) = v128;
          }
        }
        goto LABEL_264;
      }
      if ( (v124 & 0x200) == 0 )
      {
LABEL_263:
        *v125 = v116;
        goto LABEL_264;
      }
      v127 = v126 == v116;
    }
    else
    {
      v127 = (*((_DWORD *)v64 + 50) & 0x200) == 0;
    }
    if ( !v127 )
      v64 = *(__int16 **)&Size[1];
    goto LABEL_263;
  }
LABEL_265:
  v129 = v172;
  v130 = v173;
  if ( v172 == 32 && (__int64)v181 > 0 )
  {
    v131 = *(_QWORD *)(v173 + 104);
    if ( v131 )
    {
      if ( v62 == *(_QWORD *)(v131 + 184) )
      {
        NtfsCheckSecurityFragmentation(v63, v173);
LABEL_271:
        v130 = v173;
        v116 = v177;
      }
    }
  }
  v132 = *((_QWORD *)v64 + 5);
  if ( v132 < *((_QWORD *)v64 + 58) && (*((_BYTE *)v64 + 460) || (*((_DWORD *)v64 + 128) & 1) != 0) )
    *((_QWORD *)v64 + 58) = v132;
  if ( v154 )
  {
    if ( *((_DWORD *)v64 + 64) == 32 )
    {
      v116 += *(unsigned int *)(v130 + 356);
      v177 = v116;
    }
    NtfsDeleteAllocation(
      v63,
      *((_FILE_OBJECT **)v64 + 35),
      (struct _CC_FILE_SIZES *)v64,
      (v116 + *(unsigned int *)(v130 + 480)) >> *(_BYTE *)(v130 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v64 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v62 + 160) = *((_QWORD *)v64 + 59);
      *(_QWORD *)(v62 + 168) = *((_QWORD *)v64 + 4);
      *(_DWORD *)(v62 + 184) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v137 = (_FILE_OBJECT *)*((_QWORD *)v64 + 35);
    if ( !v137 )
    {
      if ( a8 )
      {
        v138 = *(_QWORD *)(*(_QWORD *)(v63 + 104) + 184LL);
        v137 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v138 + 48) + 40LL) == *((_QWORD *)v64 + 36) + 16LL )
          v137 = *(_FILE_OBJECT **)(v138 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v63, (__int64)v64, 0, 0, (__int64)L".0", 0LL);
        v137 = (_FILE_OBJECT *)*((_QWORD *)v64 + 35);
      }
    }
    NtfsSetBothCacheSizes(v63, v137, (struct _CC_FILE_SIZES *)v64 + 1, (__int64)v64);
    if ( (*((_DWORD *)v64 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v62 + 168) = *((_QWORD *)v64 + 4);
      *(_DWORD *)(v62 + 184) |= 8u;
    }
    v133 = v156;
    goto LABEL_283;
  }
  if ( !(_BYTE)v156 )
    goto LABEL_284;
  v133 = 1;
LABEL_283:
  NtfsWriteFileSizes(v63, (__int64)v64, 0LL, v133, 1, 1);
LABEL_284:
  if ( v155 )
  {
    v134 = v190;
    NtfsCleanupAttributeContext(v132, v190);
    *v134 = 0LL;
    v134[1] = 0LL;
    v134[2] = 0LL;
    v134[3] = 0LL;
    v134[4] = 0LL;
    *((_QWORD *)v134 + 10) = 0LL;
    v135 = (_DWORD *)(v62 + 8);
    if ( !NtfsLookupInFileRecord(v63, v62, (_DWORD *)(v62 + 8), v129, &v169, 0LL, 0, 0LL, 0, (__int64)v134) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v63, 2, 202572, v136, v135, v62, 0);
      NtfsAttachRepairInfoPriv(v63, 256, 0LL, (_LIST_ENTRY *)0x360003174CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v63, 0xC0000102, 0x3174Cu);
      NtfsRaiseStatusInternal(v63, -1073741566, (int)v135, v62, 202572LL);
    }
  }
  if ( v185 )
    ExFreePoolWithTag(v185, 0);
  if ( (_BYTE *)v169.Buffer != v197 )
    ExFreePoolWithTag(v169.Buffer, 0);
  if ( v164 )
    CcUnpinData(v164);
}
