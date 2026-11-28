/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1400D0CC0
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0dddi_EtwWriteTransfer @ 0x140046F8C (McTemplateU0dddi_EtwWriteTransfer.c)
 *     McTemplateU0ddi_EtwWriteTransfer @ 0x140047034 (McTemplateU0ddi_EtwWriteTransfer.c)
 *     McTemplateU0idd_EtwWriteTransfer @ 0x1400470C0 (McTemplateU0idd_EtwWriteTransfer.c)
 *     McTemplateU0iiiiiii_EtwWriteTransfer @ 0x14004714C (McTemplateU0iiiiiii_EtwWriteTransfer.c)
 *     McTemplateU0piiiii_EtwWriteTransfer @ 0x140047208 (McTemplateU0piiiii_EtwWriteTransfer.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x140059F40 (FsLibGetAddressRangesForVolumeExtents.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x14023D7C0 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsZeroData @ 0x14024CC9C (NtfsZeroData.c)
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // r15
  unsigned int v12; // ecx
  unsigned int v13; // edx
  _DWORD *PoolWithTag; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // al
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // r8d
  signed int v22; // eax
  int v23; // edx
  __int64 v24; // rax
  int v25; // r9d
  __int64 v26; // r14
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r8
  __int64 v30; // r12
  __int64 v31; // r15
  __int64 v32; // rbx
  _QWORD *v33; // r11
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r10
  __int64 v40; // r14
  __int64 v41; // rbx
  int v42; // r9d
  char v43; // r10
  __int64 v44; // r12
  _DWORD *v45; // r11
  int v46; // ebx
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // r14
  __int64 v50; // r8
  __int64 v51; // r9
  int v52; // r8d
  bool v53; // sf
  unsigned int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // rcx
  _DWORD *v57; // r8
  unsigned int v58; // r9d
  int v59; // r9d
  const EVENT_DESCRIPTOR *v60; // rdx
  unsigned int i; // r14d
  __int64 v62; // r12
  __int64 v63; // r14
  _DWORD *v64; // rcx
  unsigned int v65; // r9d
  __int64 v66; // r8
  unsigned int j; // edx
  __int64 v68; // rcx
  _DWORD *v69; // r15
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // [rsp+30h] [rbp-1B8h]
  char v73; // [rsp+50h] [rbp-198h]
  char v74; // [rsp+52h] [rbp-196h] BYREF
  char v75; // [rsp+53h] [rbp-195h]
  char v76; // [rsp+54h] [rbp-194h]
  signed int IoAtEof; // [rsp+58h] [rbp-190h]
  char v78; // [rsp+5Ch] [rbp-18Ch]
  unsigned int v79; // [rsp+60h] [rbp-188h]
  __int64 v80; // [rsp+68h] [rbp-180h] BYREF
  _DWORD *v81; // [rsp+70h] [rbp-178h]
  __int64 v82; // [rsp+78h] [rbp-170h]
  __int64 v83; // [rsp+80h] [rbp-168h]
  int v84; // [rsp+88h] [rbp-160h]
  unsigned int v85; // [rsp+8Ch] [rbp-15Ch]
  unsigned int v86; // [rsp+90h] [rbp-158h]
  __int64 v87; // [rsp+98h] [rbp-150h]
  __int64 v88; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-140h]
  __int64 v90; // [rsp+B0h] [rbp-138h]
  __int64 v91; // [rsp+B8h] [rbp-130h]
  __int64 v92; // [rsp+C0h] [rbp-128h]
  __int64 v93; // [rsp+C8h] [rbp-120h]
  __int64 v94; // [rsp+D0h] [rbp-118h]
  __int64 v95; // [rsp+D8h] [rbp-110h]
  __int64 v96; // [rsp+E0h] [rbp-108h]
  _QWORD v97[12]; // [rsp+F0h] [rbp-F8h] BYREF
  _OWORD v98[9]; // [rsp+150h] [rbp-98h] BYREF

  v88 = 0LL;
  v80 = 0LL;
  v75 = 0;
  v73 = 0;
  v74 = 0;
  memset(v97, 0, 0x58uLL);
  v76 = 0;
  memset(v98, 0, 0x5CuLL);
  v82 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v83 = v11;
  v12 = (unsigned int)(a5 - 8) >> 4;
  v79 = v12;
  v13 = 48;
  v91 = 48LL;
  if ( 16 * (unsigned __int64)v12 + 56 >= 0x30 )
  {
    v13 = 16 * v12 + 56;
    v91 = v13;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x4446744Eu);
  v81 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC62DBu);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    LOBYTE(v17) = 1;
    v18 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, v17);
