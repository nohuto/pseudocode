/*
 * XREFs of MiStoreWriteModifiedPages
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KeLeaveCriticalRegionThread
 *     KeQueryNodeActiveAffinityEx
 *     KeSetEvent
 *     KeSetUserAffinityThread
 *     KeShouldYieldProcessor
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAllocatePool
 *     MiClearPageFileReservation
 *     MiIsPfnOriginalPteLost
 *     MiIsStoreVirtualPagefileFull
 *     MiLockPageInline
 *     MiMakePageFilePte
 *     MiRefPageFileSpaceBitmaps
 *     MiReleasePageFileInfo
 *     MiReleaseSpinLockExclusive
 *     MiSetPfnModified
 *     MiSetStoreVirtualPagefileValue
 *     MiStoreCheckCandidatePage
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreExtendVirtualPagefile
 *     MiStoreFreeWriteSupport
 *     MiStoreGetWriteSupport
 *     MiStoreLogFullPagefile
 *     MiStoreLogNotCandidate
 *     MiStoreLogWriteDisabled
 *     MiStoreLogWriteIssueFailure
 *     MiStoreModifiedWriteDereference
 *     MiStoreUpdatePagefileHash
 *     MiTransferSoftwarePte
 *     MiUnlockPage
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePagefilePeakUsage
 *     MiUpdatePfnBackingStore
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObpTraceObjectReferenceIfActive
 *     RtlClearBits
 *     SmPageWrite
 */

