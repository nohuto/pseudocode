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
  __int64 v15; // r9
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
  int v30; // esi
  __int64 v31; // rdi
  unsigned __int64 v32; // rdx
  __int64 v33; // rsi
  unsigned __int64 v34; // r8
  __int64 result; // rax
  unsigned __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rcx
  __int64 v41; // rcx
  unsigned int *MmInternal; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // r15
  __int64 v46; // r12
  unsigned int updated; // ebx
  __int64 v48; // rax
  __int64 *v49; // rax
  __int64 *v50; // rdx
  int v51; // eax
  unsigned __int64 v52; // r15
  char v53; // di
  char v54; // al
  unsigned __int64 PrototypePteVadLookup; // rax
  __int64 v56; // rdi
  __int64 v57; // rcx
  _QWORD *CloneAddress; // rdi
  __int64 v59; // rcx
  int v60; // ebx
  __int64 v61; // r12
  unsigned __int64 v62; // rbx
  char v63; // al
  __int64 *ProcessorFlushList; // rax
  ULONG_PTR v65; // rbx
  __int64 v66; // rcx
  unsigned __int64 *v67; // r12
  int v68; // esi
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // rax
  char v71; // r11
  unsigned __int64 v72; // rax
  bool v73; // zf
  unsigned __int64 v74; // rax
  unsigned __int8 v75; // bl
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rdi
  __int64 *v79; // r8
  unsigned __int8 v80; // [rsp+50h] [rbp-B0h]
  char v81; // [rsp+51h] [rbp-AFh]
  int PfnProtection; // [rsp+54h] [rbp-ACh] BYREF
  int v83; // [rsp+58h] [rbp-A8h]
  __int64 v84; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v85; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+70h] [rbp-90h]
  unsigned int v87; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR v88; // [rsp+78h] [rbp-88h]
  unsigned __int64 v89; // [rsp+80h] [rbp-80h] BYREF
  __int16 v90[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v91; // [rsp+8Ch] [rbp-74h]
  __int64 *v92; // [rsp+90h] [rbp-70h]
  __int64 v93; // [rsp+98h] [rbp-68h]
  int v94; // [rsp+A0h] [rbp-60h]
  int v95; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v96; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v97; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v98; // [rsp+B8h] [rbp-48h]
  __int64 v99; // [rsp+C0h] [rbp-40h]
  int v100; // [rsp+C8h] [rbp-38h] BYREF
  int v101; // [rsp+CCh] [rbp-34h]
  int v102; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v103; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-20h]
  __int64 v105; // [rsp+E8h] [rbp-18h]
  __int64 v106; // [rsp+F0h] [rbp-10h]
  __int128 v107; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v108[7]; // [rsp+108h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a2 + 48) & 0x70;
  v108[0] = 0LL;
  v11 = a2;
  PfnProtection = 0;
  v12 = a1;
  v100 = 0;
  v90[0] = 0;
  v107 = 0uLL;
  if ( v9 == 32 && (*(_DWORD *)(a2 + 64) & 0x20) != 0 && MiGetImageExtensionBaseAddress(a2) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5, a2, v12);
  v91 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v16 = ProtectionMask & 0xFFFFFFFE;
  v97 = v15;
  v105 = v15;
  if ( (ProtectionMask & 5) != 5 )
  {
    v16 = ProtectionMask;
  }
  v84 = v15;
  v87 = v16;
  v17 = v15;
  v92 = (__int64 *)v15;
  v83 = ProtectionMask & 5;
  v18 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v103 = v18;
  v19 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v95 = v15;
  v20 = v14 + 1024;
  CurrentThread = KeGetCurrentThread();
  v21 = *(_QWORD *)(v14 + 1040);
  v96 = v19;
  v89 = v15;
  v93 = v14 + 1024;
  if ( *(_QWORD *)(v21 + 1064) != v15
    && *(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32) )
  {
    v75 = MiLockWorkingSetShared(v14 + 1024);
    MiComputePageCommitment(a3, a4, v11, v75, 0, &v89, 0LL);
    MiUnlockWorkingSetShared(v20, v75);
    if ( v89 )
    {
      result = MiChargeFullProcessCommitment(a1, v89);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v19 = v96;
  }
  v22 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v20 + 174));
  v99 = v22;
  if ( v83 != 5 )
  {
    goto LABEL_7;
  }
  v36 = MiCountSharedPages(v11, v18, v19);
  v17 = v36;
  if ( !a6 )
  {
    if ( v36 )
    {
      v23 = a1;
      v37 = MiChargeFullProcessCommitment(a1, v36);
      if ( v37 < 0 )
      {
LABEL_29:
        if ( v89 )
        {
          MiReturnFullProcessCommitment(v23, v89);
        }
        return (unsigned int)v37;
      }
      goto LABEL_8;
    }
LABEL_7:
    v23 = a1;
LABEL_8:
    if ( MiVadPureReserve(v11) )
    {
      v95 = 1;
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v23);
      v37 = MiCommitPageTablesForVad(v11, a3, a4);
      if ( v37 < 0 )
      {
        UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v23);
        if ( v97 )
        {
          MiReturnCommit(v99, v17, 0);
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
    v26 = v93;
    v86 = 1;
    v27 = 0LL;
    v88 = 0LL;
    v28 = 0LL;
    v85 = 0LL;
    v29 = MiLockWorkingSetShared(v93);
    v80 = v29;
    MiQueryAddressState(a3, a3, v29, v11, 0LL, &PfnProtection, &v100, v90, v108);
    *a7 = MmProtectToValue[PfnProtection];
    v30 = (*(_DWORD *)(v11 + 48) >> 12) & 0x7F;
    v102 = v30;
    if ( v18 > v96 )
    {
      goto LABEL_12;
    }
    v38 = 0LL;
    v39 = 0xFFFFFFFFFFLL;
    v106 = 0LL;
    while ( 1 )
    {
      if ( (v18 & 0xFFF) == 0 || v86 )
      {
        v86 = 0;
        if ( v28 )
        {
          if ( v84 )
          {
            MiFlushTbList(v84);
            v84 = 0LL;
            MiReleaseProcessorFlushList();
            v92 = 0LL;
          }
          MiUnlockPageTable(v26, v28);
          v29 = v80;
        }
        if ( (*(_DWORD *)(v26 + 184) & 0xFu) <= 5
          && ((*(_DWORD *)(v26 + 184) & 0xF) != 1 ? (v40 = (__int64 *)(v26 + 192)) : (v40 = (__int64 *)&unk_140E388C0),
              (v41 = *v40, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v43 = 0LL)
            : (v43 = MmInternal[81]),
              (*(_DWORD *)(v41 + (v43 << 6)) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v26, v29);
          MiLockWorkingSetShared(v26);
        }
        v85 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiMakeSystemAddressValid(v18, v30, v29, 0);
        v38 = v106;
        v39 = 0xFFFFFFFFFFLL;
      }
      v44 = *(_QWORD *)v18;
      v45 = (__int64)((v18 << 25) - v38) >> 16;
      if ( (*(_QWORD *)v18 & 1) == 0 )
      {
        break;
      }
      v98 = (v44 >> 12) & 0xFFFFFFFFFFLL;
      v46 = 48 * v98 - 0x220000000000LL;
      if ( *(__int64 *)(v46 + 40) >= 0 )
      {
        goto LABEL_52;
      }
      v56 = *(_QWORD *)(v46 + 8);
      if ( (v56 | 0x8000000000000000uLL) == MiGetProtoPteAddress(v11, v45 >> 12, 8, (__int64 *)&v107 + 1) )
      {
        v26 = v93;
LABEL_52:
        v101 = a5 & 0x101;
        if ( (a5 & 0x101) != 0 || a6 && *(__int64 *)(v46 + 40) >= 0 )
        {
          v98 = v96;
          if ( (v18 & 0xFFFFFFFFFFFFF000uLL) != (v96 & 0xFFFFFFFFFFFFF000uLL) )
          {
            v98 = (v18 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          }
          ProcessorFlushList = v92;
          v81 = 0;
          if ( v92 )
          {
            v94 = 0;
          }
          else
          {
            v94 = 1;
            ProcessorFlushList = MiGetProcessorFlushList();
            v92 = ProcessorFlushList;
          }
          v65 = (ULONG_PTR)(ProcessorFlushList + 517);
          MiInitializeTbFlushList(
            (__int64)(ProcessorFlushList + 517),
            v26,
            *((_DWORD *)ProcessorFlushList + 1037),
            2,
            1);
          v67 = (unsigned __int64 *)v18;
          if ( v18 <= v98 )
          {
            v68 = v101;
            v69 = v98;
            while ( 1 )
            {
              v70 = *v67;
              if ( (*v67 & 1) == 0
                || !v68
                && (!a6
                 || (v66 = 6 * ((v70 >> 12) & 0xFFFFFFFFFFLL),
                     *(__int64 *)(48 * ((v70 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
              {
LABEL_121:
                v30 = v102;
                v18 = v103;
                v11 = a2;
                goto LABEL_122;
              }
              if ( (MiGetWsleContents(v66, v45) & 0xF) == 8 )
              {
                break;
              }
              MiInsertTbFlushEntry(v65, v45, 1LL, 0);
              v71 = v81;
              if ( v81 || *(_DWORD *)(v65 + 28) == *(_DWORD *)(v65 + 12) )
              {
                goto LABEL_170;
              }
LABEL_120:
              ++v67;
              v45 += 4096LL;
              if ( (unsigned __int64)v67 > v69 )
              {
                goto LABEL_121;
              }
            }
            v71 = 1;
            *a8 = 1;
            v81 = 1;
LABEL_170:
            if ( *(_DWORD *)(v65 + 28) )
            {
              MiFreeWsleList(v26, v65, 0);
              v71 = v81;
            }
            if ( v71 )
            {
              MiUnlockVa(v26, v45);
              v81 = 0;
            }
            goto LABEL_120;
          }
LABEL_122:
          if ( *(_DWORD *)(v65 + 28) )
          {
            MiFreeWsleList(v26, v65, 0);
          }
          if ( v94 )
          {
            MiReleaseProcessorFlushList();
            v92 = 0LL;
          }
          goto LABEL_64;
        }
        if ( *(__int64 *)(v46 + 40) < 0 )
        {
          if ( v83 != 5 && (v44 & 0x200) != 0 )
          {
            ++v88;
          }
          PfnProtection = MiGetPfnProtection(v39, v45, v46);
          updated = MiSanitizePfnProtection(v11, PfnProtection, v91);
          MiSetWsleProtection(v57, v45, updated);
        }
        else
        {
          updated = MiUpdatePfnProtection(v11, v46, v87);
        }
        v48 = v84;
        if ( !v84 )
        {
          v49 = MiGetProcessorFlushList();
          v92 = v49;
          v50 = v49;
          v84 = (__int64)v49;
          *((_DWORD *)v49 + 4) = 0;
          *((_DWORD *)v49 + 5) = 32;
          *v49 = v26;
          *((_BYTE *)v49 + 24) = (*(_DWORD *)(v26 + 184) & 0x800) != 0;
          if ( (*(_DWORD *)(v26 + 184) & 0xF) != 0
            || (struct _LIST_ENTRY **)v26 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            if ( (*(_DWORD *)(v26 + 184) & 0xF) == 0 )
            {
              v51 = 1;
              goto LABEL_61;
            }
          }
          else
          {
            *((_DWORD *)v49 + 4) |= 9u;
          }
          v51 = 0;
LABEL_61:
          *((_DWORD *)v50 + 4) &= 0xFFFFFFDB;
          *((_DWORD *)v50 + 2) = v51;
          v48 = (__int64)v50;
          *(_WORD *)((char *)v50 + 25) = 0;
          *((_DWORD *)v50 + 7) = 0;
          v50[4] = 0LL;
          v50[5] = 0LL;
        }
        MiRevertValidPte(v11, v18, updated, v98, v48);
LABEL_63:
        v18 += 8LL;
        v103 = v18;
        goto LABEL_64;
      }
      CloneAddress = 0LL;
      if ( (*(_QWORD *)(v46 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v46 + 8) <= 0 )
      {
        CloneAddress = MiLocateCloneAddress(a1, *(_QWORD *)(v46 + 8) | 0x8000000000000000uLL);
        if ( *(_QWORD *)(*(_QWORD *)(v59 + 1040) + 1064LL) <= CloneAddress[12] )
        {
          CloneAddress = 0LL;
        }
      }
      if ( v84 )
      {
        MiFlushTbList(v84);
        v84 = 0LL;
        MiReleaseProcessorFlushList();
        v92 = 0LL;
      }
      v60 = MiCopyOnWrite(v45, (volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL, 0, &v107);
      if ( v60 >= 0 )
      {
        if ( CloneAddress )
        {
          --v89;
        }
        goto LABEL_64;
      }
      v61 = v93;
      MiUnlockPageTable(v93, v85);
      MiUnlockWorkingSetShared(v61, v80);
      MiCopyOnWriteCheckConditions(v61, v60, v107);
      v86 = 1;
      v85 = 0LL;
      v52 = 0LL;
      MiLockWorkingSetShared(v61);
LABEL_65:
      v39 = 0xFFFFFFFFFFLL;
      v26 = v93;
      v29 = v80;
      v38 = v106;
      if ( v18 > v96 )
      {
        if ( v84 )
        {
          MiFlushTbList(v84);
          MiReleaseProcessorFlushList();
        }
        if ( v52 )
        {
          MiUnlockPageTable(v26, v52);
        }
        v27 = v88;
LABEL_12:
        MiUnlockWorkingSetShared(v26, v29);
        if ( v95 )
        {
          UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
        }
        v31 = v105;
        v32 = v97;
        if ( v105 && v83 == 5 )
        {
          v32 = v97 - v105;
          v31 = 0LL;
        }
        v33 = v99;
        if ( v32 )
        {
          MiReturnCommit(v99, v32, 0);
        }
        if ( v27 )
        {
          v34 = (*(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32)) - v27;
          *(_DWORD *)(v11 + 52) -= v27;
          *(_BYTE *)(v11 + 34) = BYTE4(v34);
          MiReturnCommit(v33, v27 - v31, 0);
          MiReturnFullProcessCharges(a1, v27);
        }
        if ( v89 )
        {
          MiReturnFullProcessCommitment(a1, v89);
        }
        return 0LL;
      }
      v28 = v85;
    }
    if ( (v44 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(*(_QWORD *)v18) )
      {
        goto LABEL_102;
      }
      v78 = v44;
      if ( qword_140E2DD00 )
      {
        if ( (v44 & 0x10) != 0 )
        {
          v78 = v44 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v78 = v44 & ~qword_140E2DD00;
        }
      }
      if ( v78 >> 16 == MiGetProtoPteAddress(v11, v45 >> 12, 8, (__int64 *)&v107 + 1) )
      {
LABEL_102:
        if ( v83 != 5 && MiIsPrototypePteVadLookup(v44) && (v44 & 0xA0) == 0xA0 )
        {
          ++v88;
        }
        if ( MiIsPrototypePteVadLookup(v44) )
        {
          v62 = v44 >> 5;
        }
        else
        {
          LODWORD(v62) = *(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1;
        }
        PfnProtection = v62 & 0x1F;
        v63 = MiSanitizePfnProtection(v11, PfnProtection, v91);
        *(_QWORD *)v18 = MiMakePrototypePteVadLookup(v63);
        goto LABEL_63;
      }
      if ( v84 )
      {
        MiFlushTbList(v84);
        v84 = 0LL;
        MiReleaseProcessorFlushList();
        v92 = v79;
      }
      if ( (int)MiMakeProtoLeafValid(v18, 1LL, v80) < 0 )
      {
        v18 += 8LL;
        v103 = v18;
      }
      v86 = 1;
LABEL_64:
      v52 = v85;
      goto LABEL_65;
    }
    if ( (v44 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v11, (ULONG_PTR *)v18, v87, 1) )
        {
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v76 = MiTryDeleteTransitionPte((__int64 *)v18);
      if ( v76 == 3 )
      {
        ++v105;
      }
      else if ( v76 == 1 )
      {
        goto LABEL_64;
      }
    }
    else
    {
      v53 = 0;
      if ( !a6 )
      {
        if ( v44 )
        {
          PfnProtection = (v44 >> 5) & 0x1F;
          v87 = MiSanitizePfnProtection(v11, PfnProtection, v87);
          PrototypePteVadLookup = (32LL * v87) ^ (v44 ^ (32LL * v87)) & 0xFFFFFFFFFFFFFC1FuLL;
LABEL_77:
          *(_QWORD *)v18 = PrototypePteVadLookup;
          goto LABEL_63;
        }
LABEL_75:
        MiIncreaseUsedPtes(v39, ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v83 != 5 && (v53 || !(unsigned int)MiPteNeedsCommitCharge(v11, v18)) )
        {
          ++v88;
        }
        PfnProtection = (*(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1) & 0x1F;
        v54 = MiSanitizePfnProtection(0LL, PfnProtection, v91);
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v54);
        goto LABEL_77;
      }
      if ( !v44 )
      {
        goto LABEL_75;
      }
      v108[1] = *(_QWORD *)v18;
      if ( (v44 & 4) != 0 || (v44 & 2) != 0 )
      {
        MiReleasePageFileInfo(v99, v44, 1);
      }
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v44) )
      {
LABEL_139:
        *(_QWORD *)v18 = CLFS_LSN_NULL_EXT;
        MiDecreaseUsedPtes(v77, ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
        v53 = 1;
        goto LABEL_75;
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 648));
    goto LABEL_139;
  }
  v72 = ((__int64)(v19 - v18) >> 3) - v36;
  v73 = v72 == -1LL;
  v74 = v72 + 1;
  v97 = v74;
  if ( v73 || (unsigned int)MiChargeCommit(v22, v74, 0) )
  {
    v17 = 0LL;
    goto LABEL_7;
  }
  if ( v89 )
  {
    MiReturnFullProcessCommitment(a1, v89);
  }
  return 3221225773LL;
}
