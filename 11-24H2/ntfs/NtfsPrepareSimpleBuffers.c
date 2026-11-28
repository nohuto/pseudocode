/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x140015A50
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsSetupSubrequest @ 0x140016AF0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     Feature_2576057656__private_IsEnabledDeviceUsageNoInline @ 0x14003F2D8 (Feature_2576057656__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsEncryptBuffers @ 0x140047700 (NtfsEncryptBuffers.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402463B4 (NtfsCreateMdlAndBuffer.c)
 *     LfsCheckWriteThroughIo @ 0x140257574 (LfsCheckWriteThroughIo.c)
 *     NtfsTransformUsaBlock @ 0x1402AB490 (NtfsTransformUsaBlock.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        int a6,
        int *a7,
        __int64 a8)
{
  __int64 BugCheckOnFailure; // r11
  __int64 v10; // r15
  __int64 v11; // r9
  __int64 v12; // rdx
  signed __int64 v14; // rdi
  __int16 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  char v18; // r14
  unsigned int v19; // r12d
  int v20; // eax
  __int64 i; // r15
  unsigned int v22; // eax
  void *v23; // rcx
  int v24; // r9d
  char v25; // r14
  unsigned int v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdi
  unsigned int v30; // edi
  int v31; // ecx
  int v32; // r10d
  int v33; // r14d
  signed __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 result; // rax
  signed __int64 v40; // rcx
  int v41; // r14d
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r10
  int v45; // ecx
  char *v46; // r13
  __int64 v47; // rax
  _QWORD *v48; // r15
  unsigned int *v49; // r14
  unsigned int v50; // ecx
  __int64 v51; // rdx
  int v52; // r9d
  unsigned int v53; // ecx
  char v54; // al
  int v55; // r8d
  int v56; // ecx
  char *v57; // rax
  int v58; // edi
  int v59; // eax
  __int64 v60; // rcx
  int v61; // ecx
  __int64 v62; // rax
  char *v63; // rdx
  unsigned int v64; // r14d
  unsigned int v65; // edi
  char *v66; // r13
  __int64 v67; // rdx
  char v68; // cl
  char v69; // [rsp+50h] [rbp-88h]
  unsigned int v70; // [rsp+54h] [rbp-84h]
  char v71; // [rsp+58h] [rbp-80h]
  int v72; // [rsp+5Ch] [rbp-7Ch]
  __int64 v73; // [rsp+60h] [rbp-78h] BYREF
  __int64 v74; // [rsp+68h] [rbp-70h]
  unsigned int *v75; // [rsp+70h] [rbp-68h]
  __int64 v76; // [rsp+78h] [rbp-60h] BYREF
  __int64 v77; // [rsp+80h] [rbp-58h]
  __int64 v78; // [rsp+88h] [rbp-50h] BYREF
  char v79; // [rsp+E0h] [rbp+8h]
  char v81; // [rsp+F0h] [rbp+18h]
  signed __int64 v82; // [rsp+F8h] [rbp+20h]

  v82 = a4;
  BugCheckOnFailure = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v10 = a4;
  v11 = a2;
  v70 = 0;
  v12 = *(unsigned __int8 *)(a1 + 28);
  v81 = *(_BYTE *)(a1 + 12) & 1;
  v14 = 0LL;
  v15 = -32513;
  v72 = 0;
  v71 = v12;
  v16 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v77 = v16;
  if ( (_BYTE)v12 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
  {
    v72 = 8;
    if ( (dword_1400999B8 & 0x200000) != 0 )
    {
      v72 = 12;
    }
    else if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
    {
      v54 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 232), v12, 8LL, v11);
      v56 = v55;
      if ( v54 )
        v56 = 12;
      v72 = v56;
    }
  }
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 460)) == -32768 )
    v69 = 1;
  else