__int64 __fastcall MiStoreWriteModifiedPages(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v6; // r15
  unsigned int v7; // edx
  int *v9; // rdi
  volatile signed __int32 *v10; // rbx
  struct _KTHREAD *v11; // r13
  bool v12; // zf
  char *v13; // rcx
  int v14; // ecx
  unsigned __int64 v15; // rsi
  int v16; // r9d
  unsigned int v17; // edx
  unsigned __int64 v18; // r10
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // r12
  _DWORD *v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  int v25; // r10d
  __int64 v26; // r9
  unsigned int v27; // r11d
  unsigned int v28; // ecx
  __int64 *v29; // rbx
  __int64 i; // rcx
  unsigned __int64 v31; // rax
  unsigned int v32; // ebx
  __int64 v33; // r12
  unsigned __int64 v34; // rax
  int v35; // eax
  __int64 v36; // r9
  signed __int64 *v37; // roff
  signed __int64 v38; // rax
  signed __int64 v39; // rtt
  PSLIST_ENTRY v40; // rax
  unsigned __int64 v41; // r8
  __int128 v42; // xmm0
  __int64 v43; // rdx
  _BYTE *v44; // r9
  int v45; // ebx
  unsigned __int8 v46; // r10
  int v47; // ecx
  unsigned int v48; // edx
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // edx
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v54; // r14
  int v55; // r13d
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rsi
  int v58; // ebx
  __int64 v59; // rdi
  unsigned int v60; // r10d
  unsigned int v61; // ebx
  char *v62; // rsi
  unsigned __int64 v63; // rbx
  int IsPfnOriginalPteLost; // eax
  char *v65; // rbx
  __int64 updated; // rbx
  unsigned int v67; // r14d
  __int64 v68; // rdx
  unsigned __int64 v69; // rax
  char *v70; // r13
  unsigned int *v71; // rax
  unsigned int v72; // esi
  unsigned int v73; // edi
  int v74; // edx
  int v75; // r10d
  __int64 v76; // r8
  unsigned int j; // r9d
  unsigned int v78; // r11d
  unsigned int v79; // ecx
  _QWORD *v80; // r14
  __int64 k; // rdx
  int v82; // edx
  unsigned __int8 v83; // bl
  unsigned __int64 v84; // rax
  __int64 v85; // rax
  _BYTE *v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rsi
  unsigned __int8 v90; // di
  volatile signed __int32 *Pool; // rax
  unsigned int v93; // r14d
  _DWORD *v94; // rsi
  KIRQL v95; // al
  int v96; // ebx
  int v97; // eax
  _BYTE *v98; // rsi
  unsigned __int64 v99; // rax
  unsigned int v100; // edx
  __int64 PageFilePte; // rax
  __int64 v102; // rdx
  void *v103; // r8
  _WORD *v104; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v106; // rax
  unsigned int v107; // [rsp+30h] [rbp-A9h]
  unsigned int v108; // [rsp+30h] [rbp-A9h]
  int v109; // [rsp+34h] [rbp-A5h]
  int v110; // [rsp+38h] [rbp-A1h]
  int v111; // [rsp+3Ch] [rbp-9Dh]
  ULONG NumberToClear; // [rsp+40h] [rbp-99h]
  __int64 v113; // [rsp+48h] [rbp-91h]
  PVOID Object; // [rsp+50h] [rbp-89h]
  char *v115; // [rsp+58h] [rbp-81h]
  int v116; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int64 v117; // [rsp+68h] [rbp-71h]
  volatile signed __int32 *v118; // [rsp+70h] [rbp-69h]
  PVOID *p_P; // [rsp+78h] [rbp-61h]
  int v120; // [rsp+80h] [rbp-59h]
  __int64 v121; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int64 v122; // [rsp+90h] [rbp-49h]
  struct _KTHREAD *v123; // [rsp+98h] [rbp-41h]
  _QWORD *v124; // [rsp+A0h] [rbp-39h]
  __int64 v125; // [rsp+A8h] [rbp-31h]
  __int128 v126; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v127; // [rsp+C8h] [rbp-11h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-9h]
  PVOID P; // [rsp+D8h] [rbp-1h] BYREF
  __int128 v130; // [rsp+E0h] [rbp+7h]
  __int128 v131; // [rsp+F0h] [rbp+17h]
  __int16 v133; // [rsp+150h] [rbp+77h] BYREF
  int v134; // [rsp+158h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a1 + 104;
  v4 = 0LL;
  MemoryDescriptorList = (PMDL)(a1 + 104);
  v116 = 0;
  v6 = *(_QWORD *)(v2 + 216);
  v7 = *(_DWORD *)(a1 + 144) >> 12;
  v126 = 0LL;
  v121 = 0LL;
  LODWORD(v2) = *(_DWORD *)(v6 + 1220);
  v127 = v6;
  NumberToClear = v7;
  v130 = 0LL;
  v131 = 0LL;
  if ( (_DWORD)v2 )
  {
    MiStoreLogWriteDisabled(*(_DWORD *)(v6 + 1220), v7);
    --*(_DWORD *)(v6 + 1220);
    return 3221225626LL;
  }
  v9 = *(int **)(v6 + 8LL * *(unsigned int *)(v6 + 1204) + 18528);
  v113 = (__int64)v9;
  if ( v9[3] < v7 )
  {
    MiStoreExtendVirtualPagefile(v6, v9);
    if ( !v9[3] )
    {
      MiStoreLogFullPagefile();
      return 3221225599LL;
    }
    v7 = NumberToClear;
  }
  if ( a2 && (unsigned __int16)KeNumberNodes > 1u && v7 == dword_140FC620C )
  {
    v104 = (_WORD *)(v6 + 1432);
    v133 = 0;
    KeQueryNodeActiveAffinityEx(a2 - 1, (unsigned __int16 *)(v6 + 1432), &v133);
    if ( v133 )
    {
      CurrentThread = KeGetCurrentThread();
      KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v6 + 1432));
      memset_0((void *)(v6 + 1440), 0, 8LL * (unsigned __int16)*v104);
      *v104 = 1;
      KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v6 + 1432));
    }
    v9 = (int *)v113;
  }
  v10 = *(volatile signed __int32 **)(a1 + 72);
  v118 = v10;
  if ( !v10 )
  {
    Pool = (volatile signed __int32 *)MiAllocatePool(0x40uLL, 8LL * (unsigned int)dword_140FC620C + 96, 2001956173);
    v118 = Pool;
    v10 = Pool;
    *(_QWORD *)(a1 + 72) = Pool;
    if ( !Pool )
    {
      *(_DWORD *)(v6 + 1220) = 32;
      return 3221225626LL;
    }
  }
  v11 = KeGetCurrentThread();
  p_P = &P;
  P = 0LL;
  Object = 0LL;
  --v11->KernelApcDisable;
  v115 = 0LL;
  --v11->SpecialApcDisable;
  v123 = v11;
  if ( *(_QWORD *)(v6 + 1304) )
  {
    v12 = v11->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v93 = -1073740640;
  }
  else
  {
    ++*(_DWORD *)(v6 + 1228);
    v12 = v11->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (*(_BYTE *)(v3 + 10) & 5) != 0 )
    {
      v13 = *(char **)(v3 + 24);
    }
    else
    {
      v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    v115 = v13;
    if ( v13 )
    {
      v14 = 0;
      v111 = 0;
      LOBYTE(v15) = 17;
      v16 = 0;
      v134 = 0;
      v110 = 0;
      *((_DWORD *)v10 + 22) = NumberToClear + 1;
      v17 = v9[22];
      v18 = *(_QWORD *)(a1 + 88);
      v117 = *(_QWORD *)(v6 + 1424);
      v19 = (_QWORD *)(a1 + 152);
      v125 = a1 + 152;
      v107 = v17;
      v20 = 0LL;
      v122 = v18 >> 12;
      while ( 1 )
      {
        v124 = v19;
        if ( (unsigned int)v20 >= NumberToClear )
        {
          break;
        }
        v21 = *v19;
        if ( *v19 == qword_140E374F8 )
        {
          v47 = v14 + 1;
          v110 = v47;
          goto LABEL_48;
        }
        if ( !*(_DWORD *)(v113 + 12) )
        {
          v32 = -1;
          goto LABEL_28;
        }
        v22 = P;
        if ( P != *(PVOID *)(v113 + 80) )
        {
          if ( P )
          {
            --*(_DWORD *)P;
            if ( !*v22 )
            {
              if ( v22 )
              {
                ExFreePoolWithTag(v22, 0);
              }
            }
          }
          MiRefPageFileSpaceBitmaps(v113, (__int64)&P);
          v17 = v107;
          p_P = &P;
        }
        v23 = v17 < (unsigned int)v130 ? v17 : 0;
        v24 = v130 - 1;
        v25 = (BYTE8(v130) & 4) != 0LL ? 0x20 : 0;
        v26 = *((_QWORD *)&v130 + 1) - ((BYTE8(v130) & 4) != 0LL ? 4 : 0);
        while ( 1 )
        {
          v120 = 0;
          v27 = v25 + v24;
          v28 = v25 + v23;
          if ( v24 - v23 != -1 )
          {
            v29 = (__int64 *)(v26 + 8 * ((unsigned __int64)v28 >> 6));
            for ( i = ((1LL << (v28 & 0x3F)) - 1) | *v29; i == -1; i = *v29 )
            {
              if ( (unsigned __int64)++v29 > v26 + 8 * ((unsigned __int64)v27 >> 6) )
              {
                goto LABEL_55;
              }
            }
            _BitScanForward64(&v31, ~i);
            v32 = v31 + ((unsigned int)(((__int64)v29 - v26) >> 3) << 6);
            v120 = v31;
            if ( v32 <= v27 )
            {
              break;
            }
          }
LABEL_55:
          v32 = -1;
LABEL_56:
          if ( !v23 )
          {
            goto LABEL_27;
          }
          v48 = v107 + 1;
          v23 = 0;
          if ( v107 + 1 > (unsigned int)v130 )
          {
            v48 = v130;
          }
          v24 = v48 - 1;
        }
        if ( v32 == -1 )
        {
          goto LABEL_56;
        }
        v32 -= v25;
LABEL_27:
        v20 = (unsigned int)v20;
LABEL_28:
        v33 = 48 * v21;
        v4 = v33 - 0x220000000000LL;
        v15 = (unsigned __int8)MiLockPageInline(v33 - 0x220000000000LL);
        if ( (unsigned int)MiIsPfnOriginalPteLost(v33 - 0x220000000000LL) )
        {
          PageFilePte = MiMakePageFilePte(0LL);
          v102 = *(_QWORD *)(a1 + 64);
          if ( (*(_BYTE *)(v102 + 172) & 0x40) != 0 )
          {
            v34 = MiSetStoreVirtualPagefileValue(v6, PageFilePte, 4u);
          }
          else
          {
            v34 = MiTransferSoftwarePte(PageFilePte, v102, (int)v20 + (int)v122, 1);
          }
        }
        else
        {
          v34 = *(_QWORD *)(v4 + 16);
        }
        *(_QWORD *)&v118[2 * v20 + 24] = v34;
        if ( v32 != -1 && (*(_QWORD *)(v4 + 24) & 0x4000000000000000LL) == 0 )
        {
          v121 = 0LL;
          v35 = MiStoreCheckCandidatePage(v33 - 0x220000000000LL, v32, &v116, &v126, &v121);
          if ( v35 < 0 )
          {
            MiStoreLogNotCandidate(v35, v32);
            goto LABEL_47;
          }
          if ( (BYTE8(v126) & 3) == 0 )
          {
            v36 = v126;
            v37 = (signed __int64 *)(v126 - 48);
            _m_prefetchw((const void *)(v126 - 48));
            v38 = *v37;
            while ( v38 )
            {
              v39 = v38;
              v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v36 - 48), v38 + 1, v38);
              if ( v39 == v38 )
              {
                ObpTraceObjectReferenceIfActive(v36 - 48, 1LL, 1716546893LL);
                Object = (PVOID)v126;
                goto LABEL_38;
              }
            }
            goto LABEL_47;
          }
LABEL_38:
          _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v15 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
            }
            __writecr8(v15);
          }
          LOBYTE(v15) = 17;
          v40 = MiStoreGetWriteSupport((_SLIST_HEADER *)v6);
          if ( v40 )
          {
            v41 = v117;
            v42 = v126;
            *((_QWORD *)&v40[1].Next + 1) = Object;
            v40[2].Next = 0LL;
            *((_DWORD *)&v40[2].Next + 2) = 56;
            v40[4].Next = 0LL;
            *((_QWORD *)&v40[4].Next + 1) = 4096LL;
            *((_QWORD *)&v40[3].Next + 1) = v115;
            *((_WORD *)&v40[2].Next + 5) |= 3u;
            v40->Next = (_SLIST_ENTRY *)a1;
            v40[5].Next = (_SLIST_ENTRY *)(0xAAAAAAAAAAAAAAABuLL * (v33 >> 4));
            *(_DWORD *)(v41 + 24) = v20;
            *(_DWORD *)(v41 + 4) = v116;
            *(_QWORD *)(v41 + 32) = v121;
            *(_QWORD *)(v41 + 40) = v40 + 2;
            *(_QWORD *)(v41 + 56) = &v40->Next + 1;
            Object = 0LL;
            *(_OWORD *)(v41 + 8) = v42;
            *(_QWORD *)(v41 + 48) = v40;
            ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v113 + 200));
            v43 = v32 & 7;
            v44 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v113 + 80) + 16LL) + ((unsigned __int64)v32 >> 3));
            v107 = v32 + 1;
            *v44 |= 1 << v43;
            *(_DWORD *)(v113 + 88) = v32 + 1;
            v45 = *(_DWORD *)(v113 + 12) - 1;
            *(_DWORD *)(v113 + 12) = v45;
            MiUpdatePagefilePeakUsage(v113, v43);
            MiReleaseSpinLockExclusive((_DWORD *)(v113 + 200), v46);
            if ( !v45 && (unsigned int)MiIsStoreVirtualPagefileFull((_DWORD *)v6) )
            {
              KeSetEvent((PRKEVENT)(v6 + 928), 0, 0);
            }
            v117 += 64LL;
            v16 = v134;
            goto LABEL_45;
          }
          v111 = 1;