LABEL_11:
    v75 = v18;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v11 + 8) != 2 )
  {
    LOBYTE(v17) = 1;
    v18 = NtfsAcquirePagingShared(a1, a3, v17, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v19 = *(_DWORD *)(a3 + 512);
  if ( (v19 & 0x4000000) != 0 )
  {
    v20 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = v20;
      goto LABEL_166;
    }
    v21 = 811795;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
    goto LABEL_16;
  }
  if ( (v19 & 0x40) != 0 )
  {
    v20 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811801;
    goto LABEL_15;
  }
  if ( (v19 & 0x10000) != 0 )
    v22 = -1073741202;
  else
    v22 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = v22;
  if ( v22 < 0 )
  {
    v20 = IoAtEof;
    if ( NtfsStatusDebugFlags && (unsigned int)(IoAtEof + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC631Fu);
    goto LABEL_166;
  }
  v16 = 16639LL;
  if ( (*(_WORD *)(a3 + 460) & 0x40FF) != 0 || (v23 = *(_DWORD *)(a3 + 200), (v23 & 8) != 0) )
  {
    v20 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811820;
    goto LABEL_15;
  }
  v16 = 4095LL;
  if ( (*a4 & 0xFFF) != 0
    || (a4[2] & 0xFFF) != 0
    || (v16 = *(_QWORD *)a4, *(__int64 *)a4 < 0)
    || (v24 = *((_QWORD *)a4 + 1), v24 < 0)
    || v24 && v16 + v24 < v16 )
  {
    v20 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811851;
    goto LABEL_15;
  }
  if ( (v23 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 4);
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v76 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 184),
                               (PCUNICODE_STRING)(a3 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v97) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 811903, v25, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C637FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC637Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 811903LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v97[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  v73 = 1;
  v26 = v82;
  v27 = (unsigned int)*(char *)(v82 + 488);
  v28 = *(_BYTE *)(v82 + 488);
  v29 = *(_QWORD *)a4;
  v30 = *(__int64 *)a4 >> v28;
  v90 = v30;
  v31 = *(_QWORD *)(a3 + 24);
  v32 = v31 >> v28;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0piiiii_EtwWriteTransfer(
      *(_QWORD *)(a3 + 32),
      v27,
      a3,
      *(_QWORD *)(a3 + 40),
      *(_QWORD *)(a3 + 32),
      v29,
      v30,
      *((_QWORD *)a4 + 1));
    v31 = *(_QWORD *)(a3 + 24);
    LOBYTE(v27) = *(_BYTE *)(v82 + 488);
  }
  v33 = a4;
  v34 = *((_QWORD *)a4 + 1);
  v35 = *(_QWORD *)a4;
  if ( v34 )
  {
    v32 = (v34 + v35 + *(unsigned int *)(v82 + 480)) >> v27;
    v36 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v36 = v31 - v35;
  }
  v92 = v36;
  if ( *(_DWORD *)(v83 + 8) == 2 )
  {
    v74 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v35, v36, 1, &v74);
    v33 = a4;
  }
  v37 = *(_QWORD *)(a3 + 24);
  v38 = v37 >> *(_BYTE *)(v26 + 488);
  v39 = v38 - 1;
  v87 = v38 - 1;
  if ( v32 > v38 )
  {
    v32 = v38;
    v36 = v37 - *v33;
    v92 = v36;
  }
  v40 = v32 - v30;
  v89 = v32 - v30;
  v16 = a1 + 16;
  if ( !a1 || (*(_DWORD *)v16 & 0x100000) == 0 )
  {
    v83 = a1 + 16;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0iiiiiii_EtwWriteTransfer(v16, v37, *v33, v33[1], v36, v30, v32, v32 - v30, v38 - 1);
      v16 = v83;
      v39 = v87;
    }
  }
  if ( v30 > v39 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*(_DWORD *)v16 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, (__int64)&deviosup_c25626);
    }
    v20 = 0;
    IoAtEof = 0;
    goto LABEL_165;
  }
  v96 = *(_QWORD *)(a3 + 464);
  v93 = v36 + *(_QWORD *)a4;
  v41 = v96 >> *(_BYTE *)(v82 + 488);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v73 = 0;
  if ( v30 < v41 )
    LODWORD(v41) = v30;
  NtfsPreloadAllocationInternal(a1, a3, 0, v41, v87, 0LL);
  v43 = NtfsLookupAllocation(a1, a3, v30, &v88, &v80);
  v78 = v43;
  if ( !v43 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 812131, v42, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C6463LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6463u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 812131LL);
  }
  v44 = v80 + v30;
  v90 = v44;
  a6[1] = 0;
  v45 = v81;
  *v81 = 28;
  v45[1] = -2147483631;
  *((_QWORD *)v45 + 1) = 0LL;
  v45[4] = 0;
  v45[5] = 32;
  v46 = 0;
  v84 = 0;
  v47 = v82;
  v16 = (unsigned int)(*(_DWORD *)(v82 + 480) & *a4);
  *((_QWORD *)v45 + 4) = v16 + (v88 << *(_BYTE *)(v82 + 488));
  v48 = v80;
  if ( v40 <= v80 )
  {
    if ( v40 < v80 )
      v80 = v40;
    *((_QWORD *)v45 + 5) = v36;
  }
  else
  {
    v16 = (unsigned int)(*(_DWORD *)(v47 + 480) & *a4);
    v48 = (v80 << *(_BYTE *)(v47 + 488)) - v16;
    *((_QWORD *)v45 + 5) = v48;
  }
  v49 = v40 - v80;
  v89 = v49;
  while ( 1 )
  {
    while ( v49 > 0 )
    {
      LODWORD(v87) = v46 + 1;
      v95 = v46 + 1;
      v83 = 16 * v95;
      v16 = 16 * v95 + 48;
      if ( (unsigned int)v91 < (unsigned __int64)v16 )
        break;
      v43 = NtfsLookupAllocation(a1, a3, v44, &v88, &v80);
      v78 = v43;
      v45 = v81;
      if ( !v43 )
        break;
      v44 += v80;
      v90 = v44;
      v46 = v87;
      v84 = v87;
      v50 = v82;
      v48 = v88 << *(_BYTE *)(v82 + 488);
      *(_QWORD *)&v81[4 * v95 + 8] = v48;
      v51 = v80;
      if ( v49 <= v80 )
      {
        if ( v49 < v80 )
        {
          v51 = v49;
          v80 = v49;
        }
        v52 = *(_DWORD *)(v50 + 480);
        v16 = v52 & (unsigned int)(v36 + *a4);
        v48 = v52 & (unsigned int)(*(_DWORD *)(v82 + 356) - v16);
        LOBYTE(v16) = *(_BYTE *)(v82 + 488);
        v47 = (v51 << v16) - v48;
      }
      else
      {
        LOBYTE(v16) = *(_BYTE *)(v50 + 488);
        v47 = v80 << v16;
      }
      *(_QWORD *)((char *)v45 + v83 + 40) = v47;
      v49 -= v80;
      v89 = v49;
    }
    v45[6] = 16 * (v46 + 1);
    if ( !v43 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 812269, v47, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C64EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC64EDu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 812269LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer(v16, v48, v49, v46, a5);
      v45 = v81;
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(const void **)(v82 + 224), v48, v45, v91, a6, a5);
    *a8 = 0;
    v20 = IoAtEof;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_96;
    v53 = IoAtEof < 0;
    if ( IoAtEof )
    {
      if ( IoAtEof != 294
        && (unsigned int)(IoAtEof - 298) > 1
        && (unsigned int)IoAtEof < 0xFFFFFFED
        && IoAtEof != -1073741802
        && (unsigned int)(IoAtEof + 2147483643) > 1
        && IoAtEof != -1073741807
        && IoAtEof != 259
        && IoAtEof != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC6507u);
      }
LABEL_96:
      v53 = v20 < 0;
    }
    v49 = v89;
    v54 = v79;
    if ( v53 || v89 <= 0 || a6[1] >= v79 )
      break;
    v45 = v81;
    *v81 = 28;
    v45[1] = -2147483631;
    v45[2] = 0;
    v45[3] = 0;
    v45[4] = 0;
    v45[5] = 32;
    v46 = -1;
    v84 = -1;
    v44 = v90;
    v43 = v78;
    LODWORD(v36) = v92;
  }
  if ( v20 >= 0 )
  {
    v55 = (unsigned int)a6[1];
    if ( (unsigned int)v55 <= v79 )
    {
      v56 = 16 * v55 + 8;
      *a7 = v56;
    }
    else
    {
      v56 = 16LL * v79 + 8;
      *a7 = v56;
      v57 = (_DWORD *)(a1 + 16);
      if ( !a1 || (*v57 & 0x100000) == 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0ddi_EtwWriteTransfer(v56, v48, a6[1], v79, v56);
          v57 = (_DWORD *)(a1 + 16);
        }
        v54 = v79;
      }
      if ( v49 > 0 )
      {
        v56 = v90 - (*(__int64 *)a4 >> *(_BYTE *)(v82 + 488));
        v58 = a6[1];
        if ( v56 <= 0 )
        {
          v59 = v58 + 8;
          a6[1] = v59;
          if ( (!a1 || (*v57 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            v60 = (const EVENT_DESCRIPTOR *)&deviosup_c25947;
LABEL_118:
            McTemplateU0pd_EtwWriteTransfer(v56, v60, v49, v59);
          }
        }
        else
        {
          v48 = v49 * v58 % v56;
          v59 = v49 * v58 / v56 + v58;
          a6[1] = v59;
          if ( (!a1 || (*v57 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            v60 = (const EVENT_DESCRIPTOR *)&deviosup_c25936;
            goto LABEL_118;
          }
        }
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0dddi_EtwWriteTransfer(*a7, v48, a6[1], v54, v20, *a7);
    }
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 3u
      && (qword_140096160 & 4) != 0
      && (qword_140096168 & 4) == qword_140096168
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v85 = 0;
      if ( a6[1] < v79 )
        v54 = a6[1];
      for ( i = 0; ; ++i )
      {
        v85 = i;
        if ( i >= v54 )
          break;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v56, &deviosup_c25992, *(_QWORD *)&a6[4 * i + 2], *(_QWORD *)&a6[4 * i + 4]);
        }
      }
    }
    v62 = v96;
    v63 = v93;
    if ( v96 < v93 )
    {
      v86 = 0;
      v94 = 0LL;
      v64 = a6;
      v65 = v79;
      if ( a6[1] < v79 )
        v65 = a6[1];
      v66 = 0LL;
      v94 = 0LL;
      for ( j = 0; ; ++j )
      {
        v86 = j;
        if ( j >= v65 )
          break;
        v66 += *(_QWORD *)&v64[4 * j + 4] << 12;
        v94 = v66;
        v64 = a6;
      }
      v63 = v66 + *(_QWORD *)a4;
      v93 = v63;
      if ( v96 < v63 )
      {
        NtfsInitializeIoContext(a1, v98, 0);
        v69 = (_DWORD *)(a1 + 16);
        if ( (!a1 || (*v69 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v68, &deviosup_c26073, v62, v63);
        }
        v72 = *(_QWORD *)a4;
        if ( !(unsigned __int8)NtfsZeroData(a1, a3, a2) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 812547LL);
        if ( (!a1 || (*v69 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v70, &deviosup_c26135, v62, v63, v63 - v62, a6, v72);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
    if ( *(_QWORD *)(a3 + 464) < v63 )
    {
      v71 = *(_DWORD *)(a3 + 200);
      if ( (v71 & 0x20000) != 0 )
      {
        if ( (v71 & 0x200) != 0 )
        {
          v20 = IoAtEof;
          v63 = v93;
        }
        *(_QWORD *)(a3 + 464) = v63;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
LABEL_165:
  PoolWithTag = v81;
LABEL_166:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v73 )
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  if ( v74 && *(_QWORD *)(a1 + 56) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v75 )
    NtfsReleasePagingResourcePriv(v16, a3);
  if ( v76 )
    NtfsCleanupAttributeContext(v16, v97);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v20;
}