LABEL_2:
    v69 = 0;
  v17 = *(_QWORD *)(a3 + 504);
  if ( v17 && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
  {
    v18 = 1;
    v79 = 1;
  }
  else
  {
    v18 = 0;
    v79 = 0;
    if ( *(_DWORD *)(a3 + 256) != 128 )
      goto LABEL_7;
    v79 = 0;
    if ( (a6 & 6) != 0 )
      goto LABEL_7;
  }
  v14 = *(_QWORD *)(a3 + 632);
  if ( _bittest16((const signed __int16 *)(a3 + 460), 0xEu) && !v17 && v14 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC0FC3u);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790467LL);
    __debugbreak();
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) == (_BYTE)BugCheckOnFailure )
  {
    v19 = Size;
  }
  else
  {
    v40 = *(_QWORD *)(a8 + 160);
    if ( v10 >= v40 )
      return 0xFFFFFFFFLL;
    v19 = Size;
    if ( v10 + (unsigned int)Size > v40 )
      v19 = v40 - v10;
  }
  if ( (_BYTE)v12 == 4 && ((*(_DWORD *)(a3 + 512) & 8) != 0 || v18) )
  {
    v41 = *(_DWORD *)(a8 + 68);
    v42 = *(_DWORD *)(a8 + 76);
    LODWORD(v73) = v41;
    if ( v42 != v41 )
    {
      v19 = v42 - v41;
      goto LABEL_12;
    }
    v43 = 32LL;
    v44 = *(_QWORD *)(a8 + 48);
    v45 = 32;
    if ( (*(_DWORD *)(v11 + 16) & 2) == 0 )
      v45 = 16;
    if ( !v44 )
    {
      v46 = *(char **)(a8 + 56);
      if ( v46 )
        goto LABEL_63;
      v44 = *(_QWORD *)(v11 + 8);
      if ( (*(_DWORD *)(v11 + 16) & 2) != 0 )
        v45 = 32;
      if ( !v44 )
      {
        v46 = *(char **)(v11 + 112);
        goto LABEL_63;
      }
    }
    if ( (*(_BYTE *)(v44 + 10) & 5) != 0 )
    {
      v46 = *(char **)(v44 + 24);
    }
    else
    {
      v57 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, BugCheckOnFailure, v45 | 0x40000000u);
      v11 = a2;
      BugCheckOnFailure = 0LL;
      v46 = v57;
    }
LABEL_63:
    v47 = *(_QWORD *)(a8 + 32);
    v48 = (_QWORD *)(a8 + 32);
    v49 = (unsigned int *)(a8 + 40);
    if ( v47 && *v49 >= v19 )
      goto LABEL_71;
    v50 = *v49;
    v51 = a8 + 40;
    v74 = a8 + 40;
    v73 = BugCheckOnFailure;
    v75 = (unsigned int *)(a8 + 40);
    if ( v19 <= v50 )
    {
      if ( v47 )
      {
LABEL_68:
        if ( *v49 < v19 )
        {
          v19 = *v49;
          if ( !v81 )
          {
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790571LL);
            __debugbreak();
          }
        }
        else if ( !v81 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
        }
LABEL_71:
        if ( v79 )
        {
          if ( !v46 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC104Au);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790602LL);
            __debugbreak();
          }
          v61 = *(_DWORD *)(a3 + 200);
          v62 = *(unsigned int *)(a8 + 64);
          v10 = v82;
          if ( (v61 & 0x6000000) == 0 )
          {
            NtfsEncryptBuffers(v62 + (_DWORD)v46, a3, v82, v19, (__int64)&v46[v62], *(_QWORD *)(a8 + 32));
            goto LABEL_80;
          }
          v63 = &v46[v62];
          if ( ((v61 & 0x2000000) == 0 || v82 >= v14) && ((v61 & 0x4000000) == 0 || v82 + v19 < v14) )
          {
            memmove(*(void **)(a8 + 32), v63, v19);
            goto LABEL_80;
          }
          if ( v82 + v19 > v14 )
          {
            if ( v82 >= v14 )
            {
              v64 = v19;
              v65 = BugCheckOnFailure;
            }
            else
            {
              v64 = v19 + v82 - v14;
              v65 = v14 - v82;
            }
          }
          else
          {
            v64 = BugCheckOnFailure;
            v65 = v19;
          }
          v66 = &v63[v65];
          if ( (v61 & 0x2000000) != 0 )
          {
            NtfsEncryptBuffers(v61, a3, v82, v65, (__int64)v63, *(_QWORD *)(a8 + 32));
            memmove((void *)(v65 + *(_QWORD *)(a8 + 32)), v66, v64);
          }
          else
          {
            memmove(*(void **)(a8 + 32), v63, v65);
            NtfsEncryptBuffers(v65 + *(_DWORD *)(a8 + 32), a3, v65 + v82, v64, (__int64)v66, v65 + *(_QWORD *)(a8 + 32));
          }
        }
        else
        {
          if ( (unsigned int)Feature_2576057656__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *(_WORD *)a3 == 1798 )
              v53 = *(_DWORD *)(v77 + 360);
            else
              v53 = *(_WORD *)a3 == 1797 ? *(_DWORD *)(v77 + 4836) : *(_DWORD *)(a3 + 736);
            if ( !v53 || v19 < v53 || v19 % v53 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                790731,
                v52,
                *(_QWORD *)(a3 + 184) + 8LL,
                *(_QWORD *)(a3 + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xD5000C10CBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC10CBu);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 790731LL);
              __debugbreak();
            }
          }
          NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v19, *(_DWORD *)(a8 + 64));
        }
        v10 = v82;
