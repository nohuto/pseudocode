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
  _QWORD *Pool; // rax
  _OWORD *v30; // r14
  int v31; // eax
  int v32; // edi
  unsigned int v33; // ecx
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // eax
  struct _KTHREAD *CurrentThread; // rsi
  int v38; // eax
  unsigned __int64 v39; // r15
  ULONG_PTR v40; // r15
  unsigned __int64 v41; // rdx
  int v42; // r9d
  __int64 v43; // rdx
  int v44; // eax
  char v45; // rax^4
  _QWORD *v46; // r8
  unsigned __int64 j; // rcx
  unsigned __int64 v48; // rax
  __int64 *v49; // r14
  int LargePageVad; // esi
  int v51; // eax
  ULONG_PTR v52; // r14
  unsigned int v53; // ebx
  char VadFlags2; // di
  __int64 v55; // r8
  __int64 v56; // r15
  __int64 result; // rax
  int IsVaRangeAvailable; // eax
  __int64 v59; // r9
  unsigned __int64 v60; // rdi
  __int64 v61; // rdx
  unsigned int v62; // edx
  int v63; // r8d
  int v64; // eax
  __int64 v65; // r9
  unsigned __int64 v66; // r10
  int v67; // eax
  int v68; // ecx
  unsigned __int64 v69; // r15
  unsigned __int64 v70; // rcx
  int v71; // eax
  unsigned __int64 v72; // rsi
  __int64 v73; // r8
  unsigned int v74; // eax
  _QWORD *v75; // rax
  int v76; // eax
  unsigned __int64 v77; // rdx
  __int64 v78; // rax
  __int16 v79; // ax
  __int64 v80; // rax
  ULONG_PTR v81; // rsi
  __int64 i; // rcx
  __int16 v83; // dx
  unsigned __int16 v84; // cx
  unsigned int SessionId; // eax
  unsigned int v86; // eax
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  int v89; // r9d
  unsigned __int64 v90; // rax
  void *v91; // rcx
  unsigned __int64 v92; // r8
  unsigned __int64 LockedVadEvent; // rax
  char v94; // cl
  unsigned __int64 v95; // r8
  __int64 v96; // r14
  unsigned int v97; // esi
  unsigned __int64 v98; // rax
  int v99; // eax
  __int16 v100; // cx
  void *v101; // rcx
  unsigned __int64 v102; // [rsp+58h] [rbp-A8h]
  __int64 v103; // [rsp+58h] [rbp-A8h]
  unsigned int v104; // [rsp+60h] [rbp-A0h]
  __int64 v105; // [rsp+68h] [rbp-98h]
  unsigned __int64 v106; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *v107; // [rsp+78h] [rbp-88h]
  unsigned __int64 v108; // [rsp+80h] [rbp-80h]
  unsigned __int64 v109; // [rsp+88h] [rbp-78h]
  unsigned __int16 v110; // [rsp+90h] [rbp-70h]
  unsigned __int64 v111; // [rsp+98h] [rbp-68h]
  unsigned __int64 v112; // [rsp+A0h] [rbp-60h]
  _QWORD *v113; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v114; // [rsp+B0h] [rbp-50h]
  __int64 v115; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v116; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v117; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v118; // [rsp+D8h] [rbp-28h]
  __int128 v119; // [rsp+E8h] [rbp-18h]
  __int64 v120; // [rsp+F8h] [rbp-8h]
  __int64 v121; // [rsp+100h] [rbp+0h]
  unsigned __int64 v122[10]; // [rsp+110h] [rbp+10h] BYREF
  int v123; // [rsp+160h] [rbp+60h]
  unsigned __int16 v125; // [rsp+1C8h] [rbp+C8h]

  v106 = 0LL;
  v113 = 0LL;
  v116 = 0LL;
  memset_0(v122, 0, 0x58uLL);
  v10 = *(_QWORD *)a1;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 88);
  v13 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v14 = *(_DWORD *)(a2 + 40) >> 22;
  v120 = 0LL;
  v15 = v14 & 2;
  v105 = v10;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v16 = *(_QWORD *)(v10 + 56);
  v115 = v16;
  if ( dword_140E2D9F8
    && dword_140E2D9FC == *(_DWORD *)(v16 + 60)
    && dword_140E2DA00 == *(_DWORD *)(*(_QWORD *)(v10 + 56) + 68LL) )
  {
    __debugbreak();
  }
  v17 = (*(_DWORD *)(a1 + 56) & 0x20000000) == 0;
  v18 = *(_QWORD *)(v10 + 32);
  v111 = *(_QWORD *)(v10 + 48);
  v112 = v18;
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
  v110 = v21;
  v125 = v20;
  if ( !(_WORD)v20 )
  {
    v67 = *(_DWORD *)(v12 + 1532);
    if ( (v67 & 0x1000) != 0 || (v67 & 1) != 0 )
    {
      v22 = *(unsigned __int16 *)(v16 + 48);
      v125 = *(_WORD *)(v16 + 48);
    }
    else
    {
      v22 = v21;
      v125 = v21;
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
      if ( v83 )
      {
        return 3221225659LL;
      }
      v125 = v84;
    }
  }
  if ( (*(_BYTE *)(v12 + 368) & 1) != 0 && (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v24 = *(_QWORD *)(a2 + 16);
  v25 = *(_QWORD *)(a2 + 24);
  v26 = *(_DWORD *)(a2 + 40);
  v108 = v24;
  v109 = v25;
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
    v108 = 0x200000LL;
    v109 = v25;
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
  if ( dword_140E2DA2C
    && (*(_BYTE *)(*(_QWORD *)(v10 + 56) + 76LL) & 0x40) != 0
    && (v19 & 0x400) == 0
    && v24 != 0x200000 )
  {
    if ( (v25 >> 12) + ((v25 & 0xFFF) != 0) == *(_DWORD *)(v10 + 8)
      && (*(_BYTE *)(v12 + 2012) & 4) == 0
      && (a8 & 0x10) == 0 )
    {
      if ( (unsigned int)dword_140E2DA2C + v25 < v25 )
      {
        return 3221225503LL;
      }
      v109 = (unsigned int)dword_140E2DA2C + v25;
      v27 = 32;
    }
    else
    {
      LOBYTE(v64) = MiDoesImageContainFunctionOverrideFixups(a1);
      if ( v64 && (*a4 || v66 > ((*(unsigned int *)(v65 + 64) + 4095LL) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        v19 |= 4u;
        v11 |= 1u;
      }
    }
  }
  if ( v19 < 0x400 )
  {
    result = MiAllowImageMap(v12, a5, a1, v115);
    if ( (int)result < 0 )
    {
      return result;
    }
    v68 = *(_DWORD *)(v12 + 1872);
    if ( (v68 & 0x10) != 0 && (*(_BYTE *)(v115 + 51) & 4) == 0 )
    {
      if ( (*(_BYTE *)(v115 + 44) & 1) != 0 )
      {
        if ( (v68 & 8) != 0 )
        {
          return 3221226089LL;
        }
      }
      else
      {
        v19 |= 1u;
      }
    }
    v10 = v105;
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
  v114 = 0LL;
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
  v121 = a1 + 128;
  MiCheckPurgeAndUpMapCount(a1);
  if ( v11 )
  {
    v28 = 8
        * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
         + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
         + 21LL);
  }
  else
  {
    v28 = 136LL;
  }
  Pool = (_QWORD *)MiAllocatePool(0x40uLL, v28);
  v30 = Pool;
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
  v31 = 0;
  if ( a6 == 1 )
  {
    v31 = 4;
  }
  v32 = v31 | v27;
  v33 = v30[3] & 0xFFFFFF8F | 0x20;
  *((_DWORD *)v30 + 12) = v33;
  *((_DWORD *)v30 + 12) = v33 ^ (v33 ^ (*(_DWORD *)(a2 + 52) << 12)) & 0x7F000;
  if ( a5 )
  {
    *((_QWORD *)v30 + 16) = MiReferenceFileObjectForMap(a5);
    if ( *(int *)(a5 + 60) < 0 )
    {
      v32 |= 8u;
    }
  }
  v34 = v32;
  v35 = v30[3] & 0xFFFFF0FF;
  *((_QWORD *)v30 + 5) = 0LL;
  v36 = v35 | 0x80;
  *((_DWORD *)v30 + 12) = v36;
  if ( (v19 & 0x400) == 0 )
  {
    v77 = v111;
    *((_DWORD *)v30 + 12) = v36 | 0x380;
    v32 |= 0x10u;
    v78 = *(_QWORD *)(v12 + 368);
    *((_DWORD *)v30 + 13) = v77;
    *((_BYTE *)v30 + 34) = BYTE4(v77);
    if ( (v78 & 1) == 0 )
    {
      v32 = v34;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v38 = *(_DWORD *)(a2 + 60);
  v104 = 0;
  v107 = CurrentThread;
  if ( (v38 & 1) == 0 || v108 == 0x200000 )
  {
    v39 = v112 + *(unsigned int *)a4;
    v102 = v39;
    v106 = v39;
    if ( v108 == 0x200000 )
    {
      v90 = v109 >> 12;
      *((_DWORD *)v30 + 13) = v109 >> 12;
      *((_BYTE *)v30 + 34) = BYTE4(v90);
      v32 |= 1u;
      LargePageVad = MiCreateLargePageVad(v12, (__int64)v30, 0LL, 0LL);
      if ( LargePageVad < 0 )
      {
        v91 = (void *)*((_QWORD *)v30 + 16);
        if ( v91 )
        {
          ObfDereferenceObjectWithTag(v91, 'cSmM');
        }
        MiDereferenceControlArea(a1);
        ExFreePoolWithTag(v30, 0);
        return (unsigned int)LargePageVad;
      }
      CurrentThread = v107;
    }
  }
  else
  {
    v39 = *a3;
    v102 = *a3;
    v106 = *a3;
  }
  MiWriteVadFlags2((__int64)v30, v32, 1);
  if ( (v30[3] & 0xF80) == 0x380
    && *(_QWORD *)(v12 + 464)
    && (*(_DWORD *)(v12 + 1532) & 0x1000) == 0
    && (*(_BYTE *)(v12 + 368) & 1) == 0
    && PsIsImageNotifyEnabled() )
  {
    v19 |= 0x800u;
  }
  v123 = 32;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v12);
  if ( (*(_DWORD *)(v12 + 500) & 0x20) != 0 )
  {
    LargePageVad = -1073741558;
LABEL_201:
    v40 = (ULONG_PTR)v30;
LABEL_239:
    v49 = (__int64 *)a1;
    goto LABEL_211;
  }
  if ( (*(_DWORD *)(a2 + 60) & 1) != 0 && v108 != 0x200000 )
  {
    if ( (unsigned int)MiIsVaRangeAvailable(v12, v39, v109, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
    {
      goto LABEL_45;
    }
    LargePageVad = -1073741800;
    goto LABEL_201;
  }
  if ( v109 > 0x7FFFFFFF0000LL )
  {
    LargePageVad = -1073741801;
    goto LABEL_201;
  }
  if ( (v19 & 1) != 0 )
  {
    v59 = 0LL;
  }
  else
  {
    IsVaRangeAvailable = MiIsVaRangeAvailable(v12, v39, v109, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
    v59 = 0LL;
    if ( IsVaRangeAvailable )
    {
      goto LABEL_45;
    }
  }
  v69 = *(_QWORD *)(a2 + 8);
  v70 = 0LL;
  v111 = 0LL;
  if ( v112 < 0x100000000LL && v69 >= 0x100000000LL && (*(_WORD *)(v105 + 12) & 0x4000) == 0 )
  {
    v69 = 0xFFFFFFFFLL;
  }
  if ( *(__int16 *)(v105 + 12) < 0 )
  {
    if ( !*(_QWORD *)(v12 + 784) || (v79 = *(_WORD *)(v12 + 1772), v79 != 332) && v79 != 452 )
    {
      v70 = 0x100000000LL;
      v111 = 0x100000000LL;
    }
  }
  if ( *(_QWORD *)a2 >= v69 )
  {
    LargePageVad = -1073741801;
LABEL_236:
    v92 = *(_QWORD *)(a2 + 8);
    if ( v69 != v92 )
    {
      LargePageVad = MiSelectUserAddress(
                       *(_DWORD *)(a2 + 40),
                       *(_QWORD *)a2,
                       v92,
                       v109,
                       v108,
                       v111,
                       (*((_DWORD *)v30 + 12) >> 7) & 0x1F,
                       0,
                       (__int64 *)&v113,
                       &v106);
      v102 = v106;
    }
    v40 = (ULONG_PTR)v30;
    if ( LargePageVad < 0 )
    {
      goto LABEL_239;
    }
    goto LABEL_128;
  }
  v71 = MiSelectUserAddress(
          *(_DWORD *)(a2 + 40),
          *(_QWORD *)a2,
          v69,
          v109,
          v108,
          v70,
          (*((_DWORD *)v30 + 12) >> 7) & 0x1F,
          0,
          (__int64 *)&v113,
          &v106);
  v59 = 0LL;
  LargePageVad = v71;
  v102 = v106;
  if ( v71 < 0 )
  {
    goto LABEL_236;
  }
LABEL_128:
  if ( v108 == 0x200000 )
  {
    v72 = v109;
    v73 = *(_QWORD *)(a2 + 24);
    if ( v109 - v73 >= 0x10000 )
    {
      v74 = ExGenRandom(1);
      v73 = *(_QWORD *)(a2 + 24);
      v114 = v74 % ((v72 - v73) >> 16);
    }
    LockedVadEvent = MiLocateLockedVadEvent((__int64)v30, 16, v73, v59);
    v94 = v114;
    *(_QWORD *)(LockedVadEvent + 16) = v95 >> 12;
    *(_BYTE *)(LockedVadEvent + 8) = v94;
  }
LABEL_45:
  v40 = (ULONG_PTR)v30;
  v41 = v102;
  if ( v102 - *(unsigned int *)a4 != v112 )
  {
    v104 = 1073741827;
    if ( (v19 & 2) != 0 )
    {
      if ( (v19 & 8) != 0 )
      {
        goto LABEL_165;
      }
      v80 = MiAllocatePool(
              0x40uLL,
              8
            * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
             + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
             + 21LL));
      v81 = v80;
      if ( v80 )
      {
        *(_OWORD *)v80 = *v30;
        *(_OWORD *)(v80 + 16) = v30[1];
        *(_OWORD *)(v80 + 32) = v30[2];
        *(_OWORD *)(v80 + 48) = v30[3];
        *(_OWORD *)(v80 + 64) = v30[4];
        *(_OWORD *)(v80 + 80) = v30[5];
        *(_OWORD *)(v80 + 96) = v30[6];
        *(_OWORD *)(v80 + 112) = v30[7];
        *(_QWORD *)(v80 + 128) = *((_QWORD *)v30 + 16);
        ExFreePoolWithTag(v30, 0);
        v19 |= 8u;
        v40 = v81;
      }
      v41 = v102;
      if ( (v19 & 8) != 0 )
      {
LABEL_165:
        v104 = 1073741878;
      }
    }
  }
  v112 = v41 >> 12;
  v111 = (v41 + v109 - 1) >> 12;
  MiUpdateVadStartVpn(v40, v41 >> 12);
  v43 = v121;
  *(_DWORD *)(v40 + 28) = v44;
  *(_BYTE *)(v40 + 33) = v45;
  for ( j = *v46 >> 12; ; j -= v48 )
  {
    v48 = *(unsigned int *)(v43 + 44);
    if ( j < v48 )
    {
      break;
    }
    v43 = *(_QWORD *)(v43 + 16);
  }
  *(_QWORD *)(v40 + 72) = v43;
  *(_QWORD *)(v40 + 80) = *(_QWORD *)(v43 + 8) + 8 * j;
  *(_QWORD *)(v40 + 88) = *(_QWORD *)(v105 + 64) + 8 * (*(unsigned int *)(v105 + 8) - 1LL);
  if ( (v19 & 8) != 0 )
  {
    MiInitializeFixupVad(v40, v42, (*(_DWORD *)(v12 + 1532) >> 13) & 1);
  }
  if ( *(_DWORD *)(a2 + 52) )
  {
    *(_BYTE *)(*(_QWORD *)(v12 + 1040) + 1060LL) = 1;
  }
  v49 = (__int64 *)a1;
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
  if ( (v32 & 0x10) != 0 )
  {
    v96 = *(unsigned int *)(v40 + 52);
    v97 = *(unsigned __int8 *)(v40 + 34);
    v98 = (v96 | ((unsigned __int64)v97 << 32)) + MiUpdatePrivateDemandZeroView(v12, v40, 0);
    *(_DWORD *)(v40 + 52) = v98;
    *(_BYTE *)(v40 + 34) = BYTE4(v98);
    v122[1] = (unsigned __int64)v107;
    MiInsertVadEvent(v40, v122, 0);
    v19 |= 0x40u;
    v49 = (__int64 *)a1;
    v102 = v106;
  }
  LargePageVad = MiInsertSharedCommitNode((__int64)v49, v12, 0);
  if ( LargePageVad < 0 )
  {
    goto LABEL_211;
  }
  v19 |= 0x80u;
  v51 = MiControlAreaRequiresCharge((__int64)v49, (a8 & 8) != 0);
  if ( !v51 )
  {
    LargePageVad = -1073740277;
    goto LABEL_211;
  }
  if ( v51 == 2 )
  {
    LargePageVad = MiReferenceActiveSubsection(v49 + 16, (a8 & 8) != 0 ? 264 : 8, 0x11u);
    if ( LargePageVad < 0 )
    {
      goto LABEL_211;
    }
    v19 |= 0x200u;
  }
  LargePageVad = MiInsertVadCharges(v40, v12);
  if ( LargePageVad < 0 )
  {
LABEL_211:
    if ( (v19 & 0x100) != 0 )
    {
      v86 = PsGetSessionIdEx(v12);
      MiDereferencePerSessionProtos(v49, v86);
    }
    if ( (v19 & 0x200) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges((__int64)v49);
    }
    if ( (v19 & 0x80u) != 0 )
    {
      MiRemoveSharedCommitNode((__int64)v49, v12, 0);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v107, v12);
    if ( (v19 & 0x40) != 0 )
    {
      MiRemoveVadEvent(v40, v122);
    }
    if ( v40 )
    {
      if ( v108 == 0x200000 )
      {
        MiReleaseVadEventBlocks(v40, 0);
      }
      v101 = *(void **)(v40 + 128);
      if ( v101 )
      {
        ObfDereferenceObjectWithTag(v101, 'cSmM');
      }
      ExFreePoolWithTag((PVOID)v40, 0);
    }
    MiDereferenceControlArea((__int64)v49);
    return (unsigned int)LargePageVad;
  }
  if ( (v19 & 8) != 0 )
  {
    ++*(_QWORD *)(*(_QWORD *)(v12 + 1040) + 1088LL);
    v102 = v106;
  }
  MiInsertVad(v40, v12, 0);
  v52 = 0LL;
  if ( v108 == 0x200000 )
  {
    MiLockVad((__int64)v107, v40);
    LargePageVad = MiMapUserLargePages(v40, 0, 0, 0LL);
    if ( LargePageVad < 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v107, v12);
      goto LABEL_133;
    }
    MiUnlockVad((__int64)v107, v40);
  }
  if ( v113 )
  {
    MiAdvanceVadHint(v112, v111, v113);
  }
  v103 = (v114 << 16) + v102;
  v106 = v103;
  *a3 = v103;
  if ( *(_BYTE *)(v115 + 50) && v125 != v110 )
  {
    v19 |= 0x1000u;
    if ( *(_QWORD *)(v12 + 784) && *(_WORD *)(v115 + 48) == 0x8664 )
    {
      v19 &= ~0x1000u;
    }
    v99 = v104;
    if ( (v19 & 0x1000) != 0 )
    {
      v99 = 1073741838;
    }
    v104 = v99;
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    MiLogMapFileEvent(v40, 1061);
  }
  if ( (v32 & 0x20) != 0 )
  {
    LOBYTE(v76) = MiDoesImageContainFunctionOverrideFixups(a1);
    if ( v76 )
    {
      MiMapImageScpCfgPages(v12, v40);
    }
  }
  v53 = v19 | 0x10;
  if ( (v53 & 0x400) == 0 )
  {
    if ( (NtGlobalFlag & 0x40000) != 0 )
    {
      v87 = v104 - 1073741827;
      if ( (unsigned int)v87 > 0x33 || (v88 = 0x8000000000801LL, !_bittest64(&v88, v87)) )
      {
        if ( ((__int64)v107[1].Queue & 0x20) == 0 )
        {
          v100 = *(_WORD *)(v105 + 12);
          if ( (v100 & 0x800) == 0 && (*(_BYTE *)(v105 + 14) & 0x20) != 0 )
          {
            *(_WORD *)(v105 + 12) = v100 | 0x800;
            MiLoadUserSymbols(a1, v103, v12);
          }
        }
      }
    }
    VadFlags2 = MiReadVadFlags2(v40);
    if ( (v53 & 0x800) != 0 )
    {
      BYTE8(v117) = 3;
      if ( (VadFlags2 & 8) != 0 )
      {
        v62 = DWORD2(v117) & 0xFFF80FFF;
      }
      else
      {
        v62 = DWORD2(v117) ^ ((unsigned __int16)(*(unsigned __int8 *)(v55 + 15) << 12) ^ WORD4(v117)) & 0xF000 ^ ((*(unsigned __int8 *)(v55 + 15) << 12) ^ DWORD2(v117) ^ ((unsigned __int16)(*(unsigned __int8 *)(v55 + 15) << 12) ^ WORD4(v117)) & 0xF000) & 0x70000;
        v103 = v106;
      }
      DWORD2(v117) = v62 ^ (v62 ^ (v53 >> 1)) & 0x800;
      *(_QWORD *)&v118 = v103;
      *(_QWORD *)&v119 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(a2 + 24) != _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 24), -1LL, -1LL) )
      {
        DWORD2(v117) |= 0x80000u;
      }
      DWORD2(v118) = 0;
      DWORD2(v119) = 0;
      v52 = MiReferenceControlAreaFile(a1);
      LOWORD(v53) = v53 | 0x20;
      v103 = v106;
    }
    if ( *(_DWORD *)(a2 + 120) || (VadFlags2 & 0x10) != 0 || *(_QWORD *)(a2 + 72) || (*(_DWORD *)(a2 + 64) & 2) != 0 )
    {
      LOWORD(v53) = v53 | 0x20;
    }
  }
  if ( (v53 & 0x20) != 0 )
  {
    MiLockVad((__int64)v107, v40);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v107, v12);
    LOWORD(v53) = v53 & 0xFFEF;
    if ( (MiReadVadFlags2(v40) & 0x10) != 0 )
    {
      MiUpdatePrivateDemandZeroView(v12, v40, 1);
      MiRemoveVadEvent(v40, v122);
      LOWORD(v53) = v53 & 0xFFBF;
    }
    v60 = 0LL;
    if ( (v53 & 0x400) == 0 )
    {
      v63 = *(_DWORD *)(a2 + 120);
      if ( v63 )
      {
        LargePageVad = MiCommitVadMetadataBits(v40, 0LL, v63);
        if ( LargePageVad < 0 )
        {
          goto LABEL_133;
        }
      }
    }
    if ( !*(_QWORD *)(a2 + 72) )
    {
      v60 = v116;
      goto LABEL_93;
    }
    v89 = *(_DWORD *)(a2 + 68);
    if ( v89 == 4 || (unsigned int)(v89 - 1) <= 1 || v89 == -2147483647 )
    {
      LargePageVad = MiSecureVad(v40, v103, *(_QWORD *)(a2 + 24), v89, 0, &v116);
      if ( LargePageVad >= 0 )
      {
        **(_QWORD **)(a2 + 72) = qword_140E2DD00 ^ v116 ^ v12;
LABEL_93:
        if ( (v53 & 0x800) == 0 || (v60 = MiAddSecureEntry(v40, v112 << 12, (v111 << 12) | 0xFFF, -2147483647, 0)) != 0 )
        {
          if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
          {
            MiSoftFaultMappedView(v40);
          }
          v61 = v40;
          v56 = (__int64)v107;
          MiUnlockVad((__int64)v107, v61);
          if ( (v53 & 0x800) != 0 )
          {
            PsCallImageNotifyRoutines((PUNICODE_STRING)(v52 + 88), v12, (__int64)&v117, v52);
            ObfDereferenceObjectWithTag((PVOID)v52, 'cSmM');
          }
          if ( v60 )
          {
            MmUnsecureVirtualMemory((HANDLE)(qword_140E2DD00 ^ v60 ^ v12));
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
    MiReferenceVad(v40);
    if ( v52 )
    {
      ObfDereferenceObjectWithTag((PVOID)v52, 'cSmM');
    }
    MiUnmapVad(v40, 0LL);
    v75 = *(_QWORD **)(a2 + 72);
    if ( v75 )
    {
      *v75 = 0LL;
    }
    return (unsigned int)LargePageVad;
  }
  v56 = (__int64)v107;
LABEL_75:
  if ( (v53 & 0x10) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED(v56, v12);
  }
  if ( (v53 & 0x400) == 0 && a5 && (*(_BYTE *)(v12 + 368) & 1) == 0 )
  {
    *(_DWORD *)(a2 + 60) |= 4u;
  }
  return v104;
}
