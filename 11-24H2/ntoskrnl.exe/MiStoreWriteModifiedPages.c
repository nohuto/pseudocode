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

__int64 __fastcall MiStoreWriteModifiedPages(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v8; // r15
  unsigned int v9; // edx
  int *v11; // rdi
  volatile signed __int32 *v12; // rbx
  struct _KTHREAD *v13; // r13
  bool v14; // zf
  char *v15; // rcx
  int v16; // ecx
  unsigned __int64 v17; // rsi
  int v18; // r9d
  unsigned int v19; // edx
  unsigned __int64 v20; // r10
  _QWORD *v21; // rax
  unsigned __int64 v22; // rdi
  __int64 v23; // r12
  _DWORD *v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // edx
  int v27; // r10d
  __int64 v28; // r9
  unsigned int v29; // r11d
  unsigned int v30; // ecx
  __int64 *v31; // rbx
  __int64 i; // rcx
  unsigned __int64 v33; // rax
  unsigned int v34; // ebx
  __int64 v35; // r12
  unsigned __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r9
  signed __int64 *v39; // roff
  signed __int64 v40; // rax
  signed __int64 v41; // rtt
  PSLIST_ENTRY v42; // rax
  unsigned __int64 v43; // r8
  __int128 v44; // xmm0
  __int64 v45; // rdx
  _BYTE *v46; // r9
  int v47; // ebx
  unsigned __int8 v48; // r10
  int v49; // ecx
  unsigned int v50; // edx
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdx
  __int64 v53; // r8
  int v54; // edx
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v56; // r14
  int v57; // r13d
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rsi
  int v60; // ebx
  __int64 v61; // rdi
  unsigned int v62; // r10d
  unsigned int v63; // ebx
  char *v64; // rsi
  unsigned __int64 v65; // rbx
  int IsPfnOriginalPteLost; // eax
  char *v67; // rbx
  __int64 updated; // rbx
  unsigned int v69; // r14d
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  char *v72; // r13
  unsigned int *v73; // rax
  unsigned int v74; // esi
  unsigned int v75; // edi
  int v76; // edx
  int v77; // r10d
  __int64 v78; // r8
  unsigned int j; // r9d
  unsigned int v80; // r11d
  unsigned int v81; // ecx
  _QWORD *v82; // r14
  __int64 k; // rdx
  int v84; // edx
  unsigned __int8 v85; // bl
  unsigned __int64 v86; // rax
  __int64 v87; // rax
  _BYTE *v88; // rdx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rsi
  unsigned __int8 v92; // di
  volatile signed __int32 *Pool; // rax
  unsigned int v95; // r14d
  _DWORD *v96; // rsi
  KIRQL v97; // al
  int v98; // ebx
  int v99; // eax
  _BYTE *v100; // rsi
  unsigned __int64 v101; // rax
  unsigned int v102; // edx
  __int64 PageFilePte; // rax
  __int64 v104; // rdx
  void *v105; // r8
  _WORD *v106; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v108; // rax
  unsigned int v109; // [rsp+30h] [rbp-A9h]
  unsigned int v110; // [rsp+30h] [rbp-A9h]
  int v111; // [rsp+34h] [rbp-A5h]
  int v112; // [rsp+38h] [rbp-A1h]
  int v113; // [rsp+3Ch] [rbp-9Dh]
  ULONG NumberToClear; // [rsp+40h] [rbp-99h]
  __int64 v115; // [rsp+48h] [rbp-91h]
  PVOID Object; // [rsp+50h] [rbp-89h]
  char *v117; // [rsp+58h] [rbp-81h]
  int v118; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int64 v119; // [rsp+68h] [rbp-71h]
  volatile signed __int32 *v120; // [rsp+70h] [rbp-69h]
  PVOID *p_P; // [rsp+78h] [rbp-61h]
  int v122; // [rsp+80h] [rbp-59h]
  __int64 v123; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int64 v124; // [rsp+90h] [rbp-49h]
  struct _KTHREAD *v125; // [rsp+98h] [rbp-41h]
  _QWORD *v126; // [rsp+A0h] [rbp-39h]
  __int64 v127; // [rsp+A8h] [rbp-31h]
  __int128 v128; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v129; // [rsp+C8h] [rbp-11h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-9h]
  PVOID P; // [rsp+D8h] [rbp-1h] BYREF
  __int128 v132; // [rsp+E0h] [rbp+7h]
  __int128 v133; // [rsp+F0h] [rbp+17h]
  __int16 v135; // [rsp+150h] [rbp+77h] BYREF
  int v136; // [rsp+158h] [rbp+7Fh]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = a1 + 104;
  v6 = 0LL;
  MemoryDescriptorList = (PMDL)(a1 + 104);
  v118 = 0;
  v8 = *(_QWORD *)(v4 + 216);
  v9 = *(_DWORD *)(a1 + 144) >> 12;
  v128 = 0LL;
  v123 = 0LL;
  LODWORD(v4) = *(_DWORD *)(v8 + 1220);
  v129 = v8;
  NumberToClear = v9;
  v132 = 0LL;
  v133 = 0LL;
  if ( (_DWORD)v4 )
  {
    MiStoreLogWriteDisabled(*(_DWORD *)(v8 + 1220), v9);
    --*(_DWORD *)(v8 + 1220);
    return 3221225626LL;
  }
  v11 = *(int **)(v8 + 8LL * *(unsigned int *)(v8 + 1204) + 18528);
  v115 = (__int64)v11;
  if ( v11[3] < v9 )
  {
    MiStoreExtendVirtualPagefile(v8, v11, a3, a4);
    if ( !v11[3] )
    {
      MiStoreLogFullPagefile();
      return 3221225599LL;
    }
    v9 = NumberToClear;
  }
  if ( a2 && (unsigned __int16)KeNumberNodes > 1u && v9 == dword_140FC620C )
  {
    v106 = (_WORD *)(v8 + 1432);
    v135 = 0;
    KeQueryNodeActiveAffinityEx(a2 - 1, (unsigned __int16 *)(v8 + 1432), &v135);
    if ( v135 )
    {
      CurrentThread = KeGetCurrentThread();
      KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v8 + 1432));
      memset_0((void *)(v8 + 1440), 0, 8LL * (unsigned __int16)*v106);
      *v106 = 1;
      KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v8 + 1432));
    }
    v11 = (int *)v115;
  }
  v12 = *(volatile signed __int32 **)(a1 + 72);
  v120 = v12;
  if ( !v12 )
  {
    Pool = (volatile signed __int32 *)MiAllocatePool(0x40uLL, 8LL * (unsigned int)dword_140FC620C + 96, 2001956173);
    v120 = Pool;
    v12 = Pool;
    *(_QWORD *)(a1 + 72) = Pool;
    if ( !Pool )
    {
      *(_DWORD *)(v8 + 1220) = 32;
      return 3221225626LL;
    }
  }
  v13 = KeGetCurrentThread();
  p_P = &P;
  P = 0LL;
  Object = 0LL;
  --v13->KernelApcDisable;
  v117 = 0LL;
  --v13->SpecialApcDisable;
  v125 = v13;
  if ( *(_QWORD *)(v8 + 1304) )
  {
    v14 = v13->SpecialApcDisable++ == -1;
    if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v95 = -1073740640;
  }
  else
  {
    ++*(_DWORD *)(v8 + 1228);
    v14 = v13->SpecialApcDisable++ == -1;
    if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    {
      v15 = *(char **)(v5 + 24);
    }
    else
    {
      v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    v117 = v15;
    if ( v15 )
    {
      v16 = 0;
      v113 = 0;
      LOBYTE(v17) = 17;
      v18 = 0;
      v136 = 0;
      v112 = 0;
      *((_DWORD *)v12 + 22) = NumberToClear + 1;
      v19 = v11[22];
      v20 = *(_QWORD *)(a1 + 88);
      v119 = *(_QWORD *)(v8 + 1424);
      v21 = (_QWORD *)(a1 + 152);
      v127 = a1 + 152;
      v109 = v19;
      v22 = 0LL;
      v124 = v20 >> 12;
      while ( 1 )
      {
        v126 = v21;
        if ( (unsigned int)v22 >= NumberToClear )
        {
          break;
        }
        v23 = *v21;
        if ( *v21 == qword_140E374F8 )
        {
          v49 = v16 + 1;
          v112 = v49;
          goto LABEL_48;
        }
        if ( !*(_DWORD *)(v115 + 12) )
        {
          v34 = -1;
          goto LABEL_28;
        }
        v24 = P;
        if ( P != *(PVOID *)(v115 + 80) )
        {
          if ( P )
          {
            --*(_DWORD *)P;
            if ( !*v24 )
            {
              if ( v24 )
              {
                ExFreePoolWithTag(v24, 0);
              }
            }
          }
          MiRefPageFileSpaceBitmaps(v115, (__int64)&P);
          v19 = v109;
          p_P = &P;
        }
        v25 = v19 < (unsigned int)v132 ? v19 : 0;
        v26 = v132 - 1;
        v27 = (BYTE8(v132) & 4) != 0LL ? 0x20 : 0;
        v28 = *((_QWORD *)&v132 + 1) - ((BYTE8(v132) & 4) != 0LL ? 4 : 0);
        while ( 1 )
        {
          v122 = 0;
          v29 = v27 + v26;
          v30 = v27 + v25;
          if ( v26 - v25 != -1 )
          {
            v31 = (__int64 *)(v28 + 8 * ((unsigned __int64)v30 >> 6));
            for ( i = ((1LL << (v30 & 0x3F)) - 1) | *v31; i == -1; i = *v31 )
            {
              if ( (unsigned __int64)++v31 > v28 + 8 * ((unsigned __int64)v29 >> 6) )
              {
                goto LABEL_55;
              }
            }
            _BitScanForward64(&v33, ~i);
            v34 = v33 + ((unsigned int)(((__int64)v31 - v28) >> 3) << 6);
            v122 = v33;
            if ( v34 <= v29 )
            {
              break;
            }
          }
LABEL_55:
          v34 = -1;
LABEL_56:
          if ( !v25 )
          {
            goto LABEL_27;
          }
          v50 = v109 + 1;
          v25 = 0;
          if ( v109 + 1 > (unsigned int)v132 )
          {
            v50 = v132;
          }
          v26 = v50 - 1;
        }
        if ( v34 == -1 )
        {
          goto LABEL_56;
        }
        v34 -= v27;
LABEL_27:
        v22 = (unsigned int)v22;
LABEL_28:
        v35 = 48 * v23;
        v6 = v35 - 0x220000000000LL;
        v17 = (unsigned __int8)MiLockPageInline(v35 - 0x220000000000LL);
        if ( (unsigned int)MiIsPfnOriginalPteLost(v35 - 0x220000000000LL) )
        {
          PageFilePte = MiMakePageFilePte(0LL);
          v104 = *(_QWORD *)(a1 + 64);
          if ( (*(_BYTE *)(v104 + 172) & 0x40) != 0 )
          {
            v36 = MiSetStoreVirtualPagefileValue(v8, PageFilePte, 4u);
          }
          else
          {
            v36 = MiTransferSoftwarePte(PageFilePte, v104, (int)v22 + (int)v124, 1);
          }
        }
        else
        {
          v36 = *(_QWORD *)(v6 + 16);
        }
        *(_QWORD *)&v120[2 * v22 + 24] = v36;
        if ( v34 != -1 && (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) == 0 )
        {
          v123 = 0LL;
          v37 = MiStoreCheckCandidatePage(v35 - 0x220000000000LL, v34, &v118, &v128, &v123);
          if ( v37 < 0 )
          {
            MiStoreLogNotCandidate(v37, v34);
            goto LABEL_47;
          }
          if ( (BYTE8(v128) & 3) == 0 )
          {
            v38 = v128;
            v39 = (signed __int64 *)(v128 - 48);
            _m_prefetchw((const void *)(v128 - 48));
            v40 = *v39;
            while ( v40 )
            {
              v41 = v40;
              v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v38 - 48), v40 + 1, v40);
              if ( v41 == v40 )
              {
                ObpTraceObjectReferenceIfActive(v38 - 48, 1LL, 1716546893LL);
                Object = (PVOID)v128;
                goto LABEL_38;
              }
            }
            goto LABEL_47;
          }
LABEL_38:
          _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v17 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
            }
            __writecr8(v17);
          }
          LOBYTE(v17) = 17;
          v42 = MiStoreGetWriteSupport((_SLIST_HEADER *)v8);
          if ( v42 )
          {
            v43 = v119;
            v44 = v128;
            *((_QWORD *)&v42[1].Next + 1) = Object;
            v42[2].Next = 0LL;
            *((_DWORD *)&v42[2].Next + 2) = 56;
            v42[4].Next = 0LL;
            *((_QWORD *)&v42[4].Next + 1) = 4096LL;
            *((_QWORD *)&v42[3].Next + 1) = v117;
            *((_WORD *)&v42[2].Next + 5) |= 3u;
            v42->Next = (_SLIST_ENTRY *)a1;
            v42[5].Next = (_SLIST_ENTRY *)(0xAAAAAAAAAAAAAAABuLL * (v35 >> 4));
            *(_DWORD *)(v43 + 24) = v22;
            *(_DWORD *)(v43 + 4) = v118;
            *(_QWORD *)(v43 + 32) = v123;
            *(_QWORD *)(v43 + 40) = v42 + 2;
            *(_QWORD *)(v43 + 56) = &v42->Next + 1;
            Object = 0LL;
            *(_OWORD *)(v43 + 8) = v44;
            *(_QWORD *)(v43 + 48) = v42;
            ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v115 + 200));
            v45 = v34 & 7;
            v46 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v115 + 80) + 16LL) + ((unsigned __int64)v34 >> 3));
            v109 = v34 + 1;
            *v46 |= 1 << v45;
            *(_DWORD *)(v115 + 88) = v34 + 1;
            v47 = *(_DWORD *)(v115 + 12) - 1;
            *(_DWORD *)(v115 + 12) = v47;
            MiUpdatePagefilePeakUsage(v115, v45);
            MiReleaseSpinLockExclusive((_DWORD *)(v115 + 200), v48);
            if ( !v47 && (unsigned int)MiIsStoreVirtualPagefileFull((_DWORD *)v8) )
            {
              KeSetEvent((PRKEVENT)(v8 + 928), 0, 0);
            }
            v119 += 64LL;
            v18 = v136;
            goto LABEL_45;
          }
          v113 = 1;
