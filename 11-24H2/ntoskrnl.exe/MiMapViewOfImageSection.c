/*
 * XREFs of MiMapViewOfImageSection
 * Callers:
 *     MiFinalizeLagePageImageMapping
 *     MiMapImageInSystemProcess
 *     MiMapViewOfSection
 * Callees:
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MiAddSecureEntry
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiAllowImageMap
 *     MiArbitraryCodeBlocked
 *     MiCheckPurgeAndUpMapCount
 *     MiCommitVadMetadataBits
 *     MiControlAreaRequiresCharge
 *     MiCreateLargePageVad
 *     MiCreatePerSessionProtos
 *     MiDereferenceControlArea
 *     MiDereferencePerSessionProtos
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiInitializeFixupVad
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiIsVaRangeAvailable
 *     MiLoadUserSymbols
 *     MiLocateLockedVadEvent
 *     MiLockVad
 *     MiLogMapFileEvent
 *     MiMapImageScpCfgPages
 *     MiMapUserLargePages
 *     MiReadVadFlags2
 *     MiReferenceActiveSubsection
 *     MiReferenceControlAreaFile
 *     MiReferenceFileObjectForMap
 *     MiReferenceVad
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiRemoveVadEvent
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSecureVad
 *     MiSelectUserAddress
 *     MiSoftFaultMappedView
 *     MiUnlockVad
 *     MiUnmapVad
 *     MiUpdatePrivateDemandZeroView
 *     MiUpdateVadStartVpn
 *     MiWriteVadFlags2
 *     MmUnsecureVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsCallImageNotifyRoutines
 *     PsGetSessionIdEx
 *     PsIsImageNotifyEnabled
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfImageSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        __int64 a5,
        int a6,
        int a7,
        char a8)
{
  __int64 v10; // r11
  int v11; // r15d
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r14
  int v14; // edx
  int v15; // edx
  __int64 v16; // r9
  bool v17; // zf
  unsigned __int64 v18; // rdi
  unsigned int v19; // ebx
  __int64 v20; // rdx
  unsigned __int16 v21; // cx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r10
  int v26; // edx
  int v27; // edi
  ULONG_PTR v28; // rdx
  int v29; // r8d
  _QWORD *Pool; // rax
  _OWORD *v31; // r14
  int v32; // eax
  int v33; // edi
  unsigned int v34; // ecx
  int v35; // ecx
  unsigned int v36; // eax
  int v37; // eax
  struct _KTHREAD *CurrentThread; // rsi
  int v39; // eax
  unsigned __int64 v40; // r15
  ULONG_PTR v41; // r15
  unsigned __int64 v42; // rdx
  int v43; // r9d
  __int64 v44; // rdx
  int v45; // eax
  char v46; // rax^4
  _QWORD *v47; // r8
  unsigned __int64 j; // rcx
  unsigned __int64 v49; // rax
  __int64 *v50; // r14
  int LargePageVad; // esi
  int v52; // eax
  ULONG_PTR v53; // r14
  unsigned int v54; // ebx
  char VadFlags2; // di
  __int64 v56; // r8
  __int64 v57; // r15
  __int64 result; // rax
  int IsVaRangeAvailable; // eax
  __int64 v60; // r9
  unsigned __int64 v61; // rdi
  __int64 v62; // rdx
  unsigned int v63; // edx
  int v64; // r8d
  int v65; // eax
  __int64 v66; // r9
  unsigned __int64 v67; // r10
  int v68; // eax
  int v69; // ecx
  unsigned __int64 v70; // r15
  unsigned __int64 v71; // rcx
  int v72; // eax
  unsigned __int64 v73; // rsi
  __int64 v74; // r8
  unsigned int v75; // eax
  _QWORD *v76; // rax
  int v77; // eax
  unsigned __int64 v78; // rdx
  __int64 v79; // rax
  __int16 v80; // ax
  _OWORD *v81; // rax
  ULONG_PTR v82; // rsi
  __int64 i; // rcx
  __int16 v84; // dx
  unsigned __int16 v85; // cx
  unsigned int SessionId; // eax
  unsigned int v87; // eax
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  int v90; // r9d
  unsigned __int64 v91; // rax
  void *v92; // rcx
  unsigned __int64 v93; // r8
  unsigned __int64 LockedVadEvent; // rax
  char v95; // cl
  unsigned __int64 v96; // r8
  __int64 v97; // r14
  unsigned int v98; // esi
  unsigned __int64 v99; // rax
  int v100; // eax
  __int16 v101; // cx
  void *v102; // rcx
  unsigned __int64 v103; // [rsp+58h] [rbp-A8h]
  __int64 v104; // [rsp+58h] [rbp-A8h]
  unsigned int v105; // [rsp+60h] [rbp-A0h]
  __int64 v106; // [rsp+68h] [rbp-98h]
  unsigned __int64 v107; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *v108; // [rsp+78h] [rbp-88h]
  unsigned __int64 v109; // [rsp+80h] [rbp-80h]
  unsigned __int64 v110; // [rsp+88h] [rbp-78h]
  unsigned __int16 v111; // [rsp+90h] [rbp-70h]
  unsigned __int64 v112; // [rsp+98h] [rbp-68h]
  unsigned __int64 v113; // [rsp+A0h] [rbp-60h]
  _QWORD *v114; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v115; // [rsp+B0h] [rbp-50h]
  __int64 v116; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v117; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v118; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v119; // [rsp+D8h] [rbp-28h]
  __int128 v120; // [rsp+E8h] [rbp-18h]
  __int64 v121; // [rsp+F8h] [rbp-8h]
  __int64 v122; // [rsp+100h] [rbp+0h]
  unsigned __int64 v123[10]; // [rsp+110h] [rbp+10h] BYREF
  int v124; // [rsp+160h] [rbp+60h]
  unsigned __int16 v126; // [rsp+1C8h] [rbp+C8h]

  v107 = 0LL;
  v114 = 0LL;
  v117 = 0LL;
  memset_0(v123, 0, 0x58uLL);
  v10 = *(_QWORD *)a1;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 88);
  v13 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v14 = *(_DWORD *)(a2 + 40) >> 22;
  v121 = 0LL;
  v15 = v14 & 2;
  v106 = v10;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v16 = *(_QWORD *)(v10 + 56);
  v116 = v16;
  if ( dword_140E2D8F8
    && dword_140E2D8FC == *(_DWORD *)(v16 + 60)
    && dword_140E2D900 == *(_DWORD *)(*(_QWORD *)(v10 + 56) + 68LL) )
  {
    __debugbreak();
  }
  v17 = (*(_DWORD *)(a1 + 56) & 0x20000000) == 0;
  v18 = *(_QWORD *)(v10 + 32);
  v112 = *(_QWORD *)(v10 + 48);
  v113 = v18;
  if ( !v17 || (v19 = v15, (*(_DWORD *)(v12 + 1532) & 0x2000) != 0) )
  {
    v19 = v15;
    if ( !_bittest16((const signed __int16 *)(v10 + 12), 0xEu) )
    {
      v11 = 1;
      v19 = v15 | 5;
    }
  }
  v20 = *(unsigned __int16 *)(a2 + 58);
  v21 = *(_WORD *)(v12 + 1772);
  v22 = (unsigned __int16)v20;
  v111 = v21;
  v126 = v20;
  if ( !(_WORD)v20 )
  {
    v68 = *(_DWORD *)(v12 + 1532);
    if ( (v68 & 0x1000) != 0 || (v68 & 1) != 0 )
    {
      v22 = *(unsigned __int16 *)(v16 + 48);
      v126 = *(_WORD *)(v16 + 48);
    }
    else
    {
      v22 = v21;
      v126 = v21;
    }
  }
  v23 = *(unsigned __int16 *)(v16 + 48);
  if ( (_WORD)v22 != (_WORD)v23 )
  {
    if ( (unsigned int)PdcCreateWatchdogAroundClientCall(v23, v20, v22, v16) )
    {
      v19 |= 4u;
      v11 |= 2u;
    }
    else
    {
      if ( v84 )
      {
        return 3221225659LL;
      }
      v126 = v85;
    }
  }
  if ( (*(_BYTE *)(v12 + 368) & 1) != 0 && (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v24 = *(_QWORD *)(a2 + 16);
  v25 = *(_QWORD *)(a2 + 24);
  v26 = *(_DWORD *)(a2 + 40);
  v109 = v24;
  v110 = v25;
  if ( (v26 & 0x20000000) != 0 )
  {
    if ( v18 < 0x100000000LL || v19 >= 4 )
    {
      return 3221225496LL;
    }
    v19 = v19 & 0xFFFFFFFC | 1;
    v11 = 0;
    if ( (*(_BYTE *)(v16 + 44) & 1) != 0 )
    {
      return 3221226089LL;
    }
    v24 = 0x200000LL;
    v25 = (v25 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
    v109 = 0x200000LL;
    v110 = v25;
  }
  if ( !a5 || (*(_DWORD *)(a5 + 56) & 0x80000) != 0 || (v26 & 0x40000) != 0 )
  {
    if ( a7 != 1 )
    {
      return 3221225541LL;
    }
    v19 |= 0x400u;
  }
  v27 = 0;
  if ( dword_140E2D92C
    && (*(_BYTE *)(*(_QWORD *)(v10 + 56) + 76LL) & 0x40) != 0
    && (v19 & 0x400) == 0
    && v24 != 0x200000 )
  {
    if ( (v25 >> 12) + ((v25 & 0xFFF) != 0) == *(_DWORD *)(v10 + 8)
      && (*(_BYTE *)(v12 + 2012) & 4) == 0
      && (a8 & 0x10) == 0 )
    {
      if ( (unsigned int)dword_140E2D92C + v25 < v25 )
      {
        return 3221225503LL;
      }
      v110 = (unsigned int)dword_140E2D92C + v25;
      v27 = 32;
    }
    else
    {
      LOBYTE(v65) = MiDoesImageContainFunctionOverrideFixups(a1);
      if ( v65 && (*a4 || v67 > ((*(unsigned int *)(v66 + 64) + 4095LL) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        v19 |= 4u;
        v11 |= 1u;
      }
    }
  }
  if ( v19 < 0x400 )
  {
    result = MiAllowImageMap(v12, a5, a1, v116);
    if ( (int)result < 0 )
    {
      return result;
    }
    v69 = *(_DWORD *)(v12 + 1872);
    if ( (v69 & 0x10) != 0 && (*(_BYTE *)(v116 + 51) & 4) == 0 )
    {
      if ( (*(_BYTE *)(v116 + 44) & 1) != 0 )
      {
        if ( (v69 & 8) != 0 )
        {
          return 3221226089LL;
        }
      }
      else
      {
        v19 |= 1u;
      }
    }
    v10 = v106;
  }
  if ( (v19 & 0x400) != 0
    || _bittest16((const signed __int16 *)(v10 + 12), 0xEu) && (*(_DWORD *)(v12 + 1872) & 0x40) == 0 )
  {
    v19 = v19 & 0xFFFFFFFC | 1;
  }
  if ( (a8 & 4) != 0 || v12 == PsSecureSystemProcess )
  {
    v11 = 0;
    v19 &= 0xFFFFFFF9;
  }
  if ( !*(_QWORD *)(v13 + 32) || _bittest((const signed __int32 *)(a1 + 56), 0xBu) )
  {
    if ( (v19 & 4) == 0 )
    {
      v11 = 0;
      v19 &= ~2u;
      goto LABEL_26;
    }
    return 3221225496LL;
  }
LABEL_26:
  v115 = 0LL;
  if ( (v19 & 0x400) == 0 )
  {
    for ( i = a1 + 128; i; i = *(_QWORD *)(i + 16) )
    {
      if ( (*(_BYTE *)(i + 32) & 0xEu) >= 0xC )
      {
        result = MiArbitraryCodeBlocked(*(_QWORD *)(a2 + 96));
        if ( (int)result < 0 )
        {
          return result;
        }
        break;
      }
    }
  }
  v122 = a1 + 128;
  MiCheckPurgeAndUpMapCount(a1);
  if ( v11 )
  {
    v29 = 1231315286;
    v28 = 8
        * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
         + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
         + 21LL);
  }
  else
  {
    v28 = 136LL;
    v29 = 543449430;
  }
  Pool = MiAllocatePool(0x40uLL, v28, v29);
  v31 = Pool;
  if ( !Pool )
  {
    MiDereferenceControlArea(a1);
    return 3221225626LL;
  }
  if ( v11 )
  {
    v19 |= 8u;
  }
  Pool[2] = -2LL;
  *Pool = -2LL;
  Pool[1] = -2LL;
  v32 = 0;
  if ( a6 == 1 )
  {
    v32 = 4;
  }
  v33 = v32 | v27;
  v34 = v31[3] & 0xFFFFFF8F | 0x20;
  *((_DWORD *)v31 + 12) = v34;
  *((_DWORD *)v31 + 12) = v34 ^ (v34 ^ (*(_DWORD *)(a2 + 52) << 12)) & 0x7F000;
  if ( a5 )
  {
    *((_QWORD *)v31 + 16) = MiReferenceFileObjectForMap(a5);
    if ( *(int *)(a5 + 60) < 0 )
    {
      v33 |= 8u;
    }
  }
  v35 = v33;
  v36 = v31[3] & 0xFFFFF0FF;
  *((_QWORD *)v31 + 5) = 0LL;
  v37 = v36 | 0x80;
  *((_DWORD *)v31 + 12) = v37;
  if ( (v19 & 0x400) == 0 )
  {
    v78 = v112;
    *((_DWORD *)v31 + 12) = v37 | 0x380;
    v33 |= 0x10u;
    v79 = *(_QWORD *)(v12 + 368);
    *((_DWORD *)v31 + 13) = v78;
    *((_BYTE *)v31 + 34) = BYTE4(v78);
    if ( (v79 & 1) == 0 )
    {
      v33 = v35;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v39 = *(_DWORD *)(a2 + 60);
  v105 = 0;
  v108 = CurrentThread;
  if ( (v39 & 1) == 0 || v109 == 0x200000 )
  {
    v40 = v113 + *(unsigned int *)a4;
    v103 = v40;
    v107 = v40;
    if ( v109 == 0x200000 )
    {
      v91 = v110 >> 12;
      *((_DWORD *)v31 + 13) = v110 >> 12;
      *((_BYTE *)v31 + 34) = BYTE4(v91);
      v33 |= 1u;
      LargePageVad = MiCreateLargePageVad(v12, (__int64)v31, 0LL, 0LL);
      if ( LargePageVad < 0 )
      {
        v92 = (void *)*((_QWORD *)v31 + 16);
        if ( v92 )
        {
          ObfDereferenceObjectWithTag(v92, 'cSmM');
        }
        MiDereferenceControlArea(a1);
        ExFreePoolWithTag(v31, 0);
        return (unsigned int)LargePageVad;
      }
      CurrentThread = v108;
    }
  }
  else
  {
    v40 = *a3;
    v103 = *a3;
    v107 = *a3;
  }
  MiWriteVadFlags2((__int64)v31, v33, 1);
  if ( (v31[3] & 0xF80) == 0x380
    && *(_QWORD *)(v12 + 464)
    && (*(_DWORD *)(v12 + 1532) & 0x1000) == 0
    && (*(_BYTE *)(v12 + 368) & 1) == 0
    && PsIsImageNotifyEnabled() )
  {
    v19 |= 0x800u;
  }
  v124 = 32;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v12);
  if ( (*(_DWORD *)(v12 + 500) & 0x20) != 0 )
  {
    LargePageVad = -1073741558;
LABEL_201:
    v41 = (ULONG_PTR)v31;
LABEL_239:
    v50 = (__int64 *)a1;
    goto LABEL_211;
  }
  if ( (*(_DWORD *)(a2 + 60) & 1) != 0 && v109 != 0x200000 )
  {
    if ( (unsigned int)MiIsVaRangeAvailable(v12, v40, v110, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
    {
      goto LABEL_45;
    }
    LargePageVad = -1073741800;
    goto LABEL_201;
  }
  if ( v110 > 0x7FFFFFFF0000LL )
  {
    LargePageVad = -1073741801;
    goto LABEL_201;
  }
  if ( (v19 & 1) != 0 )
  {
    v60 = 0LL;
  }
  else
  {
    IsVaRangeAvailable = MiIsVaRangeAvailable(v12, v40, v110, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
    v60 = 0LL;
    if ( IsVaRangeAvailable )
    {
      goto LABEL_45;
    }
  }
  v70 = *(_QWORD *)(a2 + 8);
  v71 = 0LL;
  v112 = 0LL;
  if ( v113 < 0x100000000LL && v70 >= 0x100000000LL && (*(_WORD *)(v106 + 12) & 0x4000) == 0 )
  {
    v70 = 0xFFFFFFFFLL;
  }
  if ( *(__int16 *)(v106 + 12) < 0 )
  {
    if ( !*(_QWORD *)(v12 + 784) || (v80 = *(_WORD *)(v12 + 1772), v80 != 332) && v80 != 452 )
    {
      v71 = 0x100000000LL;
      v112 = 0x100000000LL;
    }
  }
  if ( *(_QWORD *)a2 >= v70 )
  {
    LargePageVad = -1073741801;
LABEL_236:
    v93 = *(_QWORD *)(a2 + 8);
    if ( v70 != v93 )
    {
      LargePageVad = MiSelectUserAddress(
                       *(_DWORD *)(a2 + 40),
                       *(_QWORD *)a2,
                       v93,
                       v110,
                       v109,
                       v112,
                       (*((_DWORD *)v31 + 12) >> 7) & 0x1F,
                       0,
                       (__int64 *)&v114,
                       &v107);
      v103 = v107;
    }
    v41 = (ULONG_PTR)v31;
    if ( LargePageVad < 0 )
    {
      goto LABEL_239;
    }
    goto LABEL_128;
  }
  v72 = MiSelectUserAddress(
          *(_DWORD *)(a2 + 40),
          *(_QWORD *)a2,
          v70,
          v110,
          v109,
          v71,
          (*((_DWORD *)v31 + 12) >> 7) & 0x1F,
          0,
          (__int64 *)&v114,
          &v107);
  v60 = 0LL;
  LargePageVad = v72;
  v103 = v107;
  if ( v72 < 0 )
  {
    goto LABEL_236;
  }
LABEL_128:
  if ( v109 == 0x200000 )
  {
    v73 = v110;
    v74 = *(_QWORD *)(a2 + 24);
    if ( v110 - v74 >= 0x10000 )
    {
      v75 = ExGenRandom(1);
      v74 = *(_QWORD *)(a2 + 24);
      v115 = v75 % ((v73 - v74) >> 16);
    }
    LockedVadEvent = MiLocateLockedVadEvent((__int64)v31, 16, v74, v60);
    v95 = v115;
    *(_QWORD *)(LockedVadEvent + 16) = v96 >> 12;
    *(_BYTE *)(LockedVadEvent + 8) = v95;
  }
LABEL_45:
  v41 = (ULONG_PTR)v31;
  v42 = v103;
  if ( v103 - *(unsigned int *)a4 != v113 )
  {
    v105 = 1073741827;
    if ( (v19 & 2) != 0 )
    {
      if ( (v19 & 8) != 0 )
      {
        goto LABEL_165;
      }
      v81 = MiAllocatePool(
              0x40uLL,
              8
            * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
             + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
             + 21LL),
              1231315286);
      v82 = (ULONG_PTR)v81;
      if ( v81 )
      {
        *v81 = *v31;
        v81[1] = v31[1];
        v81[2] = v31[2];
        v81[3] = v31[3];
        v81[4] = v31[4];
        v81[5] = v31[5];
        v81[6] = v31[6];
        v81[7] = v31[7];
        *((_QWORD *)v81 + 16) = *((_QWORD *)v31 + 16);
        ExFreePoolWithTag(v31, 0);
        v19 |= 8u;
        v41 = v82;
      }
      v42 = v103;
      if ( (v19 & 8) != 0 )
      {
LABEL_165:
        v105 = 1073741878;
      }
    }
  }
  v113 = v42 >> 12;
  v112 = (v42 + v110 - 1) >> 12;
  MiUpdateVadStartVpn(v41, v42 >> 12);
  v44 = v122;
  *(_DWORD *)(v41 + 28) = v45;
  *(_BYTE *)(v41 + 33) = v46;
  for ( j = *v47 >> 12; ; j -= v49 )
  {
    v49 = *(unsigned int *)(v44 + 44);
    if ( j < v49 )
    {
      break;
    }
    v44 = *(_QWORD *)(v44 + 16);
  }
  *(_QWORD *)(v41 + 72) = v44;
  *(_QWORD *)(v41 + 80) = *(_QWORD *)(v44 + 8) + 8 * j;
  *(_QWORD *)(v41 + 88) = *(_QWORD *)(v106 + 64) + 8 * (*(unsigned int *)(v106 + 8) - 1LL);
  if ( (v19 & 8) != 0 )
  {
    MiInitializeFixupVad(v41, v43, (*(_DWORD *)(v12 + 1532) >> 13) & 1);
  }
  if ( *(_DWORD *)(a2 + 52) )
  {
    *(_BYTE *)(*(_QWORD *)(v12 + 1040) + 1060LL) = 1;
  }
  v50 = (__int64 *)a1;
  if ( (*(_DWORD *)(a1 + 56) & 0x8000000) != 0 )
  {
    SessionId = PsGetSessionIdEx(v12);
    LargePageVad = MiCreatePerSessionProtos((_QWORD *)a1, SessionId);
    if ( LargePageVad < 0 )
    {
      goto LABEL_211;
    }
    v19 |= 0x100u;
  }
  if ( (v33 & 0x10) != 0 )
  {
    v97 = *(unsigned int *)(v41 + 52);
    v98 = *(unsigned __int8 *)(v41 + 34);
    v99 = (v97 | ((unsigned __int64)v98 << 32)) + MiUpdatePrivateDemandZeroView(v12, v41, 0);
    *(_DWORD *)(v41 + 52) = v99;
    *(_BYTE *)(v41 + 34) = BYTE4(v99);
    v123[1] = (unsigned __int64)v108;
    MiInsertVadEvent(v41, v123, 0);
    v19 |= 0x40u;
    v50 = (__int64 *)a1;
    v103 = v107;
  }
  LargePageVad = MiInsertSharedCommitNode((__int64)v50, v12, 0);
  if ( LargePageVad < 0 )
  {
    goto LABEL_211;
  }
  v19 |= 0x80u;
  v52 = MiControlAreaRequiresCharge((__int64)v50, (a8 & 8) != 0);
  if ( !v52 )
  {
    LargePageVad = -1073740277;
    goto LABEL_211;
  }
  if ( v52 == 2 )
  {
    LargePageVad = MiReferenceActiveSubsection(v50 + 16, (a8 & 8) != 0 ? 264 : 8, 0x11u);
    if ( LargePageVad < 0 )
    {
      goto LABEL_211;
    }
    v19 |= 0x200u;
  }
  LargePageVad = MiInsertVadCharges(v41, v12);
  if ( LargePageVad < 0 )
  {
LABEL_211:
    if ( (v19 & 0x100) != 0 )
    {
      v87 = PsGetSessionIdEx(v12);
      MiDereferencePerSessionProtos(v50, v87);
    }
    if ( (v19 & 0x200) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges((__int64)v50);
    }
    if ( (v19 & 0x80u) != 0 )
    {
      MiRemoveSharedCommitNode((__int64)v50, v12, 0);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v108, v12);
    if ( (v19 & 0x40) != 0 )
    {
      MiRemoveVadEvent(v41, v123);
    }
    if ( v41 )
    {
      if ( v109 == 0x200000 )
      {
        MiReleaseVadEventBlocks(v41, 0);
      }
      v102 = *(void **)(v41 + 128);
      if ( v102 )
      {
        ObfDereferenceObjectWithTag(v102, 'cSmM');
      }
      ExFreePoolWithTag((PVOID)v41, 0);
    }
    MiDereferenceControlArea((__int64)v50);
    return (unsigned int)LargePageVad;
  }
  if ( (v19 & 8) != 0 )
  {
    ++*(_QWORD *)(*(_QWORD *)(v12 + 1040) + 1088LL);
    v103 = v107;
  }
  MiInsertVad(v41, v12, 0);
  v53 = 0LL;
  if ( v109 == 0x200000 )
  {
    MiLockVad((__int64)v108, v41);
    LargePageVad = MiMapUserLargePages(v41, 0, 0, 0LL);
    if ( LargePageVad < 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v108, v12);
      goto LABEL_133;
    }
    MiUnlockVad((__int64)v108, v41);
  }
  if ( v114 )
  {
    MiAdvanceVadHint(v113, v112, v114);
  }
  v104 = (v115 << 16) + v103;
  v107 = v104;
  *a3 = v104;
  if ( *(_BYTE *)(v116 + 50) && v126 != v111 )
  {
    v19 |= 0x1000u;
    if ( *(_QWORD *)(v12 + 784) && *(_WORD *)(v116 + 48) == 0x8664 )
    {
      v19 &= ~0x1000u;
    }
    v100 = v105;
    if ( (v19 & 0x1000) != 0 )
    {
      v100 = 1073741838;
    }
    v105 = v100;
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    MiLogMapFileEvent(v41, 0x425u);
  }
  if ( (v33 & 0x20) != 0 )
  {
    LOBYTE(v77) = MiDoesImageContainFunctionOverrideFixups(a1);
    if ( v77 )
    {
      MiMapImageScpCfgPages(v12, v41);
    }
  }
  v54 = v19 | 0x10;
  if ( (v54 & 0x400) == 0 )
  {
    if ( (NtGlobalFlag & 0x40000) != 0 )
    {
      v88 = v105 - 1073741827;
      if ( (unsigned int)v88 > 0x33 || (v89 = 0x8000000000801LL, !_bittest64(&v89, v88)) )
      {
        if ( ((__int64)v108[1].Queue & 0x20) == 0 )
        {
          v101 = *(_WORD *)(v106 + 12);
          if ( (v101 & 0x800) == 0 && (*(_BYTE *)(v106 + 14) & 0x20) != 0 )
          {
            *(_WORD *)(v106 + 12) = v101 | 0x800;
            MiLoadUserSymbols(a1, v104, v12);
          }
        }
      }
    }
    VadFlags2 = MiReadVadFlags2(v41);
    if ( (v54 & 0x800) != 0 )
    {
      BYTE8(v118) = 3;
      if ( (VadFlags2 & 8) != 0 )
      {
        v63 = DWORD2(v118) & 0xFFF80FFF;
      }
      else
      {
        v63 = DWORD2(v118) ^ ((unsigned __int16)(*(unsigned __int8 *)(v56 + 15) << 12) ^ WORD4(v118)) & 0xF000 ^ ((*(unsigned __int8 *)(v56 + 15) << 12) ^ DWORD2(v118) ^ ((unsigned __int16)(*(unsigned __int8 *)(v56 + 15) << 12) ^ WORD4(v118)) & 0xF000) & 0x70000;
        v104 = v107;
      }
      DWORD2(v118) = v63 ^ (v63 ^ (v54 >> 1)) & 0x800;
      *(_QWORD *)&v119 = v104;
      *(_QWORD *)&v120 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(a2 + 24) != _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 24), -1LL, -1LL) )
      {
        DWORD2(v118) |= 0x80000u;
      }
      DWORD2(v119) = 0;
      DWORD2(v120) = 0;
      v53 = MiReferenceControlAreaFile(a1);
      LOWORD(v54) = v54 | 0x20;
      v104 = v107;
    }
    if ( *(_DWORD *)(a2 + 120) || (VadFlags2 & 0x10) != 0 || *(_QWORD *)(a2 + 72) || (*(_DWORD *)(a2 + 64) & 2) != 0 )
    {
      LOWORD(v54) = v54 | 0x20;
    }
  }
  if ( (v54 & 0x20) != 0 )
  {
    MiLockVad((__int64)v108, v41);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v108, v12);
    LOWORD(v54) = v54 & 0xFFEF;
    if ( (MiReadVadFlags2(v41) & 0x10) != 0 )
    {
      MiUpdatePrivateDemandZeroView(v12, v41, 1);
      MiRemoveVadEvent(v41, v123);
      LOWORD(v54) = v54 & 0xFFBF;
    }
    v61 = 0LL;
    if ( (v54 & 0x400) == 0 )
    {
      v64 = *(_DWORD *)(a2 + 120);
      if ( v64 )
      {
        LargePageVad = MiCommitVadMetadataBits(v41, 0LL, v64);
        if ( LargePageVad < 0 )
        {
          goto LABEL_133;
        }
      }
    }
    if ( !*(_QWORD *)(a2 + 72) )
    {
      v61 = v117;
      goto LABEL_93;
    }
    v90 = *(_DWORD *)(a2 + 68);
    if ( v90 == 4 || (unsigned int)(v90 - 1) <= 1 || v90 == -2147483647 )
    {
      LargePageVad = MiSecureVad(v41, v104, *(_QWORD *)(a2 + 24), v90, 0, &v117);
      if ( LargePageVad >= 0 )
      {
        **(_QWORD **)(a2 + 72) = qword_140E2DC00 ^ v117 ^ v12;
LABEL_93:
        if ( (v54 & 0x800) == 0
          || (v61 = (unsigned __int64)MiAddSecureEntry(v41, v113 << 12, (v112 << 12) | 0xFFF, -2147483647, 0)) != 0 )
        {
          if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
          {
            MiSoftFaultMappedView(v41);
          }
          v62 = v41;
          v57 = (__int64)v108;
          MiUnlockVad((__int64)v108, v62);
          if ( (v54 & 0x800) != 0 )
          {
            PsCallImageNotifyRoutines((PUNICODE_STRING)(v53 + 88), v12, (__int64)&v118, v53);
            ObfDereferenceObjectWithTag((PVOID)v53, 'cSmM');
          }
          if ( v61 )
          {
            MmUnsecureVirtualMemory((HANDLE)(qword_140E2DC00 ^ v61 ^ v12));
          }
          goto LABEL_75;
        }
        LargePageVad = -1073741670;
      }
    }
    else
    {
      LargePageVad = -1073741755;
    }
LABEL_133:
    MiReferenceVad(v41);
    if ( v53 )
    {
      ObfDereferenceObjectWithTag((PVOID)v53, 'cSmM');
    }
    MiUnmapVad(v41, 0LL);
    v76 = *(_QWORD **)(a2 + 72);
    if ( v76 )
    {
      *v76 = 0LL;
    }
    return (unsigned int)LargePageVad;
  }
  v57 = (__int64)v108;
LABEL_75:
  if ( (v54 & 0x10) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED(v57, v12);
  }
  if ( (v54 & 0x400) == 0 && a5 && (*(_BYTE *)(v12 + 368) & 1) == 0 )
  {
    *(_DWORD *)(a2 + 60) |= 4u;
  }
  return v105;
}
