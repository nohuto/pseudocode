/*
 * XREFs of NtfsPrepareSimpleBuffers
 * Callers:
 *     NtfsPrepareBuffers
 * Callees:
 *     Feature_2576057656__private_IsEnabledDeviceUsageNoInline
 *     LfsCheckWriteThroughIo
 *     memmove
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsEncryptBuffers
 *     NtfsFillIrpBuffer
 *     NtfsLookupAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReserveClusters
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransformUsaBlock
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        int a6,
        int *a7,
        __int64 a8)
{
  _MDL *BugCheckOnFailure; // r11
  __int64 v10; // r15
  _IRP *v11; // r9
  char v12; // dl
  signed __int64 v14; // rdi
  __int16 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  char v18; // r14
  unsigned int v19; // r12d
  int v20; // eax
  LONGLONG i; // r15
  unsigned int v22; // eax
  void *v23; // rcx
  __int64 v24; // r9
  char v25; // r14
  unsigned int v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdi
  unsigned int v30; // edi
  int v31; // ecx
  int v32; // r10d
  int v33; // r14d
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 result; // rax
  signed __int64 v40; // rcx
  int v41; // r14d
  int v42; // eax
  PMDL MdlAddress; // r10
  int v44; // ecx
  char *UserBuffer; // r13
  __int64 v46; // rax
  void **v47; // r15
  unsigned int *v48; // r14
  ULONG v49; // ecx
  ULONG *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned int v53; // ecx
  bool v54; // al
  int v55; // r8d
  int v56; // ecx
  char *v57; // rax
  int v58; // edi
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  char *v63; // rdx
  unsigned int v64; // r14d
  unsigned int v65; // edi
  char *v66; // r13
  LONGLONG v67; // rdx
  char v68; // cl
  ULONG Priority[2]; // [rsp+28h] [rbp-B0h]
  __int64 v70; // [rsp+30h] [rbp-A8h]
  __int64 v71; // [rsp+38h] [rbp-A0h]
  __int64 v72; // [rsp+40h] [rbp-98h]
  char v73; // [rsp+50h] [rbp-88h]
  unsigned int v74; // [rsp+54h] [rbp-84h]
  char v75; // [rsp+58h] [rbp-80h]
  int v76; // [rsp+5Ch] [rbp-7Ch]
  _MDL *v77; // [rsp+60h] [rbp-78h] BYREF
  __int64 v78; // [rsp+68h] [rbp-70h]
  __int64 v79; // [rsp+70h] [rbp-68h]
  __int64 v80; // [rsp+78h] [rbp-60h] BYREF
  __int64 v81; // [rsp+80h] [rbp-58h]
  LONGLONG v82[2]; // [rsp+88h] [rbp-50h] BYREF
  char v83; // [rsp+E0h] [rbp+8h]
  char v85; // [rsp+F0h] [rbp+18h]
  __int64 v86; // [rsp+F8h] [rbp+20h]

  v86 = a4;
  BugCheckOnFailure = 0LL;
  v82[0] = 0LL;
  v80 = 0LL;
  v10 = a4;
  v11 = a2;
  v74 = 0;
  v12 = *(_BYTE *)(a1 + 28);
  v85 = *(_BYTE *)(a1 + 12) & 1;
  v14 = 0LL;
  v15 = -32513;
  v76 = 0;
  v75 = v12;
  v16 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v81 = v16;
  if ( v12 != 4 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
  {
    v76 = 8;
    if ( (dword_140099978 & 0x200000) != 0 )
    {
      v76 = 12;
    }
    else if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
    {
      v54 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 232));
      v56 = v55;
      if ( v54 )
      {
        v56 = 12;
      }
      v76 = v56;
    }
  }
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 460)) == -32768 )
  {
    v73 = 1;
  }
  else
  {
LABEL_2:
    v73 = 0;
  }
  v17 = *(_QWORD *)(a3 + 504);
  if ( v17 && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
  {
    v18 = 1;
    v83 = 1;
  }
  else
  {
    v18 = 0;
    v83 = 0;
    if ( *(_DWORD *)(a3 + 256) != 128 )
    {
      goto LABEL_7;
    }
    v83 = 0;
    if ( (a6 & 6) != 0 )
    {
      goto LABEL_7;
    }
  }
  v14 = *(_QWORD *)(a3 + 632);
  if ( _bittest16((const signed __int16 *)(a3 + 460), 0xEu) && !v17 && v14 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC0FC3u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000810, 0LL, 0LL, 790467LL);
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
    {
      return 0xFFFFFFFFLL;
    }
    v19 = Size;
    if ( v10 + (unsigned int)Size > v40 )
    {
      v19 = v40 - v10;
    }
  }
  if ( v12 == 4 && ((*(_DWORD *)(a3 + 512) & 8) != 0 || v18) )
  {
    v41 = *(_DWORD *)(a8 + 68);
    v42 = *(_DWORD *)(a8 + 76);
    LODWORD(v77) = v41;
    if ( v42 != v41 )
    {
      v19 = v42 - v41;
      goto LABEL_12;
    }
    MdlAddress = *(PMDL *)(a8 + 48);
    v44 = 32;
    if ( (v11->Flags & 2) == 0 )
    {
      v44 = 16;
    }
    if ( !MdlAddress )
    {
      UserBuffer = *(char **)(a8 + 56);
      if ( UserBuffer )
      {
        goto LABEL_63;
      }
      MdlAddress = v11->MdlAddress;
      if ( (v11->Flags & 2) != 0 )
      {
        v44 = 32;
      }
      if ( !MdlAddress )
      {
        UserBuffer = (char *)v11->UserBuffer;
        goto LABEL_63;
      }
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      UserBuffer = (char *)MdlAddress->MappedSystemVa;
    }
    else
    {
      v57 = (char *)MmMapLockedPagesSpecifyCache(
                      MdlAddress,
                      0,
                      MmCached,
                      0LL,
                      (ULONG)BugCheckOnFailure,
                      v44 | 0x40000000u);
      v11 = a2;
      BugCheckOnFailure = 0LL;
      UserBuffer = v57;
    }
LABEL_63:
    v46 = *(_QWORD *)(a8 + 32);
    v47 = (void **)(a8 + 32);
    v48 = (unsigned int *)(a8 + 40);
    if ( v46 && *v48 >= v19 )
    {
      goto LABEL_71;
    }
    v49 = *v48;
    v50 = (ULONG *)(a8 + 40);
    v78 = a8 + 40;
    v77 = BugCheckOnFailure;
    v79 = a8 + 40;
    if ( v19 <= v49 )
    {
      if ( v46 )
      {
LABEL_68:
        if ( *v48 < v19 )
        {
          v19 = *v48;
          if ( !v85 )
          {
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 790571LL);
          }
        }
        else if ( !v85 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
        }
LABEL_71:
        if ( v83 )
        {
          if ( !UserBuffer )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC104Au);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 790602LL);
          }
          v61 = *(unsigned int *)(a3 + 200);
          v62 = *(unsigned int *)(a8 + 64);
          v10 = v86;
          if ( (v61 & 0x6000000) == 0 )
          {
            NtfsEncryptBuffers((__int64)&UserBuffer[v62], a3, v86, v19, (__int64)&UserBuffer[v62], *(_QWORD *)(a8 + 32));
            goto LABEL_80;
          }
          v63 = &UserBuffer[v62];
          if ( ((v61 & 0x2000000) == 0 || v86 >= v14) && ((v61 & 0x4000000) == 0 || v86 + v19 < v14) )
          {
            memmove(*(void **)(a8 + 32), v63, v19);
            goto LABEL_80;
          }
          if ( v86 + v19 > v14 )
          {
            if ( v86 >= v14 )
            {
              v64 = v19;
              v65 = (unsigned int)BugCheckOnFailure;
            }
            else
            {
              v64 = v19 + v86 - v14;
              v65 = v14 - v86;
            }
          }
          else
          {
            v64 = (unsigned int)BugCheckOnFailure;
            v65 = v19;
          }
          v66 = &v63[v65];
          if ( (v61 & 0x2000000) != 0 )
          {
            NtfsEncryptBuffers(v61, a3, v86, v65, (__int64)v63, *(_QWORD *)(a8 + 32));
            memmove((void *)(v65 + *(_QWORD *)(a8 + 32)), v66, v64);
          }
          else
          {
            memmove(*(void **)(a8 + 32), v63, v65);
            NtfsEncryptBuffers(v65 + *(_QWORD *)(a8 + 32), a3, v65 + v86, v64, (__int64)v66, v65 + *(_QWORD *)(a8 + 32));
          }
        }
        else
        {
          if ( (unsigned int)Feature_2576057656__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *(_WORD *)a3 == 1798 )
            {
              v53 = *(_DWORD *)(v81 + 360);
            }
            else
            {
              v53 = *(_WORD *)a3 == 1797 ? *(_DWORD *)(v81 + 4836) : *(_DWORD *)(a3 + 736);
            }
            if ( !v53 || v19 < v53 || (v83 = 0, v19 % v53) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xD5000C10CBLL,
                v52,
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(_QWORD *)(a3 + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD5000C10CBLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC10CBu);
              }
              NtfsRaiseStatusInternal(
                (_LIST_ENTRY *)a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(_LIST_ENTRY **)(a3 + 184),
                790731LL);
            }
          }
          NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), a3, v51, *(char **)(a8 + 32), v19, *(_DWORD *)(a8 + 64));
        }
        v10 = v86;
LABEL_80:
        BugCheckOnFailure = 0LL;
        LODWORD(v77) = 0;
        goto LABEL_11;
      }
      v78 = a8 + 40;
      v79 = a8 + 40;
      v47 = (void **)(a8 + 32);
    }
    if ( *(_QWORD *)(a8 + 48) )
    {
      v11->MdlAddress->ByteCount = v49;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), v11->MdlAddress, *v47);
      v48 = (unsigned int *)v79;
      v50 = (ULONG *)v78;
      a2->MdlAddress = *(PMDL *)(a8 + 48);
      a2->UserBuffer = *(PVOID *)(a8 + 56);
      *(_QWORD *)(a8 + 48) = 0LL;
      *v47 = 0LL;
    }
    *v48 = v19;
    NtfsCreateMdlAndBuffer(
      a1,
      (__int64)v50,
      2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      v50,
      &v77,
      v47);
    LODWORD(BugCheckOnFailure) = 0;
    *(_QWORD *)(a8 + 48) = a2->MdlAddress;
    *(_QWORD *)(a8 + 56) = a2->UserBuffer;
    a2->MdlAddress = v77;
    a2->UserBuffer = *v47;
    goto LABEL_68;
  }
  LODWORD(v77) = *(_DWORD *)(a8 + 64);
LABEL_11:
  *(_QWORD *)(a8 + 68) = BugCheckOnFailure;
  *(_DWORD *)(a8 + 76) = v19;
LABEL_12:
  LODWORD(v78) = (_DWORD)BugCheckOnFailure;
  *a7 = (int)BugCheckOnFailure;
  LODWORD(v79) = v10 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  while ( 1 )
  {
    if ( !v19 || *a7 == 8 )
    {
      goto LABEL_40;
    }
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
    v25 = NtfsLookupAllocation(a1, a3, i, v82, &v80);
    if ( !v25 )
    {
      v60 = *(_QWORD *)(a1 + 96);
      if ( (*(_DWORD *)(v60 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v60 + 48) && (*(_WORD *)(a3 + 460) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x6F000C113ALL,
          v24,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6F000C113ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC113Au);
        }
        NtfsRaiseStatusInternal(
          (_LIST_ENTRY *)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_LIST_ENTRY **)(a3 + 184),
          790842LL);
      }
    }
    if ( !v73 )
    {
      goto LABEL_21;
    }
    if ( !v25 )
    {
      if ( !v85 )
      {
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 790888LL);
      }
      v58 = v78;
      if ( (_DWORD)v78 )
      {
        result = v74;
        goto LABEL_104;
      }
      *(_QWORD *)(a8 + 68) = 0LL;
LABEL_105:
      *(_BYTE *)(a8 + 110) = 1;
      NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
      return 0xFFFFFFFFLL;
    }
    if ( *(_QWORD *)(a8 + 48) && !v83 )
    {
      NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
      v26 = *(_DWORD *)(a8 + 64);
      LODWORD(v77) = v26;
    }
    else
    {
LABEL_21:
      v26 = (unsigned int)v77;
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
      && (v67 = *(_QWORD *)(a3 + 632), i << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v67) )
    {
      v27 = v80;
      if ( (v80 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v67 )
      {
        v68 = *(_BYTE *)(v81 + 488);
        if ( ((v67 + *(unsigned int *)(v81 + 480)) >> v68) - i < v80 )
        {
          v27 = ((v67 + *(unsigned int *)(v81 + 480)) >> v68) - i;
          v80 = v27;
        }
      }
    }
    else
    {
      v27 = v80;
    }
    v28 = *(_QWORD *)(a1 + 96);
    v29 = v27 << *(_BYTE *)(v28 + 488);
    if ( v29 - (unsigned __int64)(unsigned int)v79 < v19 )
    {
      v30 = v29 - v79;
      if ( !v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x70000C11DCLL,
          (unsigned int)v79,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x70000C11DCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC11DCu);
        }
        NtfsRaiseStatusInternal(
          (_LIST_ENTRY *)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_LIST_ENTRY **)(a3 + 184),
          791004LL);
      }
    }
    else
    {
      v30 = v19;
    }
    if ( !v25 )
    {
      break;
    }
    if ( !v82[0] && !(_DWORD)v79 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x71000C11F0LL,
        (unsigned int)v79,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x71000C11F0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC11F0u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_LIST_ENTRY **)(a3 + 184),
        791024LL);
    }
    if ( v19 != v30 || *a7 )
    {
      v31 = *a7;
      v32 = v76;
    }
    else
    {
      v31 = *a7;
      v32 = v76 | 0x100;
    }
    v33 = (int)v77;
    v34 = v86;
    v35 = v32 | 0x200;
    if ( !v31 )
    {
      v35 = v32;
    }
    v76 = v35;
    LODWORD(v72) = a6;
    LODWORD(v71) = v35;
    LODWORD(v70) = v30;
    Priority[0] = (unsigned int)v77;
    *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                         a1,
                                                                         a2,
                                                                         a3,
                                                                         v86,
                                                                         (unsigned int)v79
                                                                       + (v82[0] << *(_BYTE *)(v28 + 488)),
                                                                         *(_QWORD *)Priority,
                                                                         v70,
                                                                         v71,
                                                                         v72);
    v36 = *(_QWORD *)(a8 + 80);
    v37 = 2LL * (unsigned int)*a7;
    if ( !*(_QWORD *)(v36 + 16LL * (unsigned int)*a7 + 8) )
    {
      goto LABEL_40;
    }
    LODWORD(v78) = v30 + v78;
    *(_DWORD *)(v36 + 8 * v37) = v33;
    *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v30;
LABEL_36:
    v38 = *(_DWORD *)(a8 + 68);
    v74 += v30;
    *(_DWORD *)(a8 + 72) = v38;
    v19 -= v30;
    LODWORD(v77) = v30 + v33;
    *(_DWORD *)(a8 + 68) = v30 + v38;
    v10 = v30 + v34;
    LODWORD(v79) = 0;
    v86 = v10;
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
    {
      goto LABEL_40;
    }
  }
  if ( v75 == 4 )
  {
    if ( (*(_DWORD *)(v28 + 4) & 0x10) == 0 )
    {
      goto LABEL_40;
    }
    v34 = v86;
    v33 = (int)v77;
    goto LABEL_36;
  }
  if ( *a7 && (*(_DWORD *)(v28 + 4) & 0x10) == 0 )
  {
LABEL_40:
    result = v74;
  }
  else
  {
    NtfsFillIrpBuffer(a1, a2, v30, v26, 0);
    if ( (a2->Flags & 2) != 0
      && (*(_BYTE *)(a3 + 4) & 0x20) != 0
      && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000
      && !NtfsReserveClusters(a1, a3, v86, v30, 0) )
    {
      NtfsAllocateDiskFullContext(a1, v30, 0x272000C1268LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC1269u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 791145LL);
    }
    v59 = *(_DWORD *)(a8 + 68);
    *(_DWORD *)(a8 + 72) = v59;
    *(_DWORD *)(a8 + 68) = v30 + v59;
    result = v30 + v74;
  }
  if ( v73 )
  {
    v58 = v78;
LABEL_104:
    if ( !v58 )
    {
      goto LABEL_105;
    }
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
