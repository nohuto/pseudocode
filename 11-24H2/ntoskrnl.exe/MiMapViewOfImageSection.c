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
  unsigned __int64 v59; // rdi
  __int64 v60; // rdx
  unsigned int v61; // edx
  int v62; // r8d
  int v63; // eax
  __int64 v64; // r9
  unsigned __int64 v65; // r10
  int v66; // eax
  int v67; // ecx
  unsigned __int64 v68; // r15
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rsi
  _QWORD *v71; // rax
  int v72; // eax
  unsigned __int64 v73; // rdx
  __int64 v74; // rax
  __int16 v75; // ax
  _OWORD *v76; // rax
  ULONG_PTR v77; // rsi
  __int64 i; // rcx
  __int16 v79; // dx
  unsigned __int16 v80; // cx
  unsigned int SessionId; // eax
  unsigned int v82; // eax
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // r9d
  unsigned __int64 v86; // rax
  void *v87; // rcx
  unsigned __int64 v88; // r8
  unsigned __int64 LockedVadEvent; // rax
  char v90; // cl
  unsigned __int64 v91; // r8
  __int64 v92; // r14
  unsigned int v93; // esi
  unsigned __int64 v94; // rax
  int v95; // eax
  __int16 v96; // cx
  void *v97; // rcx
  unsigned __int64 v98; // [rsp+58h] [rbp-A8h]
  __int64 v99; // [rsp+58h] [rbp-A8h]
  unsigned int v100; // [rsp+60h] [rbp-A0h]
  __int64 v101; // [rsp+68h] [rbp-98h]
  unsigned __int64 v102; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *v103; // [rsp+78h] [rbp-88h]
  unsigned __int64 v104; // [rsp+80h] [rbp-80h]
  unsigned __int64 v105; // [rsp+88h] [rbp-78h]
  unsigned __int16 v106; // [rsp+90h] [rbp-70h]
  unsigned __int64 v107; // [rsp+98h] [rbp-68h]
  unsigned __int64 v108; // [rsp+A0h] [rbp-60h]
  _QWORD *v109; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v110; // [rsp+B0h] [rbp-50h]
  __int64 v111; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v112; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v113; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v114; // [rsp+D8h] [rbp-28h]
  __int128 v115; // [rsp+E8h] [rbp-18h]
  __int64 v116; // [rsp+F8h] [rbp-8h]
  __int64 v117; // [rsp+100h] [rbp+0h]
  unsigned __int64 v118[10]; // [rsp+110h] [rbp+10h] BYREF
  int v119; // [rsp+160h] [rbp+60h]
  unsigned __int16 v121; // [rsp+1C8h] [rbp+C8h]

  v102 = 0LL;
  v109 = 0LL;
  v112 = 0LL;
  memset_0(v118, 0, 0x58uLL);
  v10 = *(_QWORD *)a1;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 88);
  v13 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v14 = *(_DWORD *)(a2 + 40) >> 22;
  v116 = 0LL;
  v15 = v14 & 2;
  v101 = v10;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v16 = *(_QWORD *)(v10 + 56);
  v111 = v16;
  if ( dword_140E2D8F8
    && dword_140E2D8FC == *(_DWORD *)(v16 + 60)
    && dword_140E2D900 == *(_DWORD *)(*(_QWORD *)(v10 + 56) + 68LL) )
  {
    __debugbreak();
  }
  v17 = (*(_DWORD *)(a1 + 56) & 0x20000000) == 0;
  v18 = *(_QWORD *)(v10 + 32);
  v107 = *(_QWORD *)(v10 + 48);
  v108 = v18;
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
  v106 = v21;
  v121 = v20;
  if ( !(_WORD)v20 )
  {
    v66 = *(_DWORD *)(v12 + 1532);
    if ( (v66 & 0x1000) != 0 || (v66 & 1) != 0 )
    {
      v22 = *(unsigned __int16 *)(v16 + 48);
      v121 = *(_WORD *)(v16 + 48);
    }
    else
    {
      v22 = v21;
      v121 = v21;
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
      if ( v79 )
      {
        return 3221225659LL;
      }
      v121 = v80;
    }
  }
  if ( (*(_BYTE *)(v12 + 368) & 1) != 0 && (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v24 = *(_QWORD *)(a2 + 16);
  v25 = *(_QWORD *)(a2 + 24);
  v26 = *(_DWORD *)(a2 + 40);
  v104 = v24;
  v105 = v25;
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
    v104 = 0x200000LL;
    v105 = v25;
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
      v105 = (unsigned int)dword_140E2D92C + v25;
      v27 = 32;
    }
    else
    {
      LOBYTE(v63) = MiDoesImageContainFunctionOverrideFixups(a1);
      if ( v63 && (*a4 || v65 > ((*(unsigned int *)(v64 + 64) + 4095LL) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        v19 |= 4u;
        v11 |= 1u;
      }
    }
  }
  if ( v19 < 0x400 )
  {
    result = MiAllowImageMap(v12, a5, a1, v111);
    if ( (int)result < 0 )
    {
      return result;
    }
    v67 = *(_DWORD *)(v12 + 1872);
    if ( (v67 & 0x10) != 0 && (*(_BYTE *)(v111 + 51) & 4) == 0 )
    {
      if ( (*(_BYTE *)(v111 + 44) & 1) != 0 )
      {
        if ( (v67 & 8) != 0 )
        {
          return 3221226089LL;
        }
      }
      else
      {
        v19 |= 1u;
      }
    }
    v10 = v101;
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
  v110 = 0LL;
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
  v117 = a1 + 128;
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
    v73 = v107;
    *((_DWORD *)v31 + 12) = v37 | 0x380;
    v33 |= 0x10u;
    v74 = *(_QWORD *)(v12 + 368);
    *((_DWORD *)v31 + 13) = v73;
    *((_BYTE *)v31 + 34) = BYTE4(v73);
    if ( (v74 & 1) == 0 )
    {
      v33 = v35;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v39 = *(_DWORD *)(a2 + 60);
  v100 = 0;
  v103 = CurrentThread;
  if ( (v39 & 1) == 0 || v104 == 0x200000 )
  {
    v40 = v108 + *(unsigned int *)a4;
    v98 = v40;
    v102 = v40;
    if ( v104 == 0x200000 )
    {
      v86 = v105 >> 12;
      *((_DWORD *)v31 + 13) = v105 >> 12;
      *((_BYTE *)v31 + 34) = BYTE4(v86);
      v33 |= 1u;
      LargePageVad = MiCreateLargePageVad(v12, (__int64)v31, 0LL, 0LL);
      if ( LargePageVad < 0 )
      {
        v87 = (void *)*((_QWORD *)v31 + 16);
        if ( v87 )
        {
          ObfDereferenceObjectWithTag(v87, 'cSmM');
        }
        MiDereferenceControlArea(a1);
        ExFreePoolWithTag(v31, 0);
        return (unsigned int)LargePageVad;
      }
      CurrentThread = v103;
    }
  }
  else
  {
    v40 = *a3;
    v98 = *a3;
    v102 = *a3;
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
  v119 = 32;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v12);
  if ( (*(_DWORD *)(v12 + 500) & 0x20) != 0 )
  {
    LargePageVad = -1073741558;
LABEL_200:
    v41 = (ULONG_PTR)v31;
LABEL_238:
    v50 = (__int64 *)a1;
    goto LABEL_210;
  }
  if ( (*(_DWORD *)(a2 + 60) & 1) != 0 && v104 != 0x200000 )
  {
    if ( (unsigned int)MiIsVaRangeAvailable(v12, v40, v105, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
    {
      goto LABEL_45;
    }
    LargePageVad = -1073741800;
    goto LABEL_200;
  }
  if ( v105 > 0x7FFFFFFF0000LL )
  {
    LargePageVad = -1073741801;
    goto LABEL_200;
  }
  if ( (v19 & 1) == 0 && (unsigned int)MiIsVaRangeAvailable(v12, v40, v105, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
  {
    goto LABEL_45;
  }
  v68 = *(_QWORD *)(a2 + 8);
  v69 = 0LL;
  v107 = 0LL;
  if ( v108 < 0x100000000LL && v68 >= 0x100000000LL && (*(_WORD *)(v101 + 12) & 0x4000) == 0 )
  {
    v68 = 0xFFFFFFFFLL;
  }
  if ( *(__int16 *)(v101 + 12) < 0 )
  {
    if ( !*(_QWORD *)(v12 + 784) || (v75 = *(_WORD *)(v12 + 1772), v75 != 332) && v75 != 452 )
    {
      v69 = 0x100000000LL;
      v107 = 0x100000000LL;
    }
  }
  if ( *(_QWORD *)a2 >= v68 )
  {
    LargePageVad = -1073741801;
  }
  else
  {
    LargePageVad = MiSelectUserAddress(
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)a2,
                     v68,
                     v105,
                     v104,
                     v69,
                     (*((_DWORD *)v31 + 12) >> 7) & 0x1F,
                     0,
                     (__int64 *)&v109,
                     &v102);
    v98 = v102;
    if ( LargePageVad >= 0 )
    {
      goto LABEL_127;
    }
  }
  v88 = *(_QWORD *)(a2 + 8);
  if ( v68 != v88 )
  {
    LargePageVad = MiSelectUserAddress(
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)a2,
                     v88,
                     v105,
                     v104,
                     v107,
                     (*((_DWORD *)v31 + 12) >> 7) & 0x1F,
                     0,
                     (__int64 *)&v109,
                     &v102);
    v98 = v102;
  }
  v41 = (ULONG_PTR)v31;
  if ( LargePageVad < 0 )
  {
    goto LABEL_238;
  }
LABEL_127:
  if ( v104 == 0x200000 )
  {
    v70 = v105;
    if ( v105 - *(_QWORD *)(a2 + 24) >= 0x10000 )
    {
      v110 = (unsigned int)ExGenRandom(1) % ((v70 - *(_QWORD *)(a2 + 24)) >> 16);
    }
    LockedVadEvent = MiLocateLockedVadEvent((__int64)v31, 16);
    v90 = v110;
    *(_QWORD *)(LockedVadEvent + 16) = v91 >> 12;
    *(_BYTE *)(LockedVadEvent + 8) = v90;
  }
LABEL_45:
  v41 = (ULONG_PTR)v31;
  v42 = v98;
  if ( v98 - *(unsigned int *)a4 != v108 )
  {
    v100 = 1073741827;
    if ( (v19 & 2) != 0 )
    {
      if ( (v19 & 8) != 0 )
      {
        goto LABEL_164;
      }
      v76 = MiAllocatePool(
              0x40uLL,
              8
            * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
             + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
             + 21LL),
              1231315286);
      v77 = (ULONG_PTR)v76;
      if ( v76 )
      {
        *v76 = *v31;
        v76[1] = v31[1];
        v76[2] = v31[2];
        v76[3] = v31[3];
        v76[4] = v31[4];
        v76[5] = v31[5];
        v76[6] = v31[6];
        v76[7] = v31[7];
        *((_QWORD *)v76 + 16) = *((_QWORD *)v31 + 16);
        ExFreePoolWithTag(v31, 0);
        v19 |= 8u;
        v41 = v77;
      }
      v42 = v98;
      if ( (v19 & 8) != 0 )
      {
LABEL_164:
        v100 = 1073741878;
      }
    }
  }
  v108 = v42 >> 12;
  v107 = (v42 + v105 - 1) >> 12;
  MiUpdateVadStartVpn(v41, v42 >> 12);
  v44 = v117;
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
  *(_QWORD *)(v41 + 88) = *(_QWORD *)(v101 + 64) + 8 * (*(unsigned int *)(v101 + 8) - 1LL);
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
      goto LABEL_210;
    }
    v19 |= 0x100u;
  }
  if ( (v33 & 0x10) != 0 )
  {
    v92 = *(unsigned int *)(v41 + 52);
    v93 = *(unsigned __int8 *)(v41 + 34);
    v94 = (v92 | ((unsigned __int64)v93 << 32)) + MiUpdatePrivateDemandZeroView(v12, v41, 0);
    *(_DWORD *)(v41 + 52) = v94;
    *(_BYTE *)(v41 + 34) = BYTE4(v94);
    v118[1] = (unsigned __int64)v103;
    MiInsertVadEvent(v41, v118, 0);
    v19 |= 0x40u;
    v50 = (__int64 *)a1;
    v98 = v102;
  }
  LargePageVad = MiInsertSharedCommitNode((__int64)v50, v12, 0);
  if ( LargePageVad < 0 )
  {
    goto LABEL_210;
  }
  v19 |= 0x80u;
  v52 = MiControlAreaRequiresCharge((__int64)v50, (a8 & 8) != 0);
  if ( !v52 )
  {
    LargePageVad = -1073740277;
    goto LABEL_210;
  }
  if ( v52 == 2 )
  {
    LargePageVad = MiReferenceActiveSubsection(v50 + 16, (a8 & 8) != 0 ? 264 : 8, 0x11u);
    if ( LargePageVad < 0 )
    {
      goto LABEL_210;
    }
    v19 |= 0x200u;
  }
  LargePageVad = MiInsertVadCharges(v41, v12);
  if ( LargePageVad < 0 )
  {
LABEL_210:
    if ( (v19 & 0x100) != 0 )
    {
      v82 = PsGetSessionIdEx(v12);
      MiDereferencePerSessionProtos(v50, v82);
    }
    if ( (v19 & 0x200) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges((__int64)v50);
    }
    if ( (v19 & 0x80u) != 0 )
    {
      MiRemoveSharedCommitNode((__int64)v50, v12, 0);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v103, v12);
    if ( (v19 & 0x40) != 0 )
    {
      MiRemoveVadEvent(v41, v118);
    }
    if ( v41 )
    {
      if ( v104 == 0x200000 )
      {
        MiReleaseVadEventBlocks(v41, 0);
      }
      v97 = *(void **)(v41 + 128);
      if ( v97 )
      {
        ObfDereferenceObjectWithTag(v97, 'cSmM');
      }
      ExFreePoolWithTag((PVOID)v41, 0);
    }
    MiDereferenceControlArea((__int64)v50);
    return (unsigned int)LargePageVad;
  }
  if ( (v19 & 8) != 0 )
  {
    ++*(_QWORD *)(*(_QWORD *)(v12 + 1040) + 1088LL);
    v98 = v102;
  }
  MiInsertVad(v41, v12, 0);
  v53 = 0LL;
  if ( v104 == 0x200000 )
  {
    MiLockVad((__int64)v103, v41);
    LargePageVad = MiMapUserLargePages(v41, 0, 0, 0LL);
    if ( LargePageVad < 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v103, v12);
      goto LABEL_132;
    }
    MiUnlockVad((__int64)v103, v41);
  }
  if ( v109 )
  {
    MiAdvanceVadHint(v108, v107, v109);
  }
  v99 = (v110 << 16) + v98;
  v102 = v99;
  *a3 = v99;
  if ( *(_BYTE *)(v111 + 50) && v121 != v106 )
  {
    v19 |= 0x1000u;
    if ( *(_QWORD *)(v12 + 784) && *(_WORD *)(v111 + 48) == 0x8664 )
    {
      v19 &= ~0x1000u;
    }
    v95 = v100;
    if ( (v19 & 0x1000) != 0 )
    {
      v95 = 1073741838;
    }
    v100 = v95;
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    MiLogMapFileEvent(v41, 0x425u);
  }
  if ( (v33 & 0x20) != 0 )
  {
    LOBYTE(v72) = MiDoesImageContainFunctionOverrideFixups(a1);
    if ( v72 )
    {
      MiMapImageScpCfgPages(v12, v41);
    }
  }
  v54 = v19 | 0x10;
  if ( (v54 & 0x400) == 0 )
  {
    if ( (NtGlobalFlag & 0x40000) != 0 )
    {
      v83 = v100 - 1073741827;
      if ( (unsigned int)v83 > 0x33 || (v84 = 0x8000000000801LL, !_bittest64(&v84, v83)) )
      {
        if ( ((__int64)v103[1].Queue & 0x20) == 0 )
        {
          v96 = *(_WORD *)(v101 + 12);
          if ( (v96 & 0x800) == 0 && (*(_BYTE *)(v101 + 14) & 0x20) != 0 )
          {
            *(_WORD *)(v101 + 12) = v96 | 0x800;
            MiLoadUserSymbols(a1, v99, v12);
          }
        }
      }
    }
    VadFlags2 = MiReadVadFlags2(v41);
    if ( (v54 & 0x800) != 0 )
    {
      BYTE8(v113) = 3;
      if ( (VadFlags2 & 8) != 0 )
      {
        v61 = DWORD2(v113) & 0xFFF80FFF;
      }
      else
      {
        v61 = DWORD2(v113) ^ ((unsigned __int16)(*(unsigned __int8 *)(v56 + 15) << 12) ^ WORD4(v113)) & 0xF000 ^ ((*(unsigned __int8 *)(v56 + 15) << 12) ^ DWORD2(v113) ^ ((unsigned __int16)(*(unsigned __int8 *)(v56 + 15) << 12) ^ WORD4(v113)) & 0xF000) & 0x70000;
        v99 = v102;
      }
      DWORD2(v113) = v61 ^ (v61 ^ (v54 >> 1)) & 0x800;
      *(_QWORD *)&v114 = v99;
      *(_QWORD *)&v115 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(a2 + 24) != _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 24), -1LL, -1LL) )
      {
        DWORD2(v113) |= 0x80000u;
      }
      DWORD2(v114) = 0;
      DWORD2(v115) = 0;
      v53 = MiReferenceControlAreaFile(a1);
      LOWORD(v54) = v54 | 0x20;
      v99 = v102;
    }
    if ( *(_DWORD *)(a2 + 120) || (VadFlags2 & 0x10) != 0 || *(_QWORD *)(a2 + 72) || (*(_DWORD *)(a2 + 64) & 2) != 0 )
    {
      LOWORD(v54) = v54 | 0x20;
    }
  }
  if ( (v54 & 0x20) != 0 )
  {
    MiLockVad((__int64)v103, v41);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v103, v12);
    LOWORD(v54) = v54 & 0xFFEF;
    if ( (MiReadVadFlags2(v41) & 0x10) != 0 )
    {
      MiUpdatePrivateDemandZeroView(v12, v41, 1);
      MiRemoveVadEvent(v41, v118);
      LOWORD(v54) = v54 & 0xFFBF;
    }
    v59 = 0LL;
    if ( (v54 & 0x400) == 0 )
    {
      v62 = *(_DWORD *)(a2 + 120);
      if ( v62 )
      {
        LargePageVad = MiCommitVadMetadataBits(v41, 0LL, v62);
        if ( LargePageVad < 0 )
        {
          goto LABEL_132;
        }
      }
    }
    if ( !*(_QWORD *)(a2 + 72) )
    {
      v59 = v112;
      goto LABEL_93;
    }
    v85 = *(_DWORD *)(a2 + 68);
    if ( v85 == 4 || (unsigned int)(v85 - 1) <= 1 || v85 == -2147483647 )
    {
      LargePageVad = MiSecureVad(v41, v99, *(_QWORD *)(a2 + 24), v85, 0, &v112);
      if ( LargePageVad >= 0 )
      {
        **(_QWORD **)(a2 + 72) = qword_140E2DC00 ^ v112 ^ v12;
LABEL_93:
        if ( (v54 & 0x800) == 0
          || (v59 = (unsigned __int64)MiAddSecureEntry(v41, v108 << 12, (v107 << 12) | 0xFFF, -2147483647, 0)) != 0 )
        {
          if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
          {
            MiSoftFaultMappedView(v41);
          }
          v60 = v41;
          v57 = (__int64)v103;
          MiUnlockVad((__int64)v103, v60);
          if ( (v54 & 0x800) != 0 )
          {
            PsCallImageNotifyRoutines((PUNICODE_STRING)(v53 + 88), v12, (__int64)&v113, v53);
            ObfDereferenceObjectWithTag((PVOID)v53, 'cSmM');
          }
          if ( v59 )
          {
            MmUnsecureVirtualMemory((HANDLE)(qword_140E2DC00 ^ v59 ^ v12));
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
LABEL_132:
    MiReferenceVad(v41);
    if ( v53 )
    {
      ObfDereferenceObjectWithTag((PVOID)v53, 'cSmM');
    }
    MiUnmapVad(v41, 0LL);
    v71 = *(_QWORD **)(a2 + 72);
    if ( v71 )
    {
      *v71 = 0LL;
    }
    return (unsigned int)LargePageVad;
  }
  v57 = (__int64)v103;
LABEL_75:
  if ( (v54 & 0x10) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED(v57, v12);
  }
  if ( (v54 & 0x400) == 0 && a5 && (*(_BYTE *)(v12 + 368) & 1) == 0 )
  {
    *(_DWORD *)(a2 + 60) |= 4u;
  }
  return v100;
}
