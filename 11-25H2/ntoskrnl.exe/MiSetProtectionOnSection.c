/*
 * XREFs of MiSetProtectionOnSection
 * Callers:
 *     MiCommitFileBackedSection
 *     MiCommitPagefileBackedSection
 *     MiMarkSharedImageCfgBits
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MmProtectVirtualMemory
 * Callees:
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeShouldYieldProcessor
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeCommit
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiComputePageCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiCountSharedPages
 *     MiDecreaseUsedPtes
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetImageExtensionBaseAddress
 *     MiGetPfnProtection
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiGetWsleContents
 *     MiIncreaseUsedPtes
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeProtoLeafValid
 *     MiMakePrototypePteVadLookup
 *     MiMakeSystemAddressValid
 *     MiPteNeedsCommitCharge
 *     MiQueryAddressState
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiRevertValidPte
 *     MiSanitizePfnProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSetWsleProtection
 *     MiTryDeleteTransitionPte
 *     MiUnlockPageTable
 *     MiUnlockVa
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnProtection
 *     MiVadPureReserve
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiSetProtectionOnSection(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v9; // al
  ULONG_PTR v11; // r13
  unsigned __int64 v12; // r8
  unsigned int ProtectionMask; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned int v16; // edx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 v22; // r12
  unsigned __int64 v23; // r12
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rdi
  ULONG_PTR v27; // r15
  unsigned __int64 v28; // r12
  unsigned __int8 v29; // bl
  __int64 v30; // r8
  int v31; // esi
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // rdx
  __int64 v34; // rsi
  unsigned __int64 v35; // r8
  __int64 result; // rax
  unsigned __int64 v37; // rax
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rcx
  __int64 v42; // rcx
  unsigned int *MmInternal; // rdx
  __int64 v44; // rax
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // r15
  __int64 v47; // r12
  unsigned int updated; // ebx
  __int64 v49; // rax
  __int64 *v50; // rax
  __int64 *v51; // rdx
  int v52; // eax
  unsigned __int64 v53; // r15
  char v54; // di
  char v55; // al
  unsigned __int64 PrototypePteVadLookup; // rax
  __int64 v57; // rdi
  __int64 ProtoPteAddress; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // r8
  __int64 v61; // rcx
  _QWORD *v62; // rdi
  _QWORD *CloneAddress; // rax
  __int64 v64; // rcx
  int v65; // ebx
  __int64 v66; // r12
  unsigned __int64 v67; // rbx
  char v68; // al
  __int64 *ProcessorFlushList; // rax
  __int64 v70; // rbx
  __int64 v71; // rcx
  unsigned __int64 *v72; // r12
  int v73; // esi
  unsigned __int64 v74; // r13
  unsigned __int64 v75; // rax
  char v76; // r11
  unsigned __int64 v77; // rax
  bool v78; // zf
  unsigned __int64 v79; // rax
  unsigned __int8 v80; // bl
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rdi
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 *v86; // r8
  unsigned __int8 v87; // [rsp+50h] [rbp-B0h]
  char v88; // [rsp+51h] [rbp-AFh]
  int PfnProtection; // [rsp+54h] [rbp-ACh] BYREF
  int v90; // [rsp+58h] [rbp-A8h]
  __int64 v91; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v92; // [rsp+68h] [rbp-98h]
  int v93; // [rsp+70h] [rbp-90h]
  unsigned int v94; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR v95; // [rsp+78h] [rbp-88h]
  unsigned __int64 v96; // [rsp+80h] [rbp-80h] BYREF
  __int16 v97[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v98; // [rsp+8Ch] [rbp-74h]
  __int64 *v99; // [rsp+90h] [rbp-70h]
  __int64 v100; // [rsp+98h] [rbp-68h]
  int v101; // [rsp+A0h] [rbp-60h]
  int v102; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v103; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v104; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v105; // [rsp+B8h] [rbp-48h]
  __int64 v106; // [rsp+C0h] [rbp-40h]
  int v107; // [rsp+C8h] [rbp-38h] BYREF
  int v108; // [rsp+CCh] [rbp-34h]
  int v109; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v110; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v112; // [rsp+E8h] [rbp-18h]
  __int64 v113; // [rsp+F0h] [rbp-10h]
  __int128 v114; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v115[7]; // [rsp+108h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a2 + 48) & 0x70;
  v115[0] = 0LL;
  v11 = a2;
  PfnProtection = 0;
  v12 = a1;
  v107 = 0;
  v97[0] = 0;
  v114 = 0uLL;
  if ( v9 == 32 && (*(_DWORD *)(a2 + 64) & 0x20) != 0 && MiGetImageExtensionBaseAddress(a2) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5, a2, v12);
  v98 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v16 = ProtectionMask & 0xFFFFFFFE;
  v104 = v15;
  v112 = v15;
  if ( (ProtectionMask & 5) != 5 )
  {
    v16 = ProtectionMask;
  }
  v91 = v15;
  v94 = v16;
  v17 = v15;
  v99 = (__int64 *)v15;
  v90 = ProtectionMask & 5;
  v18 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v110 = v18;
  v19 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v102 = v15;
  v20 = v14 + 1024;
  CurrentThread = KeGetCurrentThread();
  v21 = *(_QWORD *)(v14 + 1040);
  v103 = v19;
  v96 = v15;
  v100 = v14 + 1024;
  if ( *(_QWORD *)(v21 + 1064) != v15
    && *(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32) )
  {
    v80 = MiLockWorkingSetShared(v14 + 1024);
    MiComputePageCommitment(a3, a4, v11, v80, 0, &v96, 0LL);
    MiUnlockWorkingSetShared(v20, v80);
    if ( v96 )
    {
      result = MiChargeFullProcessCommitment(a1, v96);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v19 = v103;
  }
  v22 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v20 + 174));
  v106 = v22;
  if ( v90 != 5 )
  {
    goto LABEL_7;
  }
  v37 = MiCountSharedPages(v11, v18, v19);
  v17 = v37;
  if ( !a6 )
  {
    if ( v37 )
    {
      v23 = a1;
      v38 = MiChargeFullProcessCommitment(a1, v37);
      if ( v38 < 0 )
      {
LABEL_29:
        if ( v96 )
        {
          MiReturnFullProcessCommitment(v23, v96);
        }
        return (unsigned int)v38;
      }
      goto LABEL_8;
    }
LABEL_7:
    v23 = a1;
LABEL_8:
    if ( MiVadPureReserve(v11) )
    {
      v102 = 1;
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v23);
      v38 = MiCommitPageTablesForVad(v11, a3, a4);
      if ( v38 < 0 )
      {
        UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v23);
        if ( v104 )
        {
          MiReturnCommit(v106, v17, 0);
        }
        else if ( v17 )
        {
          MiReturnFullProcessCommitment(v23, v17);
        }
        goto LABEL_29;
      }
    }
    if ( v17 )
    {
      v24 = *(unsigned int *)(v11 + 52);
      v25 = v17 + (v24 | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32));
      *(_DWORD *)(v11 + 52) = v17 + v24;
      *(_BYTE *)(v11 + 34) = BYTE4(v25);
    }
    v26 = v100;
    v93 = 1;
    v27 = 0LL;
    v95 = 0LL;
    v28 = 0LL;
    v92 = 0LL;
    v29 = MiLockWorkingSetShared(v100);
    v87 = v29;
    MiQueryAddressState(a3, a3, v29, v11, 0LL, &PfnProtection, &v107, v97, v115);
    *a7 = MmProtectToValue[PfnProtection];
    v31 = (*(_DWORD *)(v11 + 48) >> 12) & 0x7F;
    v109 = v31;
    if ( v18 > v103 )
    {
      goto LABEL_12;
    }
    v39 = 0LL;
    v40 = 0xFFFFFFFFFFLL;
    v113 = 0LL;
    while ( 1 )
    {
      if ( (v18 & 0xFFF) == 0 || v93 )
      {
        v93 = 0;
        if ( v28 )
        {
          if ( v91 )
          {
            MiFlushTbList(v91, 0xFFFFDE0000000000uLL, v30);
            v91 = 0LL;
            MiReleaseProcessorFlushList();
            v99 = 0LL;
          }
          MiUnlockPageTable(v26, v28);
          v29 = v87;
        }
        if ( (*(_DWORD *)(v26 + 184) & 0xFu) <= 5
          && ((*(_DWORD *)(v26 + 184) & 0xF) != 1 ? (v41 = (__int64 *)(v26 + 192)) : (v41 = (__int64 *)&unk_140E389C0),
              (v42 = *v41, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v44 = 0LL)
            : (v44 = MmInternal[81]),
              (*(_DWORD *)(v42 + (v44 << 6)) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v26, v29);
          MiLockWorkingSetShared(v26);
        }
        v92 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiMakeSystemAddressValid(v18, v31, v29, 0);
        v39 = v113;
        v40 = 0xFFFFFFFFFFLL;
      }
      v45 = *(_QWORD *)v18;
      v46 = (__int64)((v18 << 25) - v39) >> 16;
      if ( (*(_QWORD *)v18 & 1) == 0 )
      {
        break;
      }
      v105 = (v45 >> 12) & 0xFFFFFFFFFFLL;
      v47 = 48 * v105 - 0x220000000000LL;
      if ( *(__int64 *)(v47 + 40) >= 0 )
      {
        goto LABEL_52;
      }
      v57 = *(_QWORD *)(v47 + 8);
      ProtoPteAddress = MiGetProtoPteAddress(v11, v46 >> 12, 8, (__int64 *)&v114 + 1);
      v60 = 0x8000000000000000uLL;
      if ( (v57 | 0x8000000000000000uLL) == ProtoPteAddress )
      {
        v26 = v100;
LABEL_52:
        v108 = a5 & 0x101;
        if ( (a5 & 0x101) != 0 || a6 && *(__int64 *)(v47 + 40) >= 0 )
        {
          v105 = v103;
          if ( (v18 & 0xFFFFFFFFFFFFF000uLL) != (v103 & 0xFFFFFFFFFFFFF000uLL) )
          {
            v105 = (v18 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          }
          ProcessorFlushList = v99;
          v88 = 0;
          if ( v99 )
          {
            v101 = 0;
          }
          else
          {
            v101 = 1;
            ProcessorFlushList = MiGetProcessorFlushList();
            v99 = ProcessorFlushList;
          }
          v70 = (__int64)(ProcessorFlushList + 517);
          MiInitializeTbFlushList(
            (__int64)(ProcessorFlushList + 517),
            v26,
            *((_DWORD *)ProcessorFlushList + 1037),
            2,
            1);
          v72 = (unsigned __int64 *)v18;
          if ( v18 <= v105 )
          {
            v73 = v108;
            v74 = v105;
            while ( 1 )
            {
              v75 = *v72;
              if ( (*v72 & 1) == 0
                || !v73
                && (!a6
                 || (v71 = 6 * ((v75 >> 12) & 0xFFFFFFFFFFLL),
                     *(__int64 *)(48 * ((v75 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
              {
LABEL_121:
                v31 = v109;
                v18 = v110;
                v11 = a2;
                goto LABEL_122;
              }
              if ( (MiGetWsleContents(v71, v46) & 0xF) == 8 )
              {
                break;
              }
              MiInsertTbFlushEntry(v70, v46, 1LL, 0);
              v76 = v88;
              if ( v88 || *(_DWORD *)(v70 + 28) == *(_DWORD *)(v70 + 12) )
              {
                goto LABEL_170;
              }
LABEL_120:
              ++v72;
              v46 += 4096LL;
              if ( (unsigned __int64)v72 > v74 )
              {
                goto LABEL_121;
              }
            }
            v76 = 1;
            *a8 = 1;
            v88 = 1;
LABEL_170:
            if ( *(_DWORD *)(v70 + 28) )
            {
              MiFreeWsleList(v26, v70, 0LL);
              v76 = v88;
            }
            if ( v76 )
            {
              MiUnlockVa(v26, v46);
              v88 = 0;
            }
            goto LABEL_120;
          }
LABEL_122:
          if ( *(_DWORD *)(v70 + 28) )
          {
            MiFreeWsleList(v26, v70, 0LL);
          }
          if ( v101 )
          {
            MiReleaseProcessorFlushList();
            v99 = 0LL;
          }
          goto LABEL_64;
        }
        if ( *(__int64 *)(v47 + 40) < 0 )
        {
          if ( v90 != 5 && (v45 & 0x200) != 0 )
          {
            ++v95;
          }
          PfnProtection = MiGetPfnProtection(v40, v46, v47);
          updated = MiSanitizePfnProtection(v11, PfnProtection, v98);
          MiSetWsleProtection(v61, v46, updated);
        }
        else
        {
          updated = MiUpdatePfnProtection(v11, v47, v94);
        }
        v49 = v91;
        if ( !v91 )
        {
          v50 = MiGetProcessorFlushList();
          v99 = v50;
          v51 = v50;
          v91 = (__int64)v50;
          *((_DWORD *)v50 + 4) = 0;
          *((_DWORD *)v50 + 5) = 32;
          *v50 = v26;
          *((_BYTE *)v50 + 24) = (*(_DWORD *)(v26 + 184) & 0x800) != 0;
          if ( (*(_DWORD *)(v26 + 184) & 0xF) != 0
            || (struct _LIST_ENTRY **)v26 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            if ( (*(_DWORD *)(v26 + 184) & 0xF) == 0 )
            {
              v52 = 1;
              goto LABEL_61;
            }
          }
          else
          {
            *((_DWORD *)v50 + 4) |= 9u;
          }
          v52 = 0;
LABEL_61:
          *((_DWORD *)v51 + 4) &= 0xFFFFFFDB;
          *((_DWORD *)v51 + 2) = v52;
          v49 = (__int64)v51;
          *(_WORD *)((char *)v51 + 25) = 0;
          *((_DWORD *)v51 + 7) = 0;
          v51[4] = 0LL;
          v51[5] = 0LL;
        }
        MiRevertValidPte(v11, v18, updated, v105, v49);
LABEL_63:
        v18 += 8LL;
        v110 = v18;
        goto LABEL_64;
      }
      v62 = 0LL;
      if ( (*(_QWORD *)(v47 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v47 + 8) <= 0 )
      {
        CloneAddress = MiLocateCloneAddress(a1, *(_QWORD *)(v47 + 8) | 0x8000000000000000uLL);
        v59 = *(_QWORD *)(v64 + 1040);
        v62 = CloneAddress;
        if ( *(_QWORD *)(v59 + 1064) <= CloneAddress[12] )
        {
          v62 = 0LL;
        }
      }
      if ( v91 )
      {
        MiFlushTbList(v91, v59, v60);
        v91 = 0LL;
        MiReleaseProcessorFlushList();
        v99 = 0LL;
      }
      v65 = MiCopyOnWrite(v46, (volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL, 0, &v114);
      if ( v65 >= 0 )
      {
        if ( v62 )
        {
          --v96;
        }
        goto LABEL_64;
      }
      v66 = v100;
      MiUnlockPageTable(v100, v92);
      MiUnlockWorkingSetShared(v66, v87);
      MiCopyOnWriteCheckConditions(v66, v65, v114);
      v93 = 1;
      v92 = 0LL;
      v53 = 0LL;
      MiLockWorkingSetShared(v66);
LABEL_65:
      v40 = 0xFFFFFFFFFFLL;
      v26 = v100;
      v29 = v87;
      v39 = v113;
      if ( v18 > v103 )
      {
        if ( v91 )
        {
          MiFlushTbList(v91, 0xFFFFDE0000000000uLL, v30);
          MiReleaseProcessorFlushList();
        }
        if ( v53 )
        {
          MiUnlockPageTable(v26, v53);
        }
        v27 = v95;
LABEL_12:
        MiUnlockWorkingSetShared(v26, v29);
        if ( v102 )
        {
          UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
        }
        v32 = v112;
        v33 = v104;
        if ( v112 && v90 == 5 )
        {
          v33 = v104 - v112;
          v32 = 0LL;
        }
        v34 = v106;
        if ( v33 )
        {
          MiReturnCommit(v106, v33, 0);
        }
        if ( v27 )
        {
          v35 = (*(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32)) - v27;
          *(_DWORD *)(v11 + 52) -= v27;
          *(_BYTE *)(v11 + 34) = BYTE4(v35);
          MiReturnCommit(v34, v27 - v32, 0);
          MiReturnFullProcessCharges(a1, v27);
        }
        if ( v96 )
        {
          MiReturnFullProcessCommitment(a1, v96);
        }
        return 0LL;
      }
      v28 = v92;
    }
    if ( (v45 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(*(_QWORD *)v18) )
      {
        goto LABEL_102;
      }
      v83 = v45;
      if ( qword_140E2DE00 )
      {
        if ( (v45 & 0x10) != 0 )
        {
          v83 = v45 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v83 = v45 & ~qword_140E2DE00;
        }
      }
      if ( v83 >> 16 == MiGetProtoPteAddress(v11, v46 >> 12, 8, (__int64 *)&v114 + 1) )
      {
LABEL_102:
        if ( v90 != 5 && MiIsPrototypePteVadLookup(v45) && (v45 & 0xA0) == 0xA0 )
        {
          ++v95;
        }
        if ( MiIsPrototypePteVadLookup(v45) )
        {
          v67 = v45 >> 5;
        }
        else
        {
          LODWORD(v67) = *(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1;
        }
        PfnProtection = v67 & 0x1F;
        v68 = MiSanitizePfnProtection(v11, PfnProtection, v98);
        *(_QWORD *)v18 = MiMakePrototypePteVadLookup(v68);
        goto LABEL_63;
      }
      if ( v91 )
      {
        MiFlushTbList(v91, v84, v85);
        v91 = 0LL;
        MiReleaseProcessorFlushList();
        v99 = v86;
      }
      if ( (int)MiMakeProtoLeafValid(v18, 1LL, v87) < 0 )
      {
        v18 += 8LL;
        v110 = v18;
      }
      v93 = 1;
LABEL_64:
      v53 = v92;
      goto LABEL_65;
    }
    if ( (v45 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v11, (ULONG_PTR *)v18, v94, 1) )
        {
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v81 = MiTryDeleteTransitionPte((__int64 *)v18);
      if ( v81 == 3 )
      {
        ++v112;
      }
      else if ( v81 == 1 )
      {
        goto LABEL_64;
      }
    }
    else
    {
      v54 = 0;
      if ( !a6 )
      {
        if ( v45 )
        {
          PfnProtection = (v45 >> 5) & 0x1F;
          v94 = MiSanitizePfnProtection(v11, PfnProtection, v94);
          PrototypePteVadLookup = (32LL * v94) ^ (v45 ^ (32LL * v94)) & 0xFFFFFFFFFFFFFC1FuLL;
LABEL_77:
          *(_QWORD *)v18 = PrototypePteVadLookup;
          goto LABEL_63;
        }
LABEL_75:
        MiIncreaseUsedPtes(v40, ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v90 != 5 && (v54 || !(unsigned int)MiPteNeedsCommitCharge(v11, v18)) )
        {
          ++v95;
        }
        PfnProtection = (*(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1) & 0x1F;
        v55 = MiSanitizePfnProtection(0LL, PfnProtection, v98);
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v55);
        goto LABEL_77;
      }
      if ( !v45 )
      {
        goto LABEL_75;
      }
      v115[1] = *(_QWORD *)v18;
      if ( (v45 & 4) != 0 || (v45 & 2) != 0 )
      {
        MiReleasePageFileInfo(v106, v45, 1);
      }
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v45) )
      {
LABEL_139:
        *(_QWORD *)v18 = CLFS_LSN_NULL_EXT;
        MiDecreaseUsedPtes(v82, ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
        v54 = 1;
        goto LABEL_75;
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 648));
    goto LABEL_139;
  }
  v77 = ((__int64)(v19 - v18) >> 3) - v37;
  v78 = v77 == -1LL;
  v79 = v77 + 1;
  v104 = v79;
  if ( v78 || (unsigned int)MiChargeCommit(v22, v79, 0) )
  {
    v17 = 0LL;
    goto LABEL_7;
  }
  if ( v96 )
  {
    MiReturnFullProcessCommitment(a1, v96);
  }
  return 3221225773LL;
}
