/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1401AC190
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x140050910 (NtfsUpdateFcbAndScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsGetReparsePointValue @ 0x1401382D0 (NtfsGetReparsePointValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFillStandardLinkInfo @ 0x14014B2C0 (NtfsFillStandardLinkInfo.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsFillStandardInfo @ 0x14016F420 (NtfsFillStandardInfo.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsOpenRootDirectory @ 0x140218E7C (NtfsOpenRootDirectory.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x140226D78 (NtfsInitializeSecurity.c)
 *     NtfsOpenSubdirectory @ 0x1402356C0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269B70 (TxfBuildNameWalkUpFunction.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14023C900 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14028D7A8 (NtfsSetFcbSecurityFromDescriptor.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r15
  __int16 v9; // r12
  __int16 v10; // r13
  _QWORD *v11; // r14
  __int64 *v12; // rdi
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rdi
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int8 v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  char v26; // al
  __int64 v27; // rdx
  bool v28; // r14
  int v29; // r9d
  __int64 v30; // rdi
  __int64 v31; // rax
  char v32; // al
  int v33; // r8d
  char v34; // r12
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rax
  char v45; // al
  int v46; // edx
  __int64 v47; // rax
  char v48; // cl
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // eax
  char v55; // al
  char v56; // al
  __int64 v57; // rdi
  __int16 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rax
  const CLFS_LSN *v61; // r14
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  char v65; // di
  __int64 *v67; // [rsp+20h] [rbp-158h]
  char v68[8]; // [rsp+38h] [rbp-140h]
  char v69[8]; // [rsp+38h] [rbp-140h]
  char i; // [rsp+50h] [rbp-128h]
  char v71; // [rsp+51h] [rbp-127h]
  unsigned __int8 v72; // [rsp+53h] [rbp-125h]
  char v73; // [rsp+54h] [rbp-124h]
  char v74; // [rsp+55h] [rbp-123h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  __int16 v76; // [rsp+60h] [rbp-118h]
  __int16 v77; // [rsp+64h] [rbp-114h]
  unsigned int v78; // [rsp+68h] [rbp-110h] BYREF
  __int128 v79; // [rsp+70h] [rbp-108h] BYREF
  PVOID v80[2]; // [rsp+80h] [rbp-F8h]
  PVOID v81[2]; // [rsp+90h] [rbp-E8h]
  __int128 v82; // [rsp+A0h] [rbp-D8h]
  PVOID v83[2]; // [rsp+B0h] [rbp-C8h]
  __int64 v84; // [rsp+C0h] [rbp-B8h]
  __int64 v85; // [rsp+D0h] [rbp-A8h]
  PVOID v86; // [rsp+D8h] [rbp-A0h] BYREF
  _DWORD *v87; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG ullOffset; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v89; // [rsp+F0h] [rbp-88h]
  __int128 v90; // [rsp+100h] [rbp-78h]
  __int128 v91; // [rsp+110h] [rbp-68h]
  __int64 v92; // [rsp+120h] [rbp-58h]
  __int128 v93; // [rsp+128h] [rbp-50h]
  _QWORD *v94; // [rsp+138h] [rbp-40h]

  v8 = a6;
  v72 = 0;
  ullOffset = RootIndexFileReference;
  v73 = 0;
  v71 = 0;
  v74 = 0;
  v9 = 0;
  v76 = 0;
  v10 = 0;
  v77 = 0;
  Bcb = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v79 = 0LL;
  *(_OWORD *)v80 = 0LL;
  *(_OWORD *)v81 = 0LL;
  v82 = 0LL;
  *(_OWORD *)v83 = 0LL;
  v84 = a5;
  v11 = (_QWORD *)(a4 + 128);
  v89 = *(_OWORD *)(a4 + 128);
  v90 = *(_OWORD *)(a4 + 144);
  v91 = *(_OWORD *)(a4 + 160);
  v92 = *(_QWORD *)(a4 + 176);
  v12 = (__int64 *)(a4 + 8);
  if ( !NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v13, &attrsup_c1291, *v12);
    }
    v67 = v12;
    v16 = 0xBF00030518LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197912, v14, v67, a4, 0);
    goto LABEL_244;
  }
  v15 = v79;
  v85 = v79;
  if ( *(_DWORD *)v79 != 16 )
  {
    v16 = 0x2C000304F4LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197876, v14, (_DWORD *)(a4 + 8), a4, 0);
LABEL_244:
    v19 = 0LL;
    v18 = v16;
    goto LABEL_245;
  }
  v17 = *(_DWORD *)(v79 + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197891, v14, (_DWORD *)(a4 + 8), a4, 0);
    v18 = 0xBE00030503LL;
    v19 = v15;
LABEL_245:
    v46 = 256;
    goto LABEL_246;
  }
  v94 = v11;
  v20 = v79 + *(unsigned __int16 *)(v79 + 20);
  *v11 = *(_QWORD *)v20;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v20 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v20 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v20 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v20 + 24);
  if ( (*(_DWORD *)(v20 + 40) & 1) != 0 )
    *(_DWORD *)(a4 + 16) |= 0x400u;
  *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v20 + 40) >> 1) & 7;
  *(_BYTE *)(a4 + 37) = (*(_DWORD *)(v20 + 40) >> 4) & 3;
  v21 = BYTE1(*(_DWORD *)(v20 + 40)) & 0xF;
  *(_BYTE *)(a4 + 38) = v21;
  if ( v21 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v21 + 10904) )
    *(_BYTE *)(a4 + 38) = 0;
  if ( *(_DWORD *)(v15 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 264) = *(_DWORD *)(v20 + 48);
    *(_DWORD *)(a4 + 280) = *(_DWORD *)(v20 + 52);
    *(_QWORD *)(a4 + 288) = *(_QWORD *)(v20 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 288) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
    v9 = v76;
    v10 = v77;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v22 = *((_QWORD *)&v79 + 1);
  v23 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(*((_QWORD *)&v79 + 1) + 22LL) & 2) != 0 )
    v24 = v23 | 0x10000000;
  else
    v24 = v23 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v24;
  if ( (*(_BYTE *)(v22 + 22) & 8) != 0 )
    v25 = v24 | 0x20000000;
  else
    v25 = v24 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v25;
  if ( v81[1] )
  {
    *(_DWORD *)v68 = 0;
    v26 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v79);
  }
  else
  {
    v26 = NtfsLookupInFileRecord(a1, a4, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
  }
  v28 = v26;
  for ( i = v26; ; i = v32 )
  {
    v29 = 33023;
    v30 = v79;
    if ( !v28 || *(_DWORD *)v79 > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v79 + 8) && !*(_QWORD *)(v79 + 16) )
    {
      if ( (*(_WORD *)(v79 + 12) & 0x80FF) != 0 )
        v31 = *(_QWORD *)(v79 + 64);
      else
        v31 = *(_QWORD *)(v79 + 40);
      *(_QWORD *)(a4 + 40) += v31 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v30 + 20) + v30 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v76 = ++v9;
      v77 = ++v10;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v32 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v32 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
    v28 = v32;
  }
  if ( !v9 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v16 = 0xC0000305F3LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198131, 33023, (_DWORD *)(a4 + 8), a4, 0);
    goto LABEL_244;
  }
  *(_WORD *)(a4 + 190) = v10;
  *(_WORD *)(a4 + 188) = v9;
  if ( !v28 )
  {
    v28 = *(_DWORD *)v30 != -1;
    i = v28;
  }
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v33 = *(_DWORD *)(a4 + 280);
      if ( v33 )
      {
        v27 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v27 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v27, v33);
          v30 = v79;
          v29 = 33023;
          goto LABEL_55;
        }
      }
    }
    v86 = 0LL;
    LODWORD(a5) = 0;
    while ( v28 && *(_DWORD *)v30 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
      {
        if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
          v36 = *(_QWORD *)(v30 + 64);
        else
          v36 = *(_QWORD *)(v30 + 40);
        *(_QWORD *)(a4 + 40) += v36 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v30 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, &v86, &a5, &Bcb, (LARGE_INTEGER)&v79);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)v86, a5, 0, 0);
        if ( v80[0] )
        {
          if ( !Bcb )
            goto LABEL_79;
          CcUnpinData(Bcb);
        }
        else
        {
          v80[0] = Bcb;
        }
        Bcb = 0LL;
      }
