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
  unsigned int ProtectionMask; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned int v15; // edx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rbx
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // r12
  unsigned __int64 v22; // r12
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rdi
  ULONG_PTR v26; // r15
  unsigned __int64 v27; // r12
  unsigned __int8 v28; // bl
  __int64 v29; // r8
  int v30; // esi
  unsigned __int64 v31; // rdi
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
  __int64 ProtoPteAddress; // rax
  __int64 v58; // rdx
  unsigned __int64 v59; // r8
  __int64 v60; // rcx
  _QWORD *v61; // rdi
  _QWORD *CloneAddress; // rax
  __int64 v63; // rcx
  int v64; // ebx
  __int64 v65; // r12
  unsigned __int64 v66; // rbx
  char v67; // al
  __int64 *ProcessorFlushList; // rax
  __int64 v69; // rbx
  __int64 v70; // rcx
  unsigned __int64 *v71; // r12
  int v72; // esi
  unsigned __int64 v73; // r13
  unsigned __int64 v74; // rax
  char v75; // r11
  unsigned __int64 v76; // rax
  bool v77; // zf
  unsigned __int64 v78; // rax
  unsigned __int8 v79; // bl
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rdi
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 *v85; // r8
  unsigned __int8 v86; // [rsp+50h] [rbp-B0h]
  char v87; // [rsp+51h] [rbp-AFh]
  int PfnProtection; // [rsp+54h] [rbp-ACh] BYREF
  int v89; // [rsp+58h] [rbp-A8h]
  __int64 v90; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v91; // [rsp+68h] [rbp-98h]
  int v92; // [rsp+70h] [rbp-90h]
  unsigned int v93; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR v94; // [rsp+78h] [rbp-88h]
  unsigned __int64 v95; // [rsp+80h] [rbp-80h] BYREF
  __int16 v96[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v97; // [rsp+8Ch] [rbp-74h]
  __int64 *v98; // [rsp+90h] [rbp-70h]
  __int64 v99; // [rsp+98h] [rbp-68h]
  int v100; // [rsp+A0h] [rbp-60h]
  int v101; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v102; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v103; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v104; // [rsp+B8h] [rbp-48h]
  __int64 v105; // [rsp+C0h] [rbp-40h]
  int v106; // [rsp+C8h] [rbp-38h] BYREF
  int v107; // [rsp+CCh] [rbp-34h]
  int v108; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v109; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v111; // [rsp+E8h] [rbp-18h]
  __int64 v112; // [rsp+F0h] [rbp-10h]
  __int128 v113; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v114[7]; // [rsp+108h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a2 + 48) & 0x70;
  v114[0] = 0LL;
  v11 = a2;
  PfnProtection = 0;
  v106 = 0;
  v96[0] = 0;
  v113 = 0uLL;
  if ( v9 == 32 && (*(_DWORD *)(a2 + 64) & 0x20) != 0 && MiGetImageExtensionBaseAddress(a2) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5);
  v97 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v15 = ProtectionMask & 0xFFFFFFFE;
  v103 = v14;
  v111 = v14;
  if ( (ProtectionMask & 5) != 5 )
  {
    v15 = ProtectionMask;
  }
  v90 = v14;
  v93 = v15;
  v16 = v14;
  v98 = (__int64 *)v14;
  v89 = ProtectionMask & 5;
  v17 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v109 = v17;
  v18 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v101 = v14;
  v19 = v13 + 1024;
  CurrentThread = KeGetCurrentThread();
  v20 = *(_QWORD *)(v13 + 1040);
  v102 = v18;
  v95 = v14;
  v99 = v13 + 1024;
  if ( *(_QWORD *)(v20 + 1064) != v14
    && *(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32) )
  {
    v79 = MiLockWorkingSetShared(v13 + 1024);
    MiComputePageCommitment(a3, a4, v11, v79, 0, &v95, 0LL);
    MiUnlockWorkingSetShared(v19, v79);
    if ( v95 )
    {
      result = MiChargeFullProcessCommitment(a1, v95);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v18 = v102;
  }
  v21 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v19 + 174));
  v105 = v21;
  if ( v89 != 5 )
  {
    goto LABEL_7;
  }
  v36 = MiCountSharedPages(v11, v17, v18);
  v16 = v36;
  if ( !a6 )
  {
    if ( v36 )
    {
      v22 = a1;
      v37 = MiChargeFullProcessCommitment(a1, v36);
      if ( v37 < 0 )
      {
LABEL_29:
        if ( v95 )
        {
          MiReturnFullProcessCommitment(v22, v95);
        }
        return (unsigned int)v37;
      }
      goto LABEL_8;
    }
LABEL_7:
    v22 = a1;
LABEL_8:
    if ( MiVadPureReserve(v11) )
    {
      v101 = 1;
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v22);
      v37 = MiCommitPageTablesForVad(v11, a3, a4);
      if ( v37 < 0 )
      {
        UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v22);
        if ( v103 )
        {
          MiReturnCommit(v105, v16, 0);
        }
        else if ( v16 )
        {
          MiReturnFullProcessCommitment(v22, v16);
        }
        goto LABEL_29;
      }
    }
    if ( v16 )
    {
      v23 = *(unsigned int *)(v11 + 52);
      v24 = v16 + (v23 | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32));
      *(_DWORD *)(v11 + 52) = v16 + v23;
      *(_BYTE *)(v11 + 34) = BYTE4(v24);
    }
    v25 = v99;
    v92 = 1;
    v26 = 0LL;
    v94 = 0LL;
    v27 = 0LL;
    v91 = 0LL;
    v28 = MiLockWorkingSetShared(v99);
    v86 = v28;
    MiQueryAddressState(a3, a3, v28, v11, 0LL, &PfnProtection, &v106, v96, v114);
    *a7 = MmProtectToValue[PfnProtection];
    v30 = (*(_DWORD *)(v11 + 48) >> 12) & 0x7F;
    v108 = v30;
    if ( v17 > v102 )
    {
      goto LABEL_12;
    }
    v38 = 0LL;
    v39 = 0xFFFFFFFFFFLL;
    v112 = 0LL;
    while ( 1 )
    {
      if ( (v17 & 0xFFF) == 0 || v92 )
      {
        v92 = 0;
        if ( v27 )
        {
          if ( v90 )
          {
            MiFlushTbList(v90, 0xFFFFDE0000000000uLL, v29);
            v90 = 0LL;
            MiReleaseProcessorFlushList();
            v98 = 0LL;
          }
          MiUnlockPageTable(v25, v27);
          v28 = v86;
        }
        if ( (*(_DWORD *)(v25 + 184) & 0xFu) <= 5
          && ((*(_DWORD *)(v25 + 184) & 0xF) != 1 ? (v40 = (__int64 *)(v25 + 192)) : (v40 = (__int64 *)&unk_140E389C0),
              (v41 = *v40, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v43 = 0LL)
            : (v43 = MmInternal[81]),
              (*(_DWORD *)(v41 + (v43 << 6)) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v25, v28);
          MiLockWorkingSetShared(v25);
        }
        v91 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiMakeSystemAddressValid(v17, v30, v28, 0);
        v38 = v112;
        v39 = 0xFFFFFFFFFFLL;
      }
      v44 = *(_QWORD *)v17;
      v45 = (__int64)((v17 << 25) - v38) >> 16;
      if ( (*(_QWORD *)v17 & 1) == 0 )
      {
        break;
      }
      v104 = (v44 >> 12) & 0xFFFFFFFFFFLL;
      v46 = 48 * v104 - 0x220000000000LL;
      if ( *(__int64 *)(v46 + 40) >= 0 )
      {
        goto LABEL_52;
      }
      v56 = *(_QWORD *)(v46 + 8);
      ProtoPteAddress = MiGetProtoPteAddress(v11, v45 >> 12, 8, (__int64 *)&v113 + 1);
      v59 = 0x8000000000000000uLL;
      if ( (v56 | 0x8000000000000000uLL) == ProtoPteAddress )
      {
        v25 = v99;
LABEL_52:
        v107 = a5 & 0x101;
        if ( (a5 & 0x101) != 0 || a6 && *(__int64 *)(v46 + 40) >= 0 )
        {
          v104 = v102;
          if ( (v17 & 0xFFFFFFFFFFFFF000uLL) != (v102 & 0xFFFFFFFFFFFFF000uLL) )
          {
            v104 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          }
          ProcessorFlushList = v98;
          v87 = 0;
          if ( v98 )
          {
            v100 = 0;
          }
          else
          {
            v100 = 1;
            ProcessorFlushList = MiGetProcessorFlushList();
            v98 = ProcessorFlushList;
          }
          v69 = (__int64)(ProcessorFlushList + 517);
          MiInitializeTbFlushList(
            (__int64)(ProcessorFlushList + 517),
            v25,
            *((_DWORD *)ProcessorFlushList + 1037),
            2,
            1);
          v71 = (unsigned __int64 *)v17;
          if ( v17 <= v104 )
          {
            v72 = v107;
            v73 = v104;
            while ( 1 )
            {
              v74 = *v71;
              if ( (*v71 & 1) == 0
                || !v72
                && (!a6
                 || (v70 = 6 * ((v74 >> 12) & 0xFFFFFFFFFFLL),
                     *(__int64 *)(48 * ((v74 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
              {
LABEL_121:
                v30 = v108;
                v17 = v109;
                v11 = a2;
                goto LABEL_122;
              }
              if ( (MiGetWsleContents(v70, v45) & 0xF) == 8 )
              {
                break;
              }
              MiInsertTbFlushEntry(v69, v45, 1LL, 0);
              v75 = v87;
              if ( v87 || *(_DWORD *)(v69 + 28) == *(_DWORD *)(v69 + 12) )
              {
                goto LABEL_170;
              }
LABEL_120:
              ++v71;
              v45 += 4096LL;
              if ( (unsigned __int64)v71 > v73 )
              {
                goto LABEL_121;
              }
            }
            v75 = 1;
            *a8 = 1;
            v87 = 1;
LABEL_170:
            if ( *(_DWORD *)(v69 + 28) )
            {
              MiFreeWsleList(v25, v69, 0LL);
              v75 = v87;
            }
            if ( v75 )
            {
              MiUnlockVa(v25, v45);
              v87 = 0;
            }
            goto LABEL_120;
          }
LABEL_122:
          if ( *(_DWORD *)(v69 + 28) )
          {
            MiFreeWsleList(v25, v69, 0LL);
          }
          if ( v100 )
          {
            MiReleaseProcessorFlushList();
            v98 = 0LL;
          }
          goto LABEL_64;
        }
        if ( *(__int64 *)(v46 + 40) < 0 )
        {
          if ( v89 != 5 && (v44 & 0x200) != 0 )
          {
            ++v94;
          }
          PfnProtection = MiGetPfnProtection(v39, v45, v46);
          updated = MiSanitizePfnProtection(v11, PfnProtection, v97);
          MiSetWsleProtection(v60, v45, updated);
        }
        else
        {
          updated = MiUpdatePfnProtection(v11, v46, v93);
        }
        v48 = v90;
        if ( !v90 )
        {
          v49 = MiGetProcessorFlushList();
          v98 = v49;
          v50 = v49;
          v90 = (__int64)v49;
          *((_DWORD *)v49 + 4) = 0;
          *((_DWORD *)v49 + 5) = 32;
          *v49 = v25;
          *((_BYTE *)v49 + 24) = (*(_DWORD *)(v25 + 184) & 0x800) != 0;
          if ( (*(_DWORD *)(v25 + 184) & 0xF) != 0
            || (struct _LIST_ENTRY **)v25 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            if ( (*(_DWORD *)(v25 + 184) & 0xF) == 0 )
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
        MiRevertValidPte(v11, v17, updated, v104, v48);
LABEL_63:
        v17 += 8LL;
        v109 = v17;
        goto LABEL_64;
      }
      v61 = 0LL;
      if ( (*(_QWORD *)(v46 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v46 + 8) <= 0 )
      {
        CloneAddress = MiLocateCloneAddress(a1, *(_QWORD *)(v46 + 8) | 0x8000000000000000uLL);
        v58 = *(_QWORD *)(v63 + 1040);
        v61 = CloneAddress;
        if ( *(_QWORD *)(v58 + 1064) <= CloneAddress[12] )
        {
          v61 = 0LL;
        }
      }
      if ( v90 )
      {
        MiFlushTbList(v90, v58, v59);
        v90 = 0LL;
        MiReleaseProcessorFlushList();
        v98 = 0LL;
      }
      v64 = MiCopyOnWrite(v45, (volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL, 0, &v113);
      if ( v64 >= 0 )
      {
        if ( v61 )
        {
          --v95;
        }
        goto LABEL_64;
      }
      v65 = v99;
      MiUnlockPageTable(v99, v91);
      MiUnlockWorkingSetShared(v65, v86);
      MiCopyOnWriteCheckConditions(v65, v64, v113);
      v92 = 1;
      v91 = 0LL;
      v52 = 0LL;
      MiLockWorkingSetShared(v65);
LABEL_65:
      v39 = 0xFFFFFFFFFFLL;
      v25 = v99;
      v28 = v86;
      v38 = v112;
      if ( v17 > v102 )
      {
        if ( v90 )
        {
          MiFlushTbList(v90, 0xFFFFDE0000000000uLL, v29);
          MiReleaseProcessorFlushList();
        }
        if ( v52 )
        {
          MiUnlockPageTable(v25, v52);
        }
        v26 = v94;
LABEL_12:
        MiUnlockWorkingSetShared(v25, v28);
        if ( v101 )
        {
          UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
        }
        v31 = v111;
        v32 = v103;
        if ( v111 && v89 == 5 )
        {
          v32 = v103 - v111;
          v31 = 0LL;
        }
        v33 = v105;
        if ( v32 )
        {
          MiReturnCommit(v105, v32, 0);
        }
        if ( v26 )
        {
          v34 = (*(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32)) - v26;
          *(_DWORD *)(v11 + 52) -= v26;
          *(_BYTE *)(v11 + 34) = BYTE4(v34);
          MiReturnCommit(v33, v26 - v31, 0);
          MiReturnFullProcessCharges(a1, v26);
        }
        if ( v95 )
        {
          MiReturnFullProcessCommitment(a1, v95);
        }
        return 0LL;
      }
      v27 = v91;
    }
    if ( (v44 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(*(_QWORD *)v17) )
      {
        goto LABEL_102;
      }
      v82 = v44;
      if ( qword_140E2DE00 )
      {
        if ( (v44 & 0x10) != 0 )
        {
          v82 = v44 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v82 = v44 & ~qword_140E2DE00;
        }
      }
      if ( v82 >> 16 == MiGetProtoPteAddress(v11, v45 >> 12, 8, (__int64 *)&v113 + 1) )
      {
LABEL_102:
        if ( v89 != 5 && MiIsPrototypePteVadLookup(v44) && (v44 & 0xA0) == 0xA0 )
        {
          ++v94;
        }
        if ( MiIsPrototypePteVadLookup(v44) )
        {
          v66 = v44 >> 5;
        }
        else
        {
          LODWORD(v66) = *(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1;
        }
        PfnProtection = v66 & 0x1F;
        v67 = MiSanitizePfnProtection(v11, PfnProtection, v97);
        *(_QWORD *)v17 = MiMakePrototypePteVadLookup(v67);
        goto LABEL_63;
      }
      if ( v90 )
      {
        MiFlushTbList(v90, v83, v84);
        v90 = 0LL;
        MiReleaseProcessorFlushList();
        v98 = v85;
      }
      if ( (int)MiMakeProtoLeafValid(v17, 1LL, v86) < 0 )
      {
        v17 += 8LL;
        v109 = v17;
      }
      v92 = 1;
LABEL_64:
      v52 = v91;
      goto LABEL_65;
    }
    if ( (v44 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v11, (ULONG_PTR *)v17, v93, 1) )
        {
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v80 = MiTryDeleteTransitionPte((__int64 *)v17);
      if ( v80 == 3 )
      {
        ++v111;
      }
      else if ( v80 == 1 )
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
          v93 = MiSanitizePfnProtection(v11, PfnProtection, v93);
          PrototypePteVadLookup = (32LL * v93) ^ (v44 ^ (32LL * v93)) & 0xFFFFFFFFFFFFFC1FuLL;
LABEL_77:
          *(_QWORD *)v17 = PrototypePteVadLookup;
          goto LABEL_63;
        }
LABEL_75:
        MiIncreaseUsedPtes(v39, ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v89 != 5 && (v53 || !(unsigned int)MiPteNeedsCommitCharge(v11, v17)) )
        {
          ++v94;
        }
        PfnProtection = (*(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1) & 0x1F;
        v54 = MiSanitizePfnProtection(0LL, PfnProtection, v97);
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v54);
        goto LABEL_77;
      }
      if ( !v44 )
      {
        goto LABEL_75;
      }
      v114[1] = *(_QWORD *)v17;
      if ( (v44 & 4) != 0 || (v44 & 2) != 0 )
      {
        MiReleasePageFileInfo(v105, v44, 1);
      }
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v44) )
      {
LABEL_139:
        *(_QWORD *)v17 = CLFS_LSN_NULL_EXT;
        MiDecreaseUsedPtes(v81, ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
        v53 = 1;
        goto LABEL_75;
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 648));
    goto LABEL_139;
  }
  v76 = ((__int64)(v18 - v17) >> 3) - v36;
  v77 = v76 == -1LL;
  v78 = v76 + 1;
  v103 = v78;
  if ( v77 || (unsigned int)MiChargeCommit(v21, v78, 0) )
  {
    v16 = 0LL;
    goto LABEL_7;
  }
  if ( v95 )
  {
    MiReturnFullProcessCommitment(a1, v95);
  }
  return 3221225773LL;
}