LABEL_163:
          v105 = Object;
          goto LABEL_170;
        }
LABEL_47:
        v49 = v112;
        v19 = v109;
LABEL_48:
        if ( (_BYTE)v17 != 17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v17 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
            }
            __writecr8((unsigned __int8)v17);
          }
          LOBYTE(v17) = 17;
          goto LABEL_163;
        }
        v105 = Object;
        v109 = v19;
        v112 = v49;
LABEL_170:
        if ( v105 )
        {
          ObDereferenceObjectDeferDeleteWithTag(v105, 'fPmM');
          Object = 0LL;
        }
        v108 = *(_QWORD *)(v8 + 1416);
        v18 = ++v136;
        *(_BYTE *)(*(_QWORD *)(v108 + 8) + (v22 >> 3)) |= 1 << (v22 & 7);
LABEL_45:
        v22 = (unsigned int)(v22 + 1);
        v117 += 4096;
        v21 = v126 + 1;
        v19 = v109;
        v16 = v112;
      }
      v51 = v119;
      v52 = *(_QWORD *)(v8 + 1424);
      v13 = v125;
      v53 = (__int64)(v119 - v52) >> 6;
      v111 = 0;
      if ( (_DWORD)v53 )
      {
        SmPageWrite(*(_QWORD *)(v8 + 184), v52, v53);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v54) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v54);
        }
        v56 = *(_QWORD *)(v8 + 1424);
        if ( v56 < v51 )
        {
          v57 = 0;
          do
          {
            if ( (++v57 & 0xF) == 0 && KeShouldYieldProcessor() )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              v85 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v84) = 2;
                KiRaiseIrqlProcessIrqlFlags(v85, v84);
              }
              CurrentIrql = v85;
            }
            v58 = *(unsigned int *)(v56 + 24);
            v59 = v58;
            v60 = *(_DWORD *)v56;
            v61 = 48LL * *(_QWORD *)(v127 + 8 * v58) - 0x220000000000LL;
            v62 = *(_DWORD *)(v56 + 4);
            v110 = v62;
            if ( *(int *)v56 < 0 )
            {
              v99 = v113;
              if ( v60 == -1073741670 )
              {
                v99 = 1;
              }
              ++v136;
              v113 = v99;
              v100 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 1416) + 8LL) + (v58 >> 3));
              *v100 |= 1 << (v58 & 7);
              v101 = MiTransferSoftwarePte(CLFS_LSN_NULL_EXT, v115, v62, 1);
              MiReleasePageFileInfo(v8, v101, 3);
              MiStoreFreeWriteSupport(*(PSLIST_ENTRY *)(v56 + 48), (_SLIST_HEADER *)v8);
              MiStoreLogWriteIssueFailure(
                v60,
                (__int64 *)(v56 + 8),
                *(unsigned int *)(v56 + 4),
                ++*(_DWORD *)(v8 + 1224));
            }
            else
            {
              v63 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v61 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v63 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v63);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(v61 + 24) < 0 );
              }
              v64 = (char *)&v120[2 * v59];
              v65 = *((_QWORD *)v64 + 12);
              if ( (v65 & 4) != 0 )
              {
                *((_QWORD *)v64 + 12) &= ~4uLL;
              }
              else
              {
                v65 &= -(__int64)((v65 & 2) != 0);
              }
              MiClearPageFileReservation((__int64 *)v64 + 12);
              *((_QWORD *)v64 + 12) = MiTransferSoftwarePte(*((_QWORD *)v64 + 12), v115, v110, 1);
              IsPfnOriginalPteLost = MiIsPfnOriginalPteLost(v61);
              v8 = v129;
              if ( !IsPfnOriginalPteLost )
              {
                MiClearPageFileReservation((__int64 *)(v61 + 16));
                MiUpdatePfnBackingStore(v61, v115, v110);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v61 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( v65 )
              {
                MiReleasePageFileInfo(v8, v65, 3);
              }
              ++v111;
            }
            v56 += 64LL;
          }
          while ( v56 < v119 );
          v13 = v125;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v18 = v136;
      }
      if ( v113 )
      {
        *(_DWORD *)(v8 + 1220) = 32;
      }
      v67 = (char *)v120;
      _InterlockedAdd(v120 + 22, -v18);
      if ( v18 != NumberToClear )
      {
        updated = CLFS_LSN_NULL_EXT;
        v69 = -1;
        v117 = 0LL;
        v70 = *(_QWORD *)(a1 + 64);
        if ( (*(_BYTE *)(v70 + 172) & 0x40) == 0 )
        {
          v71 = MiTransferSoftwarePte(CLFS_LSN_NULL_EXT, v70, v124, 1);
          v18 = v136;
          updated = v71;
        }
        v72 = (char *)v120;
        while ( 1 )
        {
          if ( !v18 )
          {
            *(_DWORD *)(a1 + 40) |= 0x40u;
            v13 = v125;
            if ( v112 + v111 != NumberToClear || *(_QWORD *)(v115 + 184) )
            {
              MiStoreUpdatePagefileHash(NumberToClear, a1, a1 + 104, NumberToClear);
            }
            MiStoreModifiedWriteDereference(a1);
            v95 = 259;
            goto LABEL_122;
          }
          v73 = *(unsigned int **)(v8 + 1416);
          v74 = v69 + 1;
          v75 = *v73;
          v76 = *v73 - 1;
          v77 = (v73[2] & 4) != 0LL ? 0x20 : 0;
          v78 = *((_QWORD *)v73 + 1) - ((*((_QWORD *)v73 + 1) & 4LL) != 0 ? 4 : 0);
          for ( j = v74 < *v73 ? v74 : 0; ; j = 0 )
          {
            v80 = v77 + v76;
            v81 = v77 + j;
            if ( v76 - j != -1 )
            {
              v82 = (_QWORD *)(v78 + 8 * ((unsigned __int64)v81 >> 6));
              for ( k = ~*v82 | ((1LL << (v81 & 0x3F)) - 1); k == -1; k = ~*v82 )
              {
                if ( (unsigned __int64)++v82 > v78 + 8 * ((unsigned __int64)v80 >> 6) )
                {
                  goto LABEL_143;
                }
              }
              _BitScanForward64(&v86, ~k);
              v69 = v86 + ((unsigned int)(((__int64)v82 - v78) >> 3) << 6);
              if ( v69 <= v80 )
              {
                break;
              }
            }
LABEL_143:
            v69 = -1;
LABEL_144:
            if ( !j )
            {
              goto LABEL_110;
            }
            v102 = v74 + 1;
            if ( v74 + 1 > v75 )
            {
              v102 = v75;
            }
            v76 = v102 - 1;
          }
          if ( v69 == -1 )
          {
            goto LABEL_144;
          }
          v69 -= v77;
LABEL_110:
          v87 = *(_QWORD *)(v8 + 1416);
          --v136;
          v88 = (_BYTE *)(*(_QWORD *)(v87 + 8) + ((unsigned __int64)v69 >> 3));
          v89 = v127;
          *v88 &= ~(1 << (v69 & 7));
          v90 = *(_QWORD *)(v89 + 8LL * v69);
          if ( v90 == qword_140E374F8 )
          {
            updated = MiUpdatePageFileHighInPte(updated, v69 + (unsigned int)v124);
            MiReleasePageFileInfo(v8, updated, 2);
            *(_QWORD *)&v72[8 * v69 + 96] = CLFS_LSN_NULL_EXT;
          }
          else
          {
            v91 = 48 * v90 - 0x220000000000LL;
            v92 = MiLockPageInline(v91);
            MiSetPfnModified(v91, 1);
            MiUnlockPage(v91, v92);
          }
          v18 = v136;
        }
      }
      RtlClearBits(*(PRTL_BITMAP *)(v8 + 1416), 0, NumberToClear);
      *((_DWORD *)v67 + 22) = 0;
      v95 = -1073740759;
    }
    else
    {
      v95 = -1073741688;
    }
    --v13->SpecialApcDisable;
    MiStoreDecrementOutstandingWrites(v8);
    v14 = v13->SpecialApcDisable++ == -1;
    if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
LABEL_122:
  KeLeaveCriticalRegionThread((__int64)v13);
  v96 = *p_P;
  if ( *p_P )
  {
    v97 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v115 + 200));
    v98 = --*v96;
    MiReleaseSpinLockExclusive((_DWORD *)(v115 + 200), v97);
    if ( !v98 )
    {
      ExFreePoolWithTag(v96, 0);
    }
  }
  if ( v117 && (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  return v95;
}