LABEL_80:
        BugCheckOnFailure = 0LL;
        LODWORD(v73) = 0;
        goto LABEL_11;
      }
      v74 = a8 + 40;
      v75 = (unsigned int *)(a8 + 40);
      v48 = (_QWORD *)(a8 + 32);
    }
    if ( *(_QWORD *)(a8 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) = v50;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), *(_QWORD *)(v11 + 8), *v48);
      v49 = v75;
      v51 = v74;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
      *(_QWORD *)(a8 + 48) = 0LL;
      *v48 = 0LL;
    }
    *v49 = v19;
    LOWORD(v43) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v51, v43, 516LL, v51, &v73, v48);
    LODWORD(BugCheckOnFailure) = 0;
    *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 8) = v73;
    *(_QWORD *)(a2 + 112) = *v48;
    goto LABEL_68;
  }
  LODWORD(v73) = *(_DWORD *)(a8 + 64);
LABEL_11:
  *(_QWORD *)(a8 + 68) = BugCheckOnFailure;
  *(_DWORD *)(a8 + 76) = v19;
LABEL_12:
  LODWORD(v74) = BugCheckOnFailure;
  *a7 = BugCheckOnFailure;
  LODWORD(v75) = v10 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  while ( 1 )
  {
    if ( !v19 || *a7 == 8 )
      goto LABEL_40;
    v20 = *(_DWORD *)(a1 + 288);
    for ( i = v10 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL); v20; v20 = *(_DWORD *)(a1 + 288) )
    {
      v22 = v20 - 1;
      *(_DWORD *)(a1 + 288) = v22;
      v23 = *(void **)(a1 + 16 * (v22 + 19LL));
      if ( v23 )
      {
        CcUnpinData(v23);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    v25 = NtfsLookupAllocation(a1, a3, i, &v78, &v76);
    if ( !v25 )
    {
      v60 = *(_QWORD *)(a1 + 96);
      if ( (*(_DWORD *)(v60 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v60 + 48) && (*(_WORD *)(a3 + 460) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790842, v24, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C113ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC113Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 790842LL);
        __debugbreak();
      }
    }
    if ( !v69 )
      goto LABEL_21;
    if ( !v25 )
    {
      if ( !v81 )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790888LL);
        __debugbreak();
      }
      v58 = v74;
      if ( (_DWORD)v74 )
      {
        result = v70;
        goto LABEL_104;
      }
      *(_QWORD *)(a8 + 68) = 0LL;
LABEL_105:
      *(_BYTE *)(a8 + 110) = 1;
      NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
      return 0xFFFFFFFFLL;
    }
    if ( *(_QWORD *)(a8 + 48) && !v79 )
    {
      NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
      v26 = *(_DWORD *)(a8 + 64);
      LODWORD(v73) = v26;
    }
    else
    {
LABEL_21:
      v26 = v73;
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
      && (v67 = *(_QWORD *)(a3 + 632), i << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v67) )
    {
      v27 = v76;
      if ( (v76 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v67 )
      {
        v68 = *(_BYTE *)(v77 + 488);
        if ( ((v67 + *(unsigned int *)(v77 + 480)) >> v68) - i < v76 )
        {
          v27 = ((v67 + *(unsigned int *)(v77 + 480)) >> v68) - i;
          v76 = v27;
        }
      }
    }
    else
    {
      v27 = v76;
    }
    v28 = *(_QWORD *)(a1 + 96);
    v29 = v27 << *(_BYTE *)(v28 + 488);
    if ( v29 - (unsigned __int64)(unsigned int)v75 < v19 )
    {
      v30 = v29 - (_DWORD)v75;
      if ( !v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          791004,
          (_DWORD)v75,
          *(_QWORD *)(a3 + 184) + 8LL,
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C11DCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11DCu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791004LL);
        __debugbreak();
      }
    }
    else
    {
      v30 = v19;
    }
    if ( !v25 )
      break;
    if ( !v78 && !(_DWORD)v75 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791024, 0, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C11F0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11F0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791024LL);
      __debugbreak();
    }
    if ( v19 != v30 || *a7 )
    {
      v31 = *a7;
      v32 = v72;
    }
    else
    {
      v31 = *a7;
      v32 = v72 | 0x100;
    }
    v33 = v73;
    v34 = v82;
    v35 = v32 | 0x200;
    if ( !v31 )
      v35 = v32;
    v72 = v35;
    *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                         a1,
                                                                         a2,
                                                                         a3,
                                                                         v82,
                                                                         (unsigned int)v75
                                                                       + (v78 << *(_BYTE *)(v28 + 488)),
                                                                         v73,
                                                                         v30,
                                                                         v35,
                                                                         a6);
    v36 = *(_QWORD *)(a8 + 80);
    v37 = 2LL * (unsigned int)*a7;
    if ( !*(_QWORD *)(v36 + 16LL * (unsigned int)*a7 + 8) )
      goto LABEL_40;
    LODWORD(v74) = v30 + v74;
    *(_DWORD *)(v36 + 8 * v37) = v33;
    *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v30;