LABEL_79:
      if ( v81[1] )
      {
        *(_DWORD *)v69 = 0;
        v37 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
      }
      else
      {
        v37 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
      }
      v28 = v37;
      i = v37;
      v30 = v79;
      v29 = 33023;
    }
  }
LABEL_55:
  v34 = 0;
  while ( v28 )
  {
    v85 = v30;
    if ( *(_DWORD *)v30 > 0x80u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v35 = *(_QWORD *)(v30 + 64);
      else
        v35 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v35 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 128 )
    {
      if ( *(__int16 *)(v30 + 12) < 0 && !v34 && (!*(_BYTE *)(v30 + 8) || !*(_QWORD *)(v30 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198271, 33023, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x1B10003067FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3067Fu);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198271LL);
        }
        v34 = 1;
      }
      if ( !*(_BYTE *)(v30 + 9) )
      {
        if ( *(_BYTE *)(v30 + 8) )
        {
          if ( !*(_QWORD *)(v30 + 16) )
          {
            v40 = *(_QWORD *)(v30 + 40);
            *(_QWORD *)(a4 + 160) = v40;
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v30 + 48);
            if ( v8 )
            {
              *(_QWORD *)v8 = v40;
              *(_QWORD *)(v8 + 24) = v40;
              *(_QWORD *)(v8 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v8 + 16) = *(_QWORD *)(v30 + 56);
              *(_BYTE *)(v8 + 33) = 0;
              *(_BYTE *)(v8 + 32) = *(_BYTE *)(v30 + 34);
              *(_WORD *)(v8 + 34) = *(_WORD *)(v30 + 12);
              v72 = 1;
            }
            if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
            {
              v41 = *(_QWORD *)(v30 + 64);
              *(_QWORD *)(a4 + 160) = v41;
              if ( v8 )
              {
                *(_QWORD *)(v8 + 24) = v41;
                if ( v41 >= 0 )
                {
                  v42 = *(_QWORD *)(a4 + 160);
                  if ( v41 > v42 )
                    *(_QWORD *)(v8 + 24) = v42;
                }
                else
                {
                  *(_QWORD *)(v8 + 24) = 0LL;
                }
              }
            }
          }
        }
        else
        {
          v38 = *(unsigned int *)(v30 + 16);
          if ( (unsigned int)v38 > *(_DWORD *)(v30 + 4) - (unsigned int)*(unsigned __int16 *)(v30 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198302, 33023, (_DWORD *)(a4 + 8), a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x290003069ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3069Eu);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198302LL);
          }
          *(_QWORD *)(a4 + 160) = v38;
          *(_QWORD *)(a4 + 168) = v38;
          *(_DWORD *)(a4 + 160) = (v38 + 7) & 0xFFFFFFF8;
          if ( v8 )
          {
            v39 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)v8 = v39;
            *(_QWORD *)(v8 + 24) = v39;
            *(_QWORD *)(v8 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v8 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v8 + 32) = 256;
            *(_WORD *)(v8 + 34) = *(_WORD *)(v30 + 12);
            v72 = 1;
          }
        }
      }
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v43 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v43 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
    v28 = v43;
    i = v43;
    v30 = v79;
    v29 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_133;
  while ( v28 && *(_DWORD *)v30 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v44 = *(_QWORD *)(v30 + 64);
      else
        v44 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v44 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 144 )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v73 = 1;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v45 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
    v28 = v45;
    i = v45;
    v30 = v79;
    v29 = 33023;
  }
  if ( !v73 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v27, 198464, 0, (__int64 *)(a4 + 8), a4, 144, 0, 0LL);
    v18 = 0xC100030740LL;
    v19 = 0LL;
    v46 = 0;
