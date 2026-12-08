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
  unsigned __int64 v58; // rdi
  __int64 v59; // rdx
  unsigned int v60; // edx
  int v61; // r8d
  int v62; // eax
  __int64 v63; // r9
  unsigned __int64 v64; // r10
  int v65; // eax
  int v66; // ecx
  unsigned __int64 v67; // r15
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rsi
  _QWORD *v70; // rax
  int v71; // eax
  unsigned __int64 v72; // rdx
  __int64 v73; // rax
  __int16 v74; // ax
  __int64 v75; // rax
  ULONG_PTR v76; // rsi
  __int64 i; // rcx
  __int16 v78; // dx
  unsigned __int16 v79; // cx
  unsigned int SessionId; // eax
  unsigned int v81; // eax
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // r9d
  unsigned __int64 v85; // rax
  void *v86; // rcx
  unsigned __int64 v87; // r8
  unsigned __int64 LockedVadEvent; // rax
  char v89; // cl
  unsigned __int64 v90; // r8
  __int64 v91; // r14
  unsigned int v92; // esi
  unsigned __int64 v93; // rax
  int v94; // eax
  __int16 v95; // cx
  void *v96; // rcx
  unsigned __int64 v97; // [rsp+58h] [rbp-A8h]
  __int64 v98; // [rsp+58h] [rbp-A8h]
  unsigned int v99; // [rsp+60h] [rbp-A0h]
  __int64 v100; // [rsp+68h] [rbp-98h]
  unsigned __int64 v101; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *v102; // [rsp+78h] [rbp-88h]
  unsigned __int64 v103; // [rsp+80h] [rbp-80h]
  unsigned __int64 v104; // [rsp+88h] [rbp-78h]
  unsigned __int16 v105; // [rsp+90h] [rbp-70h]
  unsigned __int64 v106; // [rsp+98h] [rbp-68h]
  unsigned __int64 v107; // [rsp+A0h] [rbp-60h]
  _QWORD *v108; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v109; // [rsp+B0h] [rbp-50h]
  __int64 v110; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v111; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v112; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v113; // [rsp+D8h] [rbp-28h]
  __int128 v114; // [rsp+E8h] [rbp-18h]
  __int64 v115; // [rsp+F8h] [rbp-8h]
  __int64 v116; // [rsp+100h] [rbp+0h]
  unsigned __int64 v117[10]; // [rsp+110h] [rbp+10h] BYREF
  int v118; // [rsp+160h] [rbp+60h]
  unsigned __int16 v120; // [rsp+1C8h] [rbp+C8h]

  v101 = 0LL;
  v108 = 0LL;
  v111 = 0LL;
  memset_0(v117, 0, 0x58uLL);
  v10 = *(_QWORD *)a1;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 88);
  v13 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v14 = *(_DWORD *)(a2 + 40) >> 22;
  v115 = 0LL;
  v15 = v14 & 2;
  v100 = v10;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v16 = *(_QWORD *)(v10 + 56);
  v110 = v16;
  if ( dword_140E2D9F8
    && dword_140E2D9FC == *(_DWORD *)(v16 + 60)
    && dword_140E2DA00 == *(_DWORD *)(*(_QWORD *)(v10 + 56) + 68LL) )
  {
    __debugbreak();
  }
  v17 = (*(_DWORD *)(a1 + 56) & 0x20000000) == 0;
  v18 = *(_QWORD *)(v10 + 32);
  v106 = *(_QWORD *)(v10 + 48);
  v107 = v18;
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
  v105 = v21;
  v120 = v20;
  if ( !(_WORD)v20 )
  {
    v65 = *(_DWORD *)(v12 + 1532);
    if ( (v65 & 0x1000) != 0 || (v65 & 1) != 0 )
    {
      v22 = *(unsigned __int16 *)(v16 + 48);
      v120 = *(_WORD *)(v16 + 48);
    }
    else
    {
      v22 = v21;
      v120 = v21;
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
      if ( v78 )
      {
        return 3221225659LL;
      }
      v120 = v79;
    }
  }
  if ( (*(_BYTE *)(v12 + 368) & 1) != 0 && (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v24 = *(_QWORD *)(a2 + 16);
  v25 = *(_QWORD *)(a2 + 24);
  v26 = *(_DWORD *)(a2 + 40);
  v103 = v24;
  v104 = v25;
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
    v103 = 0x200000LL;
    v104 = v25;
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
      v104 = (unsigned int)dword_140E2DA2C + v25;
      v27 = 32;
    }
    else
    {
      LOBYTE(v62) = MiDoesImageContainFunctionOverrideFixups(a1);
      if ( v62 && (*a4 || v64 > ((*(unsigned int *)(v63 + 64) + 4095LL) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        v19 |= 4u;
        v11 |= 1u;
      }
    }
  }
  if ( v19 < 0x400 )
  {
    result = MiAllowImageMap(v12, a5, a1, v110);
    if ( (int)result < 0 )
    {
      return result;
    }
    v66 = *(_DWORD *)(v12 + 1872);
    if ( (v66 & 0x10) != 0 && (*(_BYTE *)(v110 + 51) & 4) == 0 )
    {
      if ( (*(_BYTE *)(v110 + 44) & 1) != 0 )
      {
        if ( (v66 & 8) != 0 )
        {
          return 3221226089LL;
        }
      }
      else
      {
        v19 |= 1u;
      }
    }
    v10 = v100;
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
  v109 = 0LL;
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
  v116 = a1 + 128;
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
    v72 = v106;
    *((_DWORD *)v30 + 12) = v36 | 0x380;
    v32 |= 0x10u;
    v73 = *(_QWORD *)(v12 + 368);
    *((_DWORD *)v30 + 13) = v72;
    *((_BYTE *)v30 + 34) = BYTE4(v72);
    if ( (v73 & 1) == 0 )
    {
      v32 = v34;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v38 = *(_DWORD *)(a2 + 60);
  v99 = 0;
  v102 = CurrentThread;
  if ( (v38 & 1) == 0 || v103 == 0x200000 )
  {
    v39 = v107 + *(unsigned int *)a4;
    v97 = v39;
    v101 = v39;
    if ( v103 == 0x200000 )
    {
      v85 = v104 >> 12;
      *((_DWORD *)v30 + 13) = v104 >> 12;
      *((_BYTE *)v30 + 34) = BYTE4(v85);
      v32 |= 1u;
      LargePageVad = MiCreateLargePageVad(v12, (__int64)v30, 0LL, 0LL);
      if ( LargePageVad < 0 )
      {
        v86 = (void *)*((_QWORD *)v30 + 16);
        if ( v86 )
        {
          ObfDereferenceObjectWithTag(v86, 'cSmM');
        }
        MiDereferenceControlArea(a1);
        ExFreePoolWithTag(v30, 0);
        return (unsigned int)LargePageVad;
      }
      CurrentThread = v102;
    }
  }
  else
  {
    v39 = *a3;
    v97 = *a3;
    v101 = *a3;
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
  v118 = 32;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v12);
  if ( (*(_DWORD *)(v12 + 500) & 0x20) != 0 )
  {
    LargePageVad = -1073741558;
LABEL_200:
    v40 = (ULONG_PTR)v30;
LABEL_238:
    v49 = (__int64 *)a1;
    goto LABEL_210;
  }
  if ( (*(_DWORD *)(a2 + 60) & 1) != 0 && v103 != 0x200000 )
  {
    if ( (unsigned int)MiIsVaRangeAvailable(v12, v39, v104, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
    {
      goto LABEL_45;
    }
    LargePageVad = -1073741800;
    goto LABEL_200;
  }
  if ( v104 > 0x7FFFFFFF0000LL )
  {
    LargePageVad = -1073741801;
    goto LABEL_200;
  }
  if ( (v19 & 1) == 0 && (unsigned int)MiIsVaRangeAvailable(v12, v39, v104, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
  {
    goto LABEL_45;
  }
  v67 = *(_QWORD *)(a2 + 8);
  v68 = 0LL;
  v106 = 0LL;
  if ( v107 < 0x100000000LL && v67 >= 0x100000000LL && (*(_WORD *)(v100 + 12) & 0x4000) == 0 )
  {
    v67 = 0xFFFFFFFFLL;
  }
  if ( *(__int16 *)(v100 + 12) < 0 )
  {
    if ( !*(_QWORD *)(v12 + 784) || (v74 = *(_WORD *)(v12 + 1772), v74 != 332) && v74 != 452 )
    {
      v68 = 0x100000000LL;
      v106 = 0x100000000LL;
    }
  }
  if ( *(_QWORD *)a2 >= v67 )
  {
    LargePageVad = -1073741801;
  }
  else
  {
    LargePageVad = MiSelectUserAddress(
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)a2,
                     v67,
                     v104,
                     v103,
                     v68,
                     (*((_DWORD *)v30 + 12) >> 7) & 0x1F,
                     0,
                     (__int64 *)&v108,
                     &v101);
    v97 = v101;
    if ( LargePageVad >= 0 )
    {
      goto LABEL_127;
    }
  }
  v87 = *(_QWORD *)(a2 + 8);
  if ( v67 != v87 )
  {
    LargePageVad = MiSelectUserAddress(
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)a2,
                     v87,
                     v104,
                     v103,
                     v106,
                     (*((_DWORD *)v30 + 12) >> 7) & 0x1F,
                     0,
                     (__int64 *)&v108,
                     &v101);
    v97 = v101;
  }
  v40 = (ULONG_PTR)v30;
  if ( LargePageVad < 0 )
  {
    goto LABEL_238;
  }
LABEL_127:
  if ( v103 == 0x200000 )
  {
    v69 = v104;
    if ( v104 - *(_QWORD *)(a2 + 24) >= 0x10000 )
    {
      v109 = (unsigned int)ExGenRandom(1) % ((v69 - *(_QWORD *)(a2 + 24)) >> 16);
    }
    LockedVadEvent = MiLocateLockedVadEvent((__int64)v30, 16);
    v89 = v109;
    *(_QWORD *)(LockedVadEvent + 16) = v90 >> 12;
    *(_BYTE *)(LockedVadEvent + 8) = v89;
  }
LABEL_45:
  v40 = (ULONG_PTR)v30;
  v41 = v97;
  if ( v97 - *(unsigned int *)a4 != v107 )
  {
    v99 = 1073741827;
    if ( (v19 & 2) != 0 )
    {
      if ( (v19 & 8) != 0 )
      {
        goto LABEL_164;
      }
      v75 = MiAllocatePool(
              0x40uLL,
              8
            * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
             + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
             + 21LL));
      v76 = v75;
      if ( v75 )
      {
        *(_OWORD *)v75 = *v30;
        *(_OWORD *)(v75 + 16) = v30[1];
        *(_OWORD *)(v75 + 32) = v30[2];
        *(_OWORD *)(v75 + 48) = v30[3];
        *(_OWORD *)(v75 + 64) = v30[4];
        *(_OWORD *)(v75 + 80) = v30[5];
        *(_OWORD *)(v75 + 96) = v30[6];
        *(_OWORD *)(v75 + 112) = v30[7];
        *(_QWORD *)(v75 + 128) = *((_QWORD *)v30 + 16);
        ExFreePoolWithTag(v30, 0);
        v19 |= 8u;
        v40 = v76;
      }
      v41 = v97;
      if ( (v19 & 8) != 0 )
      {
LABEL_164:
        v99 = 1073741878;
      }
    }
  }
  v107 = v41 >> 12;
  v106 = (v41 + v104 - 1) >> 12;
  MiUpdateVadStartVpn(v40, v41 >> 12);
  v43 = v116;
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
  *(_QWORD *)(v40 + 88) = *(_QWORD *)(v100 + 64) + 8 * (*(unsigned int *)(v100 + 8) - 1LL);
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
      goto LABEL_210;
    }
    v19 |= 0x100u;
  }
  if ( (v32 & 0x10) != 0 )
  {
    v91 = *(unsigned int *)(v40 + 52);
    v92 = *(unsigned __int8 *)(v40 + 34);
    v93 = (v91 | ((unsigned __int64)v92 << 32)) + MiUpdatePrivateDemandZeroView(v12, v40, 0);
    *(_DWORD *)(v40 + 52) = v93;
    *(_BYTE *)(v40 + 34) = BYTE4(v93);
    v117[1] = (unsigned __int64)v102;
    MiInsertVadEvent(v40, v117, 0);
    v19 |= 0x40u;
    v49 = (__int64 *)a1;
    v97 = v101;
  }
  LargePageVad = MiInsertSharedCommitNode((__int64)v49, v12, 0);
  if ( LargePageVad < 0 )
  {
    goto LABEL_210;
  }
  v19 |= 0x80u;
  v51 = MiControlAreaRequiresCharge((__int64)v49, (a8 & 8) != 0);
  if ( !v51 )
  {
    LargePageVad = -1073740277;
    goto LABEL_210;
  }
  if ( v51 == 2 )
  {
    LargePageVad = MiReferenceActiveSubsection(v49 + 16, (a8 & 8) != 0 ? 264 : 8, 0x11u);
    if ( LargePageVad < 0 )
    {
      goto LABEL_210;
    }
    v19 |= 0x200u;
  }
  LargePageVad = MiInsertVadCharges(v40, v12);
  if ( LargePageVad < 0 )
  {
LABEL_210:
    if ( (v19 & 0x100) != 0 )
    {
      v81 = PsGetSessionIdEx(v12);
      MiDereferencePerSessionProtos(v49, v81);
    }
    if ( (v19 & 0x200) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges((__int64)v49);
    }
    if ( (v19 & 0x80u) != 0 )
    {
      MiRemoveSharedCommitNode((__int64)v49, v12, 0);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v102, v12);
    if ( (v19 & 0x40) != 0 )
    {
      MiRemoveVadEvent(v40, v117);
    }
    if ( v40 )
    {
      if ( v103 == 0x200000 )
      {
        MiReleaseVadEventBlocks(v40, 0);
      }
      v96 = *(void **)(v40 + 128);
      if ( v96 )
      {
        ObfDereferenceObjectWithTag(v96, 'cSmM');
      }
      ExFreePoolWithTag((PVOID)v40, 0);
    }
    MiDereferenceControlArea((__int64)v49);
    return (unsigned int)LargePageVad;
  }
  if ( (v19 & 8) != 0 )
  {
    ++*(_QWORD *)(*(_QWORD *)(v12 + 1040) + 1088LL);
    v97 = v101;
  }
  MiInsertVad(v40, v12, 0);
  v52 = 0LL;
  if ( v103 == 0x200000 )
  {
    MiLockVad((__int64)v102, v40);
    LargePageVad = MiMapUserLargePages(v40, 0, 0, 0LL);
    if ( LargePageVad < 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v102, v12);
      goto LABEL_132;
    }
    MiUnlockVad((__int64)v102, v40);
  }
  if ( v108 )
  {
    MiAdvanceVadHint(v107, v106, v108);
  }
  v98 = (v109 << 16) + v97;
  v101 = v98;
  *a3 = v98;
  if ( *(_BYTE *)(v110 + 50) && v120 != v105 )
  {
    v19 |= 0x1000u;
    if ( *(_QWORD *)(v12 + 784) && *(_WORD *)(v110 + 48) == 0x8664 )
    {
      v19 &= ~0x1000u;
    }
    v94 = v99;
    if ( (v19 & 0x1000) != 0 )
    {
      v94 = 1073741838;
    }
    v99 = v94;
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    MiLogMapFileEvent(v40, 1061);
  }
  if ( (v32 & 0x20) != 0 )
  {
    LOBYTE(v71) = MiDoesImageContainFunctionOverrideFixups(a1);
    if ( v71 )
    {
      MiMapImageScpCfgPages(v12, v40);
    }
  }
  v53 = v19 | 0x10;
  if ( (v53 & 0x400) == 0 )
  {
    if ( (NtGlobalFlag & 0x40000) != 0 )
    {
      v82 = v99 - 1073741827;
      if ( (unsigned int)v82 > 0x33 || (v83 = 0x8000000000801LL, !_bittest64(&v83, v82)) )
      {
        if ( ((__int64)v102[1].Queue & 0x20) == 0 )
        {
          v95 = *(_WORD *)(v100 + 12);
          if ( (v95 & 0x800) == 0 && (*(_BYTE *)(v100 + 14) & 0x20) != 0 )
          {
            *(_WORD *)(v100 + 12) = v95 | 0x800;
            MiLoadUserSymbols(a1, v98, v12);
          }
        }
      }
    }
    VadFlags2 = MiReadVadFlags2(v40);
    if ( (v53 & 0x800) != 0 )
    {
      BYTE8(v112) = 3;
      if ( (VadFlags2 & 8) != 0 )
      {
        v60 = DWORD2(v112) & 0xFFF80FFF;
      }
      else
      {
        v60 = DWORD2(v112) ^ ((unsigned __int16)(*(unsigned __int8 *)(v55 + 15) << 12) ^ WORD4(v112)) & 0xF000 ^ ((*(unsigned __int8 *)(v55 + 15) << 12) ^ DWORD2(v112) ^ ((unsigned __int16)(*(unsigned __int8 *)(v55 + 15) << 12) ^ WORD4(v112)) & 0xF000) & 0x70000;
        v98 = v101;
      }
      DWORD2(v112) = v60 ^ (v60 ^ (v53 >> 1)) & 0x800;
      *(_QWORD *)&v113 = v98;
      *(_QWORD *)&v114 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(a2 + 24) != _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 24), -1LL, -1LL) )
      {
        DWORD2(v112) |= 0x80000u;
      }
      DWORD2(v113) = 0;
      DWORD2(v114) = 0;
      v52 = MiReferenceControlAreaFile(a1);
      LOWORD(v53) = v53 | 0x20;
      v98 = v101;
    }
    if ( *(_DWORD *)(a2 + 120) || (VadFlags2 & 0x10) != 0 || *(_QWORD *)(a2 + 72) || (*(_DWORD *)(a2 + 64) & 2) != 0 )
    {
      LOWORD(v53) = v53 | 0x20;
    }
  }
  if ( (v53 & 0x20) != 0 )
  {
    MiLockVad((__int64)v102, v40);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v102, v12);
    LOWORD(v53) = v53 & 0xFFEF;
    if ( (MiReadVadFlags2(v40) & 0x10) != 0 )
    {
      MiUpdatePrivateDemandZeroView(v12, v40, 1);
      MiRemoveVadEvent(v40, v117);
      LOWORD(v53) = v53 & 0xFFBF;
    }
    v58 = 0LL;
    if ( (v53 & 0x400) == 0 )
    {
      v61 = *(_DWORD *)(a2 + 120);
      if ( v61 )
      {
        LargePageVad = MiCommitVadMetadataBits(v40, 0LL, v61);
        if ( LargePageVad < 0 )
        {
          goto LABEL_132;
        }
      }
    }
    if ( !*(_QWORD *)(a2 + 72) )
    {
      v58 = v111;
      goto LABEL_93;
    }
    v84 = *(_DWORD *)(a2 + 68);
    if ( v84 == 4 || (unsigned int)(v84 - 1) <= 1 || v84 == -2147483647 )
    {
      LargePageVad = MiSecureVad(v40, v98, *(_QWORD *)(a2 + 24), v84, 0, &v111);
      if ( LargePageVad >= 0 )
      {
        **(_QWORD **)(a2 + 72) = qword_140E2DD00 ^ v111 ^ v12;
LABEL_93:
        if ( (v53 & 0x800) == 0 || (v58 = MiAddSecureEntry(v40, v107 << 12, (v106 << 12) | 0xFFF, -2147483647, 0)) != 0 )
        {
          if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
          {
            MiSoftFaultMappedView(v40);
          }
          v59 = v40;
          v56 = (__int64)v102;
          MiUnlockVad((__int64)v102, v59);
          if ( (v53 & 0x800) != 0 )
          {
            PsCallImageNotifyRoutines((PUNICODE_STRING)(v52 + 88), v12, (__int64)&v112, v52);
            ObfDereferenceObjectWithTag((PVOID)v52, 'cSmM');
          }
          if ( v58 )
          {
            MmUnsecureVirtualMemory((HANDLE)(qword_140E2DD00 ^ v58 ^ v12));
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
    MiReferenceVad(v40);
    if ( v52 )
    {
      ObfDereferenceObjectWithTag((PVOID)v52, 'cSmM');
    }
    MiUnmapVad(v40, 0LL);
    v70 = *(_QWORD **)(a2 + 72);
    if ( v70 )
    {
      *v70 = 0LL;
    }
    return (unsigned int)LargePageVad;
  }
  v56 = (__int64)v102;
LABEL_75:
  if ( (v53 & 0x10) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED(v56, v12);
  }
  if ( (v53 & 0x400) == 0 && a5 && (*(_BYTE *)(v12 + 368) & 1) == 0 )
  {
    *(_DWORD *)(a2 + 60) |= 4u;
  }
  return v99;
}
