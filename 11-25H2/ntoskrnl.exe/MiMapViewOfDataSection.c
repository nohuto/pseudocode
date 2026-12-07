/*
 * XREFs of MiMapViewOfDataSection
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     MiAddViewsForSection
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiAweControlArea
 *     MiChargeSegmentCommit
 *     MiCheckPurgeAndUpMapCount
 *     MiCommitVadMetadataBits
 *     MiComputeContiguousSubsectionPte
 *     MiCreatePlaceholderStorage
 *     MiDecrementLargeSubsections
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVad
 *     MiDereferenceControlArea
 *     MiDereferenceExtendInfo
 *     MiFillMapFileInfo
 *     MiFindPlaceholderVadToReplace
 *     MiFinishPlaceholderVadReplacement
 *     MiFreePlaceholderStorage
 *     MiGetCommittedPages
 *     MiGetControlAreaPtes
 *     MiIncrementLargeSubsections
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiIsVaRangeAvailable
 *     MiLocateExclusiveSecure
 *     MiLocatePagefileSubsection
 *     MiLocateSubsectionNode
 *     MiLockVad
 *     MiLogPerfMemoryEvent
 *     MiPreparePlaceholderVadReplacement
 *     MiReferenceFileObjectForMap
 *     MiReferenceVad
 *     MiRemoveSharedCommitNode
 *     MiRemoveViewsFromSectionWithPfn
 *     MiSecureVad
 *     MiSelectUserAddress
 *     MiSetVadDeleted
 *     MiSetVadFlags
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapVad
 *     MiUpdateVadStartVpn
 *     MiWriteVadFlags2
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfDataSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  int v8; // eax
  __int64 v12; // rdx
  __int64 *v13; // rcx
  ULONG_PTR v14; // r9
  unsigned __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r8
  int v18; // ecx
  unsigned __int64 v19; // rax
  ULONG_PTR v20; // r14
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // r13
  bool v23; // bl
  unsigned int *SubsectionNode; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // r12
  bool v28; // zf
  __int64 *v29; // rbx
  unsigned int v30; // r13d
  unsigned __int64 v31; // r13
  __int64 Pool; // rax
  __int16 v33; // cx
  int v34; // ebx
  int v35; // ecx
  unsigned __int64 v36; // r13
  __int64 v37; // r8
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r10
  __int64 v40; // r12
  __int64 v41; // r13
  __int64 v42; // rbx
  char v43; // al
  int v44; // r15d
  int v46; // r8d
  ULONG_PTR v47; // rbx
  __int64 v48; // rbx
  void *v49; // r12
  _DWORD *v50; // rax
  __int64 v51; // rax
  int v52; // r9d
  int v53; // eax
  ULONG_PTR v54; // rdi
  unsigned __int64 v55; // rdx
  ULONG_PTR v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 *v61; // rax
  __int64 *v62; // r13
  __int64 v63; // r13
  unsigned __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r9
  __int64 *v67; // rax
  __int64 *v68; // r13
  __int64 v69; // rax
  __int64 v70; // rcx
  unsigned int v71; // edx
  int v72; // ecx
  unsigned int v73; // eax
  int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  void *v79; // rcx
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v83; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR PlaceholderVadToReplace; // [rsp+70h] [rbp-90h]
  unsigned __int64 ControlAreaPtes; // [rsp+78h] [rbp-88h]
  int v86; // [rsp+80h] [rbp-80h]
  int v87; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v88; // [rsp+88h] [rbp-78h]
  unsigned __int64 v89; // [rsp+90h] [rbp-70h]
  unsigned __int64 v90; // [rsp+98h] [rbp-68h]
  __int64 v91; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v93; // [rsp+B0h] [rbp-50h]
  __int64 *v94; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v95; // [rsp+C0h] [rbp-40h]
  _QWORD *v96; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v97; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v98; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v99; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v100[3]; // [rsp+E8h] [rbp-18h] BYREF
  int PlaceholderStorage; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 *v102; // [rsp+170h] [rbp+70h]
  unsigned __int64 *v103; // [rsp+178h] [rbp+78h]

  v103 = a4;
  v102 = a3;
  v8 = *(_DWORD *)(a2 + 64);
  v83 = 0LL;
  v98 = 0LL;
  v87 = 0;
  if ( (v8 & 2) != 0 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)MiAweControlArea(a1) )
  {
    return 3221225485LL;
  }
  v15 = *(_QWORD *)(v12 + 88);
  v16 = *(_DWORD *)(v12 + 40);
  v17 = *v13;
  v88 = v15;
  v93 = v14;
  v91 = v17;
  if ( (v16 & 0x2000) != 0 && v13[8] == v14 )
  {
    return 3221225485LL;
  }
  v18 = v16 & 0x40000000;
  if ( (v16 & 0x20000000) != 0 )
  {
    if ( v18 || (v16 & 0x2000) != 0 || a7 == 24 || (a7 & 0xFFFFFFF8) == 0x10 || (a7 & 5) == 5 )
    {
      return 3221225485LL;
    }
    if ( *(_QWORD *)(a1 + 64) == v14 )
    {
      if ( _bittest16((const signed __int16 *)(v17 + 12), 0xAu) )
      {
        goto LABEL_6;
      }
    }
    else if ( (*(_BYTE *)(a1 + 62) & 0xC) == 4 )
    {
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  if ( v18 && ((v16 & 0x2000) != 0 || *(_QWORD *)(v15 + 1600) == v14 && (*(_DWORD *)(a2 + 60) & 1) == 0) )
  {
    return 3221225485LL;
  }
LABEL_6:
  v19 = *(_QWORD *)(a2 + 16);
  if ( v19 >= 0x200000 && ((v19 - 1) & *(_QWORD *)(a2 + 32)) != 0 )
  {
    return 3221225503LL;
  }
  CurrentThread = KeGetCurrentThread();
  v20 = v14;
  v92 = *(_QWORD *)(v15 + 1040) + 768LL;
  PlaceholderVadToReplace = v14;
  P = (PVOID)v14;
  v86 = v14;
  MiCheckPurgeAndUpMapCount(a1);
  v21 = *a4 >> 12;
  v22 = (*a4 + *(_QWORD *)(a2 + 24)) >> 12;
  ControlAreaPtes = MiGetControlAreaPtes(a1);
  if ( v21 >= ControlAreaPtes )
  {
    MiDereferenceControlArea(a1);
    return 3221225503LL;
  }
  v23 = 0;
  if ( *(_QWORD *)(a1 + 64) == v20 )
  {
    v99 = v21;
    SubsectionNode = MiLocatePagefileSubsection((unsigned int *)(a1 + 128), &v99);
    BugCheckParameter2 = (ULONG_PTR)SubsectionNode;
    if ( a8 == v20 && a7 == 24 )
    {
      v23 = (*(_DWORD *)(a1 + 56) & 0x1000) != 0;
    }
  }
  else
  {
    SubsectionNode = MiLocateSubsectionNode(a1, *v103, 0);
    BugCheckParameter2 = (ULONG_PTR)SubsectionNode;
  }
  v25 = SubsectionNode[9] | ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26);
  v26 = v22 - v25;
  v27 = v21 - v25;
  v28 = !v23;
  v29 = (__int64 *)BugCheckParameter2;
  if ( !v28 )
  {
    v26 = 1LL;
  }
  v95 = v26;
  PlaceholderStorage = MiAddViewsForSection((int **)BugCheckParameter2, v26, 8);
  v30 = PlaceholderStorage;
  if ( PlaceholderStorage < 0 )
  {
    v49 = (void *)v20;
    goto LABEL_83;
  }
  v94 = (__int64 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 8 * v27);
  if ( *(_QWORD *)(a1 + 64) == v20 && a8 && MiGetCommittedPages((_QWORD *)a1) < ControlAreaPtes )
  {
    v56 = v20;
    LOBYTE(v56) = (v55 & 0xFFF) != 0;
    v93 = (v55 >> 12) + v56;
  }
  v96 = (_QWORD *)v20;
  v31 = *(_QWORD *)(a5 + 24) << 12;
  ControlAreaPtes = v31;
  Pool = MiAllocatePool(0x40uLL, 0x88uLL);
  v20 = Pool;
  if ( !Pool )
  {
    v30 = -1073741670;
    PlaceholderStorage = -1073741670;
    goto LABEL_137;
  }
  v33 = a7;
  *(_QWORD *)(Pool + 16) = -2LL;
  *(_QWORD *)(Pool + 80) = v94;
  *(_QWORD *)(Pool + 72) = BugCheckParameter2;
  v34 = 0;
  if ( a6 == 1 )
  {
    v34 = 4;
  }
  v35 = *(_DWORD *)(Pool + 48) ^ ((unsigned __int16)*(_DWORD *)(Pool + 48) ^ (unsigned __int16)(v33 << 7)) & 0xF80;
  *(_DWORD *)(Pool + 48) = v35;
  *(_DWORD *)(Pool + 48) = v35 ^ (v35 ^ (*(_DWORD *)(a2 + 52) << 12)) & 0x7F000;
  if ( *(_DWORD *)(a2 + 52) )
  {
    *(_BYTE *)(*(_QWORD *)(v15 + 1040) + 1060LL) = 1;
  }
  if ( *(_QWORD *)(a1 + 64) && (*(_DWORD *)(a2 + 40) & 0x20002000) == 0 )
  {
    v34 |= 2u;
  }
  *(_QWORD *)(Pool + 40) = 0LL;
  if ( (*(_DWORD *)(a2 + 64) & 0x4000000) == 0 )
  {
    goto LABEL_24;
  }
  PlaceholderStorage = MiCreatePlaceholderStorage(Pool);
  v30 = PlaceholderStorage;
  if ( PlaceholderStorage >= 0 )
  {
    v31 = ControlAreaPtes;
LABEL_24:
    *(_QWORD *)(v20 + 128) = MiReferenceFileObjectForMap(a5);
    if ( (*(_DWORD *)(a2 + 40) & 0x20000000) == 0 )
    {
      goto LABEL_25;
    }
    if ( !*(_QWORD *)(a1 + 64) )
    {
      *(_DWORD *)(v20 + 48) = *(_DWORD *)(v20 + 48) & 0xFFE7FFFF | 0x100000;
      goto LABEL_25;
    }
    v71 = MiIncrementLargeSubsections((__int64 *)BugCheckParameter2, v95);
    if ( v71 <= 1 )
    {
      v72 = *(_DWORD *)(v20 + 48);
      v87 = 1;
      v73 = v72 & 0xFFE7FFFF | 0x100000;
      v74 = v72 | 0x180000;
      if ( v71 == 1 )
      {
        v74 = v73;
      }
      *(_DWORD *)(v20 + 48) = v74;
LABEL_25:
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, v15);
      if ( (*(_DWORD *)(v15 + 500) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
        {
          v36 = *v102;
        }
        else
        {
          if ( !v31 )
          {
            PlaceholderStorage = MiSelectUserAddress(
                                   *(_DWORD *)(a2 + 40),
                                   *(_QWORD *)a2,
                                   *(_QWORD *)(a2 + 8),
                                   *(_QWORD *)(a2 + 24),
                                   *(_QWORD *)(a2 + 16),
                                   0LL,
                                   a7,
                                   0,
                                   (__int64 *)&v96,
                                   &v83);
            v30 = PlaceholderStorage;
            if ( PlaceholderStorage >= 0 )
            {
              v36 = v83;
              v89 = v83;
              v90 = *(_QWORD *)(a2 + 24) + v83 - 1;
              goto LABEL_30;
            }
LABEL_175:
            v49 = P;
LABEL_78:
            UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v15);
            if ( v86 )
            {
              MiRemoveSharedCommitNode(a1, v15, 0);
            }
            goto LABEL_80;
          }
          v36 = *v103 + v31;
        }
        v59 = *(_QWORD *)(a2 + 24) - 1LL;
        v89 = v36;
        v60 = v36 + v59;
        v83 = v36;
        v28 = (*(_DWORD *)(a2 + 64) & 0x4000000) == 0;
        v90 = v60;
        if ( v28 )
        {
          if ( !(unsigned int)MiIsVaRangeAvailable(v15, v36, v60 - v36 + 1, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
          {
            v30 = -1073741800;
            PlaceholderStorage = -1073741800;
            UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v15);
            v49 = P;
LABEL_80:
            if ( v87 )
            {
              v50 = MiLocateSubsectionNode(a1, *(_QWORD *)(a2 + 32) + *v103 - 1, 0);
              v29 = (__int64 *)BugCheckParameter2;
              MiDecrementLargeSubsections((__int64 *)BugCheckParameter2, (__int64)v50);
            }
            else
            {
              v29 = (__int64 *)BugCheckParameter2;
            }
            goto LABEL_82;
          }
        }
        else
        {
          PlaceholderVadToReplace = MiFindPlaceholderVadToReplace(v36, v60, *(_BYTE *)(a2 + 57), &PlaceholderStorage);
          if ( !PlaceholderVadToReplace )
          {
            v30 = PlaceholderStorage;
            goto LABEL_175;
          }
        }
LABEL_30:
        ControlAreaPtes = v36 >> 12;
        v97 = v90 >> 12;
        MiUpdateVadStartVpn(v20, v36 >> 12);
        *(_DWORD *)(v20 + 28) = v38;
        *(_BYTE *)(v20 + 33) = BYTE4(v38);
        if ( (*(_DWORD *)(a2 + 40) & 0x2000) != 0 )
        {
          --CurrentThread->SpecialApcDisable;
          v61 = KeAbPreAcquire((__int64)&qword_140E2CE90, 0LL, 0LL);
          v62 = v61;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2CE90, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&qword_140E2CE90, (char *)v61, (__int64)&qword_140E2CE90);
          }
          if ( v62 )
          {
            *((_BYTE *)v62 + 10) = 1;
          }
          v63 = *(_QWORD *)(v91 + 32);
          if ( v63 )
          {
            ++*(_DWORD *)(v63 + 8);
          }
          else
          {
            v69 = MiAllocatePool(0x40uLL, 0x10uLL);
            v63 = v69;
            if ( !v69 )
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2CE90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2CE90);
              }
              KeAbPostRelease((ULONG_PTR)&qword_140E2CE90);
              v48 = (__int64)CurrentThread;
              v28 = CurrentThread->SpecialApcDisable++ == -1;
              if ( v28
                && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
              {
                KiCheckForKernelApcDelivery(v76, v75, v77, v78);
              }
              v30 = -1073741670;
              PlaceholderStorage = -1073741670;
              goto LABEL_74;
            }
            v70 = v91;
            *(_DWORD *)(v69 + 8) = 1;
            *(_QWORD *)v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 24), -1LL, -1LL);
            *(_QWORD *)(v70 + 32) = v69;
          }
          v64 = *(_QWORD *)(a5 + 48);
          if ( *(_QWORD *)v63 < v64 )
          {
            *(_QWORD *)v63 = v64;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2CE90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2CE90);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140E2CE90);
          v28 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v28
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(CurrentThread, v65, v37, v66);
          }
          v38 = v97;
          v39 = ControlAreaPtes;
          *(_QWORD *)(v20 + 120) = v63;
          v36 = v83;
          v89 = v83;
        }
        if ( (a7 & 5) == 5 )
        {
          v57 = *(unsigned int *)(v20 + 24);
          v58 = (*(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32))
              - (v57 | ((unsigned __int64)*(unsigned __int8 *)(v20 + 32) << 32))
              + 1;
          *(_DWORD *)(v20 + 52) = *(_DWORD *)(v20 + 28) - v57 + 1;
          v37 = HIDWORD(v58);
          *(_BYTE *)(v20 + 34) = v37;
        }
        *(_QWORD *)(v20 + 88) = MiComputeContiguousSubsectionPte(BugCheckParameter2, v38 + v27 - v39, v37);
        if ( (*(_DWORD *)(a2 + 40) & 0x400000) != 0 || (*(_DWORD *)(a5 + 56) & 0x4000) != 0 )
        {
          if ( (*(_DWORD *)(v20 + 48) & 8) != 0 && MiLocateExclusiveSecure(v20)
            || (v51 = MiAllocatePool(0x40uLL, 0x58uLL), (P = (PVOID)v51) == 0LL) )
          {
            v48 = (__int64)CurrentThread;
            v30 = -1073741670;
            PlaceholderStorage = -1073741670;
            v49 = 0LL;
            goto LABEL_75;
          }
          *(_QWORD *)(v51 + 8) = v36;
          *(_DWORD *)(v51 + 80) = 2;
          *(_QWORD *)(v51 + 16) = v90;
          *(_DWORD *)(v51 + 8) = v36 | 4;
          MiInsertVadEvent(v20, (unsigned __int64 *)v51, 1);
          MiSetVadFlags(v20, 1, 1);
        }
        if ( (*(_DWORD *)(a2 + 40) & 0x20000000) != 0 )
        {
          *(_DWORD *)(v20 + 48) = *(_DWORD *)(v20 + 48) & 0xFFFFFF8F | 0x50;
          v34 |= 1u;
        }
        MiWriteVadFlags2(v20, v34, 1);
        v40 = v88;
        if ( !*(_QWORD *)(a1 + 64) )
        {
          PlaceholderStorage = MiInsertSharedCommitNode(a1, v88, 0);
          v30 = PlaceholderStorage;
          if ( PlaceholderStorage < 0 )
          {
            goto LABEL_73;
          }
          v86 = 1;
        }
        if ( v93 && !(unsigned int)MiChargeSegmentCommit((__int64 *)BugCheckParameter2, v94, v93) )
        {
          v30 = -1073741523;
          PlaceholderStorage = -1073741523;
          goto LABEL_73;
        }
        PlaceholderStorage = MiInsertVadCharges(v20, v40);
        v30 = PlaceholderStorage;
        if ( PlaceholderStorage >= 0 )
        {
          if ( !*(_QWORD *)(a1 + 64) && *(int *)(a1 + 56) < 0 )
          {
            *(_DWORD *)(v20 + 48) = *(_DWORD *)(v20 + 48) & 0xFFE7FFFF | 0x80000;
          }
          if ( PlaceholderVadToReplace )
          {
            MiPreparePlaceholderVadReplacement(PlaceholderVadToReplace, v40, v92);
            v67 = KeAbPreAcquire(v20 + 40, 0LL, 0LL);
            v68 = v67;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 40), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v20 + 40), (char *)v67, v20 + 40);
            }
            v42 = v83;
            if ( v68 )
            {
              *((_BYTE *)v68 + 10) = 1;
            }
            v41 = (__int64)CurrentThread;
          }
          else
          {
            v41 = (__int64)CurrentThread;
            MiLockVad((__int64)CurrentThread, v20);
            v42 = v89;
          }
          MiInsertVad(v20, v40, 0);
          if ( !*(_QWORD *)(a1 + 64) && !*(_QWORD *)(v91 + 56) )
          {
            *(_QWORD *)(v91 + 56) = v42;
          }
          if ( v96 )
          {
            MiAdvanceVadHint(ControlAreaPtes, v97, v96);
          }
          if ( ((a7 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a1 + 64) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 92));
            v42 = v83;
          }
          if ( (PerfGlobalGroupMask & 0x8000) != 0 )
          {
            v43 = *(_DWORD *)(v20 + 48) & 0x70;
            memset(v100, 0, sizeof(v100));
            if ( v43 != 16 )
            {
              MiFillMapFileInfo(v20, (__int64)v100);
              MiLogPerfMemoryEvent(1061, 0x8000u, (__int64)v100, 44, 5249283);
            }
          }
          v44 = 0;
          PlaceholderStorage = 0;
          if ( !*(_DWORD *)(a2 + 120) && !*(_QWORD *)(a2 + 72) )
          {
            if ( !PlaceholderVadToReplace )
            {
              MiUnlockVad(v41, v20);
              UNLOCK_ADDRESS_SPACE_UNORDERED(v41, v40);
LABEL_62:
              *v102 = v42;
              return (unsigned int)v44;
            }
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v20 + 40));
            }
            KeAbPostRelease(v20 + 40);
            UNLOCK_ADDRESS_SPACE_UNORDERED(v41, v40);
            v42 = v83;
            v44 = PlaceholderStorage;
            v54 = PlaceholderVadToReplace;
            goto LABEL_112;
          }
          UNLOCK_ADDRESS_SPACE_UNORDERED(v41, v40);
          MiReferenceVad(v20);
          v46 = *(_DWORD *)(a2 + 120);
          if ( v46 )
          {
            v44 = MiCommitVadMetadataBits(v20, 0LL, v46);
            if ( v44 < 0 )
            {
LABEL_69:
              v47 = PlaceholderVadToReplace;
              MiUnmapVad(v20, PlaceholderVadToReplace);
              if ( v47 )
              {
                MiFinishPlaceholderVadReplacement(v47, v92, 1);
              }
              return (unsigned int)v44;
            }
          }
          if ( *(_QWORD *)(a2 + 72) )
          {
            v52 = *(_DWORD *)(a2 + 68);
            if ( (unsigned int)(v52 - 1) > 1 && v52 != 4 && v52 != -2147483647 )
            {
              v53 = -1073741755;
              goto LABEL_181;
            }
            v53 = MiSecureVad(v20, v42, *(_QWORD *)(a2 + 24), v52, 0, &v98);
            if ( v53 < 0 )
            {
LABEL_181:
              v44 = v53;
              goto LABEL_69;
            }
            **(_QWORD **)(a2 + 72) = qword_140E2DD00 ^ v98 ^ v40;
          }
          v54 = PlaceholderVadToReplace;
          if ( !PlaceholderVadToReplace )
          {
            MiUnlockAndDereferenceVad(v20);
            goto LABEL_62;
          }
          MiUnlockAndDereferenceNestedVad((PVOID)v20);
LABEL_112:
          MiSetVadDeleted(v54);
          MiDeleteVad(v54, 0LL);
          MiDecrementVadsBeingDeleted(v92);
          goto LABEL_62;
        }
LABEL_73:
        v48 = (__int64)CurrentThread;
LABEL_74:
        v49 = P;
LABEL_75:
        if ( PlaceholderVadToReplace )
        {
          MiUnlockVad(v48, PlaceholderVadToReplace);
        }
        v15 = v88;
        goto LABEL_78;
      }
      v30 = -1073741558;
      PlaceholderStorage = -1073741558;
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v15);
      v49 = P;
      goto LABEL_80;
    }
    v30 = -1073741280;
    PlaceholderStorage = -1073741280;
  }
  v29 = (__int64 *)BugCheckParameter2;
LABEL_137:
  v49 = P;
LABEL_82:
  MiRemoveViewsFromSectionWithPfn(v29, v95, 8);
LABEL_83:
  MiDereferenceControlArea(a1);
  if ( v20 )
  {
    if ( *(__int64 *)(v20 + 120) < 0 )
    {
      MiDereferenceExtendInfo(v20, a1);
    }
    v79 = *(void **)(v20 + 128);
    if ( v79 )
    {
      ObfDereferenceObjectWithTag(v79, 'cSmM');
    }
    MiFreePlaceholderStorage(v20);
    ExFreePoolWithTag((PVOID)v20, 0);
    v30 = PlaceholderStorage;
  }
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  return v30;
}