LABEL_246:
    NtfsAttachRepairInfoPriv(a1, v46, v19, (_LIST_ENTRY *)v18);
    v65 = 1;
    goto LABEL_247;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v30 = v79;
LABEL_133:
    if ( !v28 || (v87 = 0LL, v78 = 0, v85 = v30, *(_DWORD *)v30 > 0xC0u) )
    {
      v48 = 0;
      goto LABEL_154;
    }
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v47 = *(_QWORD *)(v30 + 64);
      else
        v47 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v47 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 192 )
      break;
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v49 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v49 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
    v28 = v49;
    i = v49;
    v29 = 33023;
  }
  NtfsMapAttributeValue(a1, a4, (PVOID *)&v87, &v78, &Bcb, (LARGE_INTEGER)&v79);
  if ( v78 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198509, v29, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x2A0003076DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3076Du);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198509LL);
  }
  *(_DWORD *)(a4 + 180) = *v87;
  if ( v80[0] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v48 = 1;
    v71 = 1;
    v30 = v79;
  }
  else
  {
    v80[0] = Bcb;
    Bcb = 0LL;
    v48 = 1;
    v71 = 1;
    v30 = v79;
  }
LABEL_154:
  if ( v48 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198537, v29, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B00030789LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30789u);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198537LL);
  }
  while ( v28 && *(_DWORD *)v30 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v50 = *(_QWORD *)(v30 + 64);
      else
        v50 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v50 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v48 = v71;
    }
    if ( *(_DWORD *)v30 == 208 && !v48 )
    {
      v51 = *(unsigned __int16 *)(v30 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v51 + v30);
      v52 = *(unsigned __int16 *)(v51 + v30);
      v53 = *(_DWORD *)(v51 + v30 + 4);
      if ( v53 < v52 || (v54 = v53 - v52, v54 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v54;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v55 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v55 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
    v28 = v55;
    i = v55;
    v30 = v79;
    v48 = v71;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v56 = i;
  while ( 1 )
  {
    v57 = v79;
    if ( !v56 )
      break;
    v93 = 0LL;
    v85 = v79;
    v58 = 2 * *(unsigned __int8 *)(v79 + 9);
    LOWORD(v93) = v58;
    WORD1(v93) = v58;
    v59 = v79 + *(unsigned __int16 *)(v79 + 10);
    *((_QWORD *)&v93 + 1) = v59;
    if ( *(_DWORD *)v79 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v79 + 8) && !*(_QWORD *)(v79 + 16) )
    {
      v29 = 33023;
      if ( (*(_WORD *)(v79 + 12) & 0x80FF) != 0 )
        v60 = *(_QWORD *)(v79 + 64);
      else
        v60 = *(_QWORD *)(v79 + 40);
      *(_QWORD *)(a4 + 40) += v60 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v57 == 256 )
    {
      if ( v58 == 18
        && *(_QWORD *)v59 == 0x46005800540024LL
        && *(_QWORD *)(v59 + 8) == 0x5400410044005FLL
        && *(_WORD *)(v59 + 16) == 65 )
      {
        v61 = (const CLFS_LSN *)(v57 + *(unsigned __int16 *)(v57 + 20));
        if ( *(_DWORD *)(v57 + 16) < 0x38u || v74 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198627, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v57, (_LIST_ENTRY *)0xF6000307E3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x307E3u);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198627LL);
        }
        if ( v61->offset.idxRecord == *(_DWORD *)(a4 + 8) && v61[2].ullOffset
          || (v61[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v61 + 3) || !ClfsLsnNull(v61 + 4) || !ClfsLsnNull(v61 + 5))
          || (v61[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198643, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v57, (_LIST_ENTRY *)0xF7000307F3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x307F3u);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198643LL);
        }
        v74 = 1;
        *(CLFS_LSN *)(a4 + 240) = v61[3];
        *(CLFS_LSN *)(a4 + 256) = v61[4];
        *(CLFS_LSN *)(a4 + 248) = v61[5];
        if ( (v61[1].offset.idxRecord & 1) != 0 && (*(_DWORD *)(a4 + 4) & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 312) = v61[2];
          *(_DWORD *)(a4 + 4) |= 0x40000u;
        }
        if ( (*(_DWORD *)(a4 + 4) & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v61->offset.idxRecord )
          *(_DWORD *)(a4 + 4) |= (((v61[6].offset.idxRecord & 1) == 0) << 20) | ~(v61[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v61->ullOffset;
      }
      else if ( v58 == 8 && *(_QWORD *)v59 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v57 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198727, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v57, (_LIST_ENTRY *)0x20D00030847LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30847u);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198727LL);
        }
        v62 = *(_QWORD *)(*(unsigned __int16 *)(v57 + 20) + v57);
        *(_QWORD *)(a4 + 232) = v62;
        if ( !(_BYTE)v62 )
          *(_BYTE *)(a4 + 232) = BYTE1(v62);
      }
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v56 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v56 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
    }
  }
  if ( *(_BYTE *)(a4 + 232) == 0xFF )
    *(_BYTE *)(a4 + 232) = 0;
  if ( *(_BYTE *)(a4 + 38) )
  {
    while ( v56 )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v57 + 8) && !*(_QWORD *)(v57 + 16) )
      {
        if ( (*(_WORD *)(v57 + 12) & 0x80FF) != 0 )
          v63 = *(_QWORD *)(v57 + 64);
        else
          v63 = *(_QWORD *)(v57 + 40);
        *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v81[1] )
      {
        *(_DWORD *)v69 = 0;
        v56 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
      }
      else
      {
        v56 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v79);
      }
      v57 = v79;
    }
    if ( v81[1] && *(_BYTE *)(a4 + 38) && *(_BYTE *)(v82 + 8) && !*(_QWORD *)(v82 + 16) )
    {
      if ( (*(_WORD *)(v82 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v82 + 64);
      else
        v64 = *(_QWORD *)(v82 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 320) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v65 = 0;
LABEL_247:
  if ( v80[0] )
  {
    CcUnpinData(v80[0]);
    v80[0] = 0LL;
  }
  if ( v81[1] )
  {
    CcUnpinData(v81[1]);
    v81[1] = 0LL;
  }
  if ( v83[1] )
  {
    CcUnpinData(v83[1]);
    v83[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v65 )
  {
    *(_OWORD *)(a4 + 128) = v89;
    *(_OWORD *)(a4 + 144) = v90;
    *(_OWORD *)(a4 + 160) = v91;
    *(_QWORD *)(a4 + 176) = v92;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x308BAu);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198842LL);
  }
  return v72;
}