LABEL_36:
    v38 = *(_DWORD *)(a8 + 68);
    v70 += v30;
    *(_DWORD *)(a8 + 72) = v38;
    v19 -= v30;
    LODWORD(v73) = v30 + v33;
    *(_DWORD *)(a8 + 68) = v30 + v38;
    v10 = v30 + v34;
    LODWORD(v75) = 0;
    v82 = v10;
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
      goto LABEL_40;
  }
  if ( v71 == 4 )
  {
    if ( (*(_DWORD *)(v28 + 4) & 0x10) == 0 )
      goto LABEL_40;
    v34 = v82;
    v33 = v73;
    goto LABEL_36;
  }
  if ( *a7 && (*(_DWORD *)(v28 + 4) & 0x10) == 0 )
  {
LABEL_40:
    result = v70;
  }
  else
  {
    NtfsFillIrpBuffer(a1, a2, v30, v26, 0);
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0
      && (*(_BYTE *)(a3 + 4) & 0x20) != 0
      && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000
      && !(unsigned __int8)NtfsReserveClusters(a1, 0) )
    {
      NtfsAllocateDiskFullContext(a1, v30, 0x272000C1268LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC1269u);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 791145LL);
      JUMPOUT(0x140060BAELL);
    }
    v59 = *(_DWORD *)(a8 + 68);
    *(_DWORD *)(a8 + 72) = v59;
    *(_DWORD *)(a8 + 68) = v30 + v59;
    result = v30 + v70;
  }
  if ( v69 )
  {
    v58 = v74;
LABEL_104:
    if ( !v58 )
      goto LABEL_105;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