LABEL_163:
          v103 = Object;
          goto LABEL_170;
        }
LABEL_47:
        v47 = v110;
        v17 = v107;
LABEL_48:
        if ( (_BYTE)v15 != 17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v15 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
            }
            __writecr8((unsigned __int8)v15);
          }
          LOBYTE(v15) = 17;
          goto LABEL_163;
        }
        v103 = Object;
        v107 = v17;
        v110 = v47;
LABEL_170:
        if ( v103 )
        {
          ObDereferenceObjectDeferDeleteWithTag(v103, 'fPmM');
          Object = 0LL;
        }
        v106 = *(_QWORD *)(v6 + 1416);
        v16 = ++v134;
        *(_BYTE *)(*(_QWORD *)(v106 + 8) + (v20 >> 3)) |= 1 << (v20 & 7);
LABEL_45:
        v20 = (unsigned int)(v20 + 1);
        v115 += 4096;
        v19 = v124 + 1;
        v17 = v107;
        v14 = v110;
      }
      v49 = v117;
      v50 = *(_QWORD *)(v6 + 1424);
      v11 = v123;
      v51 = (__int64)(v117 - v50) >> 6;
      v109 = 0;
      if ( (_DWORD)v51 )
      {
        SmPageWrite(*(_QWORD *)(v6 + 184), v50, v51);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v52) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v52);
        }
        v54 = *(_QWORD *)(v6 + 1424);
        if ( v54 < v49 )
        {
          v55 = 0;
          do
          {
            if ( (++v55 & 0xF) == 0 && KeShouldYieldProcessor() )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              v83 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v82) = 2;
                KiRaiseIrqlProcessIrqlFlags(v83, v82);
              }
              CurrentIrql = v83;
            }
            v56 = *(unsigned int *)(v54 + 24);
            v57 = v56;
            v58 = *(_DWORD *)v54;
            v59 = 48LL * *(_QWORD *)(v125 + 8 * v56) - 0x220000000000LL;
            v60 = *(_DWORD *)(v54 + 4);
            v108 = v60;
            if ( *(int *)v54 < 0 )
            {
              v97 = v111;
              if ( v58 == -1073741670 )
              {
                v97 = 1;
              }
              ++v134;
              v111 = v97;
              v98 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 1416) + 8LL) + (v56 >> 3));
              *v98 |= 1 << (v56 & 7);
              v99 = MiTransferSoftwarePte(CLFS_LSN_NULL_EXT, v113, v60, 1);
              MiReleasePageFileInfo(v6, v99, 3);
              MiStoreFreeWriteSupport(*(PSLIST_ENTRY *)(v54 + 48), (_SLIST_HEADER *)v6);
              MiStoreLogWriteIssueFailure(
                v58,
                (__int64 *)(v54 + 8),
                *(unsigned int *)(v54 + 4),
                ++*(_DWORD *)(v6 + 1224));
            }
            else
            {
              v61 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v59 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v61 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v61);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(v59 + 24) < 0 );
              }
              v62 = (char *)&v118[2 * v57];
              v63 = *((_QWORD *)v62 + 12);
              if ( (v63 & 4) != 0 )
              {
                *((_QWORD *)v62 + 12) &= ~4uLL;
              }
              else
              {
                v63 &= -(__int64)((v63 & 2) != 0);
              }
              MiClearPageFileReservation((__int64 *)v62 + 12);
              *((_QWORD *)v62 + 12) = MiTransferSoftwarePte(*((_QWORD *)v62 + 12), v113, v108, 1);
              IsPfnOriginalPteLost = MiIsPfnOriginalPteLost(v59);
              v6 = v127;
              if ( !IsPfnOriginalPteLost )
              {
                MiClearPageFileReservation((__int64 *)(v59 + 16));
                MiUpdatePfnBackingStore(v59, v113, v108);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( v63 )
              {
                MiReleasePageFileInfo(v6, v63, 3);
              }
              ++v109;
            }
            v54 += 64LL;
          }
          while ( v54 < v117 );
          v11 = v123;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v16 = v134;
      }
      if ( v111 )
      {
        *(_DWORD *)(v6 + 1220) = 32;
      }
      v65 = (char *)v118;
      _InterlockedAdd(v118 + 22, -v16);
      if ( v16 != NumberToClear )
      {
        updated = CLFS_LSN_NULL_EXT;
        v67 = -1;
        v115 = 0LL;
        v68 = *(_QWORD *)(a1 + 64);
        if ( (*(_BYTE *)(v68 + 172) & 0x40) == 0 )
        {
          v69 = MiTransferSoftwarePte(CLFS_LSN_NULL_EXT, v68, v122, 1);
          v16 = v134;
          updated = v69;
        }
        v70 = (char *)v118;
        while ( 1 )
        {
          if ( !v16 )
          {
            *(_DWORD *)(a1 + 40) |= 0x40u;
            if ( v110 + v109 != NumberToClear || *(_QWORD *)(v113 + 184) )
            {
              MiStoreUpdatePagefileHash(NumberToClear, a1, a1 + 104, NumberToClear);
            }
            MiStoreModifiedWriteDereference(a1);
            v93 = 259;
            goto LABEL_122;
          }
          v71 = *(unsigned int **)(v6 + 1416);
          v72 = v67 + 1;
          v73 = *v71;
          v74 = *v71 - 1;
          v75 = (v71[2] & 4) != 0LL ? 0x20 : 0;
          v76 = *((_QWORD *)v71 + 1) - ((*((_QWORD *)v71 + 1) & 4LL) != 0 ? 4 : 0);
          for ( j = v72 < *v71 ? v72 : 0; ; j = 0 )
          {
            v78 = v75 + v74;
            v79 = v75 + j;
            if ( v74 - j != -1 )
            {
              v80 = (_QWORD *)(v76 + 8 * ((unsigned __int64)v79 >> 6));
              for ( k = ~*v80 | ((1LL << (v79 & 0x3F)) - 1); k == -1; k = ~*v80 )
              {
                if ( (unsigned __int64)++v80 > v76 + 8 * ((unsigned __int64)v78 >> 6) )
                {
                  goto LABEL_143;
                }
              }
              _BitScanForward64(&v84, ~k);
              v67 = v84 + ((unsigned int)(((__int64)v80 - v76) >> 3) << 6);
              if ( v67 <= v78 )
              {
                break;
              }
            }
LABEL_143:
            v67 = -1;
LABEL_144:
            if ( !j )
            {
              goto LABEL_110;
            }
            v100 = v72 + 1;
            if ( v72 + 1 > v73 )
            {
              v100 = v73;
            }
            v74 = v100 - 1;
          }
          if ( v67 == -1 )
          {
            goto LABEL_144;
          }
          v67 -= v75;
LABEL_110:
          v85 = *(_QWORD *)(v6 + 1416);
          --v134;
          v86 = (_BYTE *)(*(_QWORD *)(v85 + 8) + ((unsigned __int64)v67 >> 3));
          v87 = v125;
          *v86 &= ~(1 << (v67 & 7));
          v88 = *(_QWORD *)(v87 + 8LL * v67);
          if ( v88 == qword_140E374F8 )
          {
            updated = MiUpdatePageFileHighInPte(updated, v67 + (unsigned int)v122);
            MiReleasePageFileInfo(v6, updated, 2);
            *(_QWORD *)&v70[8 * v67 + 96] = CLFS_LSN_NULL_EXT;
          }
          else
          {
            v89 = 48 * v88 - 0x220000000000LL;
            v90 = MiLockPageInline(v89);
            MiSetPfnModified(v89, 1);
            MiUnlockPage(v89, v90);
          }
          v16 = v134;
        }
      }
      RtlClearBits(*(PRTL_BITMAP *)(v6 + 1416), 0, NumberToClear);
      *((_DWORD *)v65 + 22) = 0;
      v93 = -1073740759;
    }
    else
    {
      v93 = -1073741688;
    }
    --v11->SpecialApcDisable;
    MiStoreDecrementOutstandingWrites(v6);
    v12 = v11->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
LABEL_122:
  KeLeaveCriticalRegionThread();
  v94 = *p_P;
  if ( *p_P )
  {
    v95 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v113 + 200));
    v96 = --*v94;
    MiReleaseSpinLockExclusive((_DWORD *)(v113 + 200), v95);
    if ( !v96 )
    {
      ExFreePoolWithTag(v94, 0);
    }
  }
  if ( v115 && (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  return v93;
}
