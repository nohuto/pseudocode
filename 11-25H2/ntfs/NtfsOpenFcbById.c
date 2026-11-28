/*
 * XREFs of NtfsOpenFcbById @ 0x140211EB0
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TxfLinksVisibleToTransaction @ 0x14001CF90 (TxfLinksVisibleToTransaction.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x14001ED40 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsHandlePagingFile @ 0x14001FAC0 (NtfsHandlePagingFile.c)
 *     NtfsCheckLastAccess @ 0x14002B440 (NtfsCheckLastAccess.c)
 *     TxfIsCurrentHandleInTransaction @ 0x140033190 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14004091C (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsQueryMftRecord @ 0x140156BB0 (NtfsQueryMftRecord.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401E70B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401F2B70 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 *     NtfsUpdateScbFromMemory @ 0x140245D70 (NtfsUpdateScbFromMemory.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B910 (NtfsAcquireParentForSystemFile.c)
 */

__int64 __fastcall NtfsOpenFcbById(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _WORD *a5, int a6, __int64 a7)
{
  __int64 v7; // rbx
  struct _KTHREAD *v8; // r12
  __int64 v10; // r13
  __int64 v11; // rdi
  int v12; // eax
  __int16 v13; // r14
  signed int v14; // ebx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // r8d
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rbx
  _DWORD *v24; // r15
  int v25; // eax
  char v26; // r14
  char v27; // bl
  __int64 v28; // r12
  PIRP TopLevelIrp; // rax
  bool v30; // dl
  unsigned int *v31; // r8
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // ecx
  bool v35; // al
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned int v40; // eax
  __int64 v41; // rcx
  _QWORD *v42; // r14
  _QWORD *v43; // rbx
  char v44; // r15
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v46; // r9
  _QWORD *v47; // rax
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // r14d
  _WORD *v54; // r15
  __int64 v55; // r8
  _IRP *v56; // r12
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // r9
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  _QWORD *v63; // r9
  __int64 v64; // [rsp+A8h] [rbp-178h]
  bool v65; // [rsp+F9h] [rbp-127h]
  char v66; // [rsp+FAh] [rbp-126h]
  signed int v67; // [rsp+FCh] [rbp-124h]
  bool v68; // [rsp+101h] [rbp-11Fh] BYREF
  char updated; // [rsp+102h] [rbp-11Eh]
  _DWORD *v70; // [rsp+108h] [rbp-118h]
  int v71; // [rsp+110h] [rbp-110h]
  KPROCESSOR_MODE v72; // [rsp+114h] [rbp-10Ch]
  int v73; // [rsp+118h] [rbp-108h] BYREF
  __int16 v74; // [rsp+11Ch] [rbp-104h] BYREF
  int v75; // [rsp+120h] [rbp-100h] BYREF
  int v76; // [rsp+124h] [rbp-FCh] BYREF
  int v77; // [rsp+128h] [rbp-F8h] BYREF
  _IRP *v78; // [rsp+130h] [rbp-F0h]
  __int64 v79; // [rsp+138h] [rbp-E8h] BYREF
  __int64 v80; // [rsp+140h] [rbp-E0h] BYREF
  int v81; // [rsp+148h] [rbp-D8h]
  unsigned int *v82; // [rsp+150h] [rbp-D0h]
  __int128 v83; // [rsp+158h] [rbp-C8h]
  __int64 v84; // [rsp+168h] [rbp-B8h]
  __int64 v85; // [rsp+170h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+178h] [rbp-A8h]
  __int64 v87; // [rsp+180h] [rbp-A0h]
  _QWORD *v88; // [rsp+188h] [rbp-98h]
  __int128 v89; // [rsp+198h] [rbp-88h]
  __int64 v90; // [rsp+1A8h] [rbp-78h]
  _OWORD v91[2]; // [rsp+1B0h] [rbp-70h] BYREF
  __int64 v92; // [rsp+1D0h] [rbp-50h]

  v7 = a4;
  v8 = (struct _KTHREAD *)a3;
  CurrentThread = (struct _KTHREAD *)a3;
  v78 = a2;
  v84 = a1;
  v79 = a4;
  v80 = (__int64)a5;
  v10 = a7;
  v85 = a7;
  v74 = 0;
  v76 = 0;
  v68 = 0;
  v11 = 0LL;
  v70 = 0LL;
  v12 = 0;
  v73 = 0;
  v75 = 0;
  v13 = 0;
  v81 = 0;
  memset(v91, 0, sizeof(v91));
  v92 = 0LL;
  updated = 0;
  v66 = 0;
  v65 = 0;
  v77 = 0;
  if ( (_DWORD)a4 == 3 )
  {
    if ( !*a5 && (*(_DWORD *)(a7 + 156) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662737LL);
    }
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1CCAu);
    return (unsigned int)v14;
  }
  if ( a3 )
  {
    v16 = *(_QWORD *)(a3 + 24);
    if ( v16 )
    {
      FsRtlAcquireHeaderMutex(v16 + 120, v16 + 160);
      ++*((_DWORD *)v8 + 44);
      FsRtlReleaseHeaderMutex(*((_QWORD *)v8 + 3) + 120LL, *((_QWORD *)v8 + 3) + 160LL);
      *(_QWORD *)(v10 + 120) = v8;
      v12 = v73;
      v7 = v79;
    }
  }
  if ( *(_QWORD *)(v10 + 96) )
  {
    v11 = *(_QWORD *)(v10 + 96);
    v70 = (_DWORD *)v11;
    v21 = v12 | 1;
    v73 = v21;
    goto LABEL_24;
  }
  v17 = *(_QWORD *)(a1 + 96);
  v90 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v17 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 184LL), 0LL, 0);
  v66 = 1;
  v19 = *(_QWORD *)(a1 + 96);
  if ( v90 < *(_QWORD *)(*(_QWORD *)(v19 + 48) + 32LL) )
  {
    NtfsQueryMftRecord(a1, v19, (int)&v79, v18, &v74, 0LL, &v76);
    if ( v74 != HIWORD(v79) || (v76 & 0xB) != 3 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v20 = 662807;
      goto LABEL_14;
    }
    if ( (v76 & 0x10) != 0 )
    {
      v80 = (__int64)&NtfsFileNameIndex;
      a6 = 160;
      v13 = 0x8000;
      v81 = 0x8000;
    }
    LOBYTE(v21) = v73;
LABEL_24:
    v22 = v11 + 128;
    if ( (v21 & 1) == 0 )
      v22 = 0LL;
    v14 = NtfsCheckValidAttributeAccess(
            a1,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            v22,
            &v80,
            &a6,
            v13,
            &v75,
            &v68);
    v67 = v14;
    if ( v14 < 0 )
      goto LABEL_152;
    if ( !*(_QWORD *)(v10 + 96) )
    {
      LODWORD(v64) = (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1;
      v23 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0LL, v79, v64, &v73);
      v70 = (_DWORD *)v23;
      v65 = (v73 & 4) != 0;
      if ( (v73 & 2) != 0 )
      {
        v14 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 662880;
        goto LABEL_14;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 184LL), 0);
      v66 = 0;
      NtfsAcquireFcbWithPaging(a1, v23, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v65 = 0;
      v11 = (__int64)v70;
      if ( (v70[1] & 0x100) != 0 && (unsigned int)(v70[2] - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, v70);
      *(_QWORD *)(v10 + 96) = v11;
    }
    v24 = (_DWORD *)(v11 + 4);
    v25 = *(_DWORD *)(v11 + 4);
    if ( (v25 & 1) != 0 )
    {
      v14 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v20 = 662932;
      goto LABEL_14;
    }
    if ( (v25 & 0x20100) == 0 || (v82 = (unsigned int *)(v11 + 8), *(_DWORD *)(v11 + 8) == 3) )
    {
LABEL_60:
      if ( (v73 & 1) != 0 )
      {
        v14 = NtfsHandlePagingFile(a1, (__int64)v78, v11);
        v67 = v14;
        if ( v14 < 0 )
          goto LABEL_152;
      }
      if ( (*v24 & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, (__int64)v91);
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4504LL) & 0x10) != 0 )
          NtfsFixupQuota(a1);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
      v36 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
      if ( (v36 & 1) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000103, 0xA1DFFu);
        NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 663039LL);
      }
      if ( (v36 & 0x40) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0xA1E05u);
        NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 663045LL);
      }
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), &v77, 0) )
      {
        if ( *(_DWORD *)(v11 + 8) < 0x10u || (v77 & 7) != 0 )
        {
          v14 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_15;
          v20 = 663081;
          goto LABEL_14;
        }
        if ( *(_WORD *)v10 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663107;
            goto LABEL_14;
          }
          v42 = 0LL;
          v43 = 0LL;
          v88 = 0LL;
          LOBYTE(v41) = 0;
          v44 = 0;
          while ( 1 )
          {
            NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v41, v11, v42);
            v42 = NextParentLcbUnsafe;
            if ( !NextParentLcbUnsafe )
              break;
            if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
            {
LABEL_116:
              v44 = 1;
              break;
            }
            if ( !(_BYTE)v41 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              LOBYTE(v41) = 1;
              v46 = 0LL;
            }
            while ( 1 )
            {
              v47 = v42 + 15;
              v48 = (_QWORD *)(v43 ? v43[7] : *v47);
              v43 = v48 == v47 ? v46 : v48 - 7;
              v88 = v43;
              if ( !v43 )
                break;
              if ( (v43[1] & 0x10000) != 0 )
                goto LABEL_116;
            }
          }
          if ( (_BYTE)v41 )
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
          if ( !v44 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663176;
            goto LABEL_14;
          }
        }
      }
      v49 = *(_QWORD *)(v11 + 328);
      if ( v49 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v49 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
        {
          v50 = *(_QWORD *)(v11 + 328);
          v51 = *(_QWORD *)(v50 + 24);
          if ( !v51 || (v52 = *(_QWORD *)(a1 + 392)) == 0 || v51 == v52 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663234;
            goto LABEL_14;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
      }
      v53 = a6;
      v54 = (_WORD *)v80;
      v55 = (__int64)v8;
      v56 = v78;
      v57 = NtfsOpenAttributeInExistingFile(a1, v78, v55, 0, (UNICODE_STRING *)v80, a6, v75, v10);
      v14 = v57;
      v67 = v57;
      if ( v57 > -1 && (unsigned int)(v57 - 259) > 1 && v57 != 871 )
      {
        if ( NtfsCheckLastAccess(v58, v11) )
        {
          v70[1] = *(_DWORD *)(v11 + 4) | 0x10;
          v11 = (__int64)v70;
          v70[46] |= 0x20u;
          v53 = a6;
          v14 = v67;
          v54 = (_WORD *)v80;
        }
        if ( !v68 )
        {
          if ( (*(_DWORD *)(v59 + 200) & 0x20) == 0 )
          {
            if ( !updated || v53 != 128 || *v54 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v59, 0LL);
            else
              NtfsUpdateScbFromMemory(a1, v59, v91);
          }
          v60 = *(_QWORD *)(v10 + 176);
          if ( (*(_DWORD *)(v60 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v60 + 48) + 80LL) |= 0x40u;
        }
        v61 = *(_QWORD *)(v10 + 104);
        if ( *(_QWORD *)(v10 + 136) )
        {
          if ( _bittest16((const signed __int16 *)(v61 + 460), 0xEu)
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA1F3Eu);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663358LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, (__int64)v56, v61, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
        }
      }
      goto LABEL_152;
    }
    v72 = NtfsEffectiveMode((__int64)v78);
    v87 = *(_QWORD *)(v10 + 176);
    v26 = *(_BYTE *)(v87 + 19);
    v71 = 0;
    v27 = 0;
    *(_QWORD *)&v89 = v11 + 96;
    v28 = *(_QWORD *)(v11 + 96);
    TopLevelIrp = IoGetTopLevelIrp();
    v30 = TopLevelIrp
       && *((_BYTE *)TopLevelIrp + 1)
       && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) != 0;
    v31 = v82;
    if ( (v26 & 0xFB) == 0 )
      goto LABEL_83;
    if ( v26 == 5 )
      goto LABEL_83;
    if ( *v82 <= 0xF )
    {
      v32 = 61892;
      if ( _bittest(&v32, *v82) )
        goto LABEL_83;
    }
    v33 = *(_QWORD *)(v11 + 320);
    if ( v33 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v33 + 132), 4, 4) && (*v24 & 0x20000) != 0 )
      {
        v11 = (__int64)v70;
        goto LABEL_53;
      }
      v11 = (__int64)v70;
    }
    if ( (*v24 & 0x8000) == 0 )
    {
      v37 = *(_QWORD *)(v28 + 168);
      if ( !v37 || v11 != *(_QWORD *)(v37 + 184) )
      {
        v38 = *(_QWORD *)(v28 + 200);
        if ( v38 && v11 == *(_QWORD *)(v38 + 184) )
        {
          if ( v30 )
          {
            v34 = -1048706;
            goto LABEL_54;
          }
        }
        else
        {
          if ( *v31 >= 0x10 )
          {
            v34 = 0;
            v71 = 0;
            goto LABEL_55;
          }
          if ( *v31 == 11 )
          {
            v34 = -1966209;
            v71 = -1966209;
            if ( v72 )
              goto LABEL_55;
            v34 = -1966210;
            goto LABEL_54;
          }
        }
      }
    }
LABEL_53:
    v27 = 1;
    v34 = -1048705;
LABEL_54:
    v71 = v34;
LABEL_55:
    v35 = (v34 & *(_DWORD *)(*(_QWORD *)(v87 + 8) + 16LL)) == 0;
    if ( v27 )
    {
      if ( (v34 & *(_DWORD *)(*(_QWORD *)(v87 + 8) + 16LL)) != 0 )
        goto LABEL_83;
      v75 |= 0x2000u;
    }
    if ( v35 )
    {
      v8 = CurrentThread;
      goto LABEL_60;
    }
LABEL_83:
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)v89 + 248LL);
      v40 = *(unsigned __int16 *)(v39 + 6);
      if ( v40 > 0x40 || (v40 & 1) != 0 )
        v40 = 0;
      LODWORD(v78) = v40;
      *(_QWORD *)&v83 = (unsigned __int16)v40;
      *((_QWORD *)&v83 + 1) = v39 + 32;
      v89 = v83;
      CurrentThread = KeGetCurrentThread();
      McTemplateU0ppwwpiddd_EtwWriteTransfer((unsigned int)*v24, &create_c7590, CurrentThread);
    }
    v14 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v20 = 662966;
    goto LABEL_14;
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v20 = 662785;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v20);
  }
LABEL_15:
  v67 = v14;
  v11 = (__int64)v70;
LABEL_152:
  if ( v65 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    v14 = v67;
    v11 = (__int64)v70;
  }
  if ( v66 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 184LL), 0);
  if ( v14 != 871 && v14 != 259 )
  {
    v62 = *(_QWORD *)(v10 + 120);
    if ( v62 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v62 + 24) + 120LL, *(_QWORD *)(v62 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v10 + 120) = 0LL;
    }
  }
  if ( v14 < 0 )
  {
    v63 = *(_QWORD **)(v10 + 104);
    if ( v63 )
    {
      if ( *(_QWORD *)(v10 + 112) )
        NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), v11, v63, (__int64 *)(v10 + 112));
    }
  }
  return (unsigned int)v14;
}
