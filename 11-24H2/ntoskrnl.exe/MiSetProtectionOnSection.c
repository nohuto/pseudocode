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
  __int64 v14; // r9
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
  int v29; // esi
  __int64 v30; // rdi
  unsigned __int64 v31; // rdx
  __int64 v32; // rsi
  unsigned __int64 v33; // r8
  __int64 result; // rax
  unsigned __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rcx
  __int64 v40; // rcx
  unsigned int *MmInternal; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r15
  __int64 v45; // r12
  unsigned int updated; // ebx
  __int64 v47; // rax
  __int64 *v48; // rax
  __int64 *v49; // rdx
  int v50; // eax
  unsigned __int64 v51; // r15
  char v52; // di
  char v53; // al
  unsigned __int64 PrototypePteVadLookup; // rax
  __int64 v55; // rdi
  __int64 v56; // rcx
  _QWORD *CloneAddress; // rdi
  __int64 v58; // rcx
  int v59; // ebx
  __int64 v60; // r12
  unsigned __int64 v61; // rbx
  char v62; // al
  __int64 *ProcessorFlushList; // rax
  ULONG_PTR v64; // rbx
  __int64 v65; // rcx
  unsigned __int64 *v66; // r12
  int v67; // esi
  unsigned __int64 v68; // r13
  unsigned __int64 v69; // rax
  char v70; // r11
  unsigned __int64 v71; // rax
  bool v72; // zf
  unsigned __int64 v73; // rax
  unsigned __int8 v74; // bl
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rdi
  __int64 *v78; // r8
  unsigned __int8 v79; // [rsp+50h] [rbp-B0h]
  char v80; // [rsp+51h] [rbp-AFh]
  int PfnProtection; // [rsp+54h] [rbp-ACh] BYREF
  int v82; // [rsp+58h] [rbp-A8h]
  __int64 v83; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v84; // [rsp+68h] [rbp-98h]
  int v85; // [rsp+70h] [rbp-90h]
  unsigned int v86; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR v87; // [rsp+78h] [rbp-88h]
  unsigned __int64 v88; // [rsp+80h] [rbp-80h] BYREF
  __int16 v89[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v90; // [rsp+8Ch] [rbp-74h]
  __int64 *v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  int v93; // [rsp+A0h] [rbp-60h]
  int v94; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v95; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v96; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v97; // [rsp+B8h] [rbp-48h]
  __int64 v98; // [rsp+C0h] [rbp-40h]
  int v99; // [rsp+C8h] [rbp-38h] BYREF
  int v100; // [rsp+CCh] [rbp-34h]
  int v101; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v102; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-20h]
  __int64 v104; // [rsp+E8h] [rbp-18h]
  __int64 v105; // [rsp+F0h] [rbp-10h]
  __int128 v106; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v107[7]; // [rsp+108h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a2 + 48) & 0x70;
  v107[0] = 0LL;
  v11 = a2;
  PfnProtection = 0;
  v99 = 0;
  v89[0] = 0;
  v106 = 0uLL;
  if ( v9 == 32 && (*(_DWORD *)(a2 + 64) & 0x20) != 0 && MiGetImageExtensionBaseAddress(a2) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5);
  v90 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v15 = ProtectionMask & 0xFFFFFFFE;
  v96 = v14;
  v104 = v14;
  if ( (ProtectionMask & 5) != 5 )
  {
    v15 = ProtectionMask;
  }
  v83 = v14;
  v86 = v15;
  v16 = v14;
  v91 = (__int64 *)v14;
  v82 = ProtectionMask & 5;
  v17 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v102 = v17;
  v18 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v94 = v14;
  v19 = v13 + 1024;
  CurrentThread = KeGetCurrentThread();
  v20 = *(_QWORD *)(v13 + 1040);
  v95 = v18;
  v88 = v14;
  v92 = v13 + 1024;
  if ( *(_QWORD *)(v20 + 1064) != v14
    && *(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32) )
  {
    v74 = MiLockWorkingSetShared(v13 + 1024);
    MiComputePageCommitment(a3, a4, v11, v74, 0, &v88, 0LL);
    MiUnlockWorkingSetShared(v19, v74);
    if ( v88 )
    {
      result = MiChargeFullProcessCommitment(a1, v88);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v18 = v95;
  }
  v21 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v19 + 174));
  v98 = v21;
  if ( v82 != 5 )
  {
    goto LABEL_7;
  }
  v35 = MiCountSharedPages(v11, v17, v18);
  v16 = v35;
  if ( !a6 )
  {
    if ( v35 )
    {
      v22 = a1;
      v36 = MiChargeFullProcessCommitment(a1, v35);
      if ( v36 < 0 )
      {
LABEL_29:
        if ( v88 )
        {
          MiReturnFullProcessCommitment(v22, v88);
        }
        return (unsigned int)v36;
      }
      goto LABEL_8;
    }
LABEL_7:
    v22 = a1;
LABEL_8:
    if ( MiVadPureReserve(v11) )
    {
      v94 = 1;
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v22);
      v36 = MiCommitPageTablesForVad(v11, a3, a4);
      if ( v36 < 0 )
      {
        UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v22);
        if ( v96 )
        {
          MiReturnCommit(v98, v16, 0);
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
    v25 = v92;
    v85 = 1;
    v26 = 0LL;
    v87 = 0LL;
    v27 = 0LL;
    v84 = 0LL;
    v28 = MiLockWorkingSetShared(v92);
    v79 = v28;
    MiQueryAddressState(a3, a3, v28, v11, 0LL, &PfnProtection, &v99, v89, v107);
    *a7 = MmProtectToValue[PfnProtection];
    v29 = (*(_DWORD *)(v11 + 48) >> 12) & 0x7F;
    v101 = v29;
    if ( v17 > v95 )
    {
      goto LABEL_12;
    }
    v37 = 0LL;
    v38 = 0xFFFFFFFFFFLL;
    v105 = 0LL;
    while ( 1 )
    {
      if ( (v17 & 0xFFF) == 0 || v85 )
      {
        v85 = 0;
        if ( v27 )
        {
          if ( v83 )
          {
            MiFlushTbList(v83);
            v83 = 0LL;
            MiReleaseProcessorFlushList();
            v91 = 0LL;
          }
          MiUnlockPageTable(v25, v27);
          v28 = v79;
        }
        if ( (*(_DWORD *)(v25 + 184) & 0xFu) <= 5
          && ((*(_DWORD *)(v25 + 184) & 0xF) != 1 ? (v39 = (__int64 *)(v25 + 192)) : (v39 = (__int64 *)&unk_140E388C0),
              (v40 = *v39, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v42 = 0LL)
            : (v42 = MmInternal[81]),
              (*(_DWORD *)(v40 + (v42 << 6)) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v25, v28);
          MiLockWorkingSetShared(v25);
        }
        v84 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiMakeSystemAddressValid(v17, v29, v28, 0);
        v37 = v105;
        v38 = 0xFFFFFFFFFFLL;
      }
      v43 = *(_QWORD *)v17;
      v44 = (__int64)((v17 << 25) - v37) >> 16;
      if ( (*(_QWORD *)v17 & 1) == 0 )
      {
        break;
      }
      v97 = (v43 >> 12) & 0xFFFFFFFFFFLL;
      v45 = 48 * v97 - 0x220000000000LL;
      if ( *(__int64 *)(v45 + 40) >= 0 )
      {
        goto LABEL_52;
      }
      v55 = *(_QWORD *)(v45 + 8);
      if ( (v55 | 0x8000000000000000uLL) == MiGetProtoPteAddress(v11, v44 >> 12, 8, (__int64 *)&v106 + 1) )
      {
        v25 = v92;
LABEL_52:
        v100 = a5 & 0x101;
        if ( (a5 & 0x101) != 0 || a6 && *(__int64 *)(v45 + 40) >= 0 )
        {
          v97 = v95;
          if ( (v17 & 0xFFFFFFFFFFFFF000uLL) != (v95 & 0xFFFFFFFFFFFFF000uLL) )
          {
            v97 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          }
          ProcessorFlushList = v91;
          v80 = 0;
          if ( v91 )
          {
            v93 = 0;
          }
          else
          {
            v93 = 1;
            ProcessorFlushList = MiGetProcessorFlushList();
            v91 = ProcessorFlushList;
          }
          v64 = (ULONG_PTR)(ProcessorFlushList + 517);
          MiInitializeTbFlushList(
            (__int64)(ProcessorFlushList + 517),
            v25,
            *((_DWORD *)ProcessorFlushList + 1037),
            2,
            1);
          v66 = (unsigned __int64 *)v17;
          if ( v17 <= v97 )
          {
            v67 = v100;
            v68 = v97;
            while ( 1 )
            {
              v69 = *v66;
              if ( (*v66 & 1) == 0
                || !v67
                && (!a6
                 || (v65 = 6 * ((v69 >> 12) & 0xFFFFFFFFFFLL),
                     *(__int64 *)(48 * ((v69 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
              {
LABEL_121:
                v29 = v101;
                v17 = v102;
                v11 = a2;
                goto LABEL_122;
              }
              if ( (MiGetWsleContents(v65, v44) & 0xF) == 8 )
              {
                break;
              }
              MiInsertTbFlushEntry(v64, v44, 1LL, 0);
              v70 = v80;
              if ( v80 || *(_DWORD *)(v64 + 28) == *(_DWORD *)(v64 + 12) )
              {
                goto LABEL_170;
              }
LABEL_120:
              ++v66;
              v44 += 4096LL;
              if ( (unsigned __int64)v66 > v68 )
              {
                goto LABEL_121;
              }
            }
            v70 = 1;
            *a8 = 1;
            v80 = 1;
LABEL_170:
            if ( *(_DWORD *)(v64 + 28) )
            {
              MiFreeWsleList(v25, v64, 0);
              v70 = v80;
            }
            if ( v70 )
            {
              MiUnlockVa(v25, v44);
              v80 = 0;
            }
            goto LABEL_120;
          }
LABEL_122:
          if ( *(_DWORD *)(v64 + 28) )
          {
            MiFreeWsleList(v25, v64, 0);
          }
          if ( v93 )
          {
            MiReleaseProcessorFlushList();
            v91 = 0LL;
          }
          goto LABEL_64;
        }
        if ( *(__int64 *)(v45 + 40) < 0 )
        {
          if ( v82 != 5 && (v43 & 0x200) != 0 )
          {
            ++v87;
          }
          PfnProtection = MiGetPfnProtection(v38, v44, v45);
          updated = MiSanitizePfnProtection(v11, PfnProtection, v90);
          MiSetWsleProtection(v56, v44, updated);
        }
        else
        {
          updated = MiUpdatePfnProtection(v11, v45, v86);
        }
        v47 = v83;
        if ( !v83 )
        {
          v48 = MiGetProcessorFlushList();
          v91 = v48;
          v49 = v48;
          v83 = (__int64)v48;
          *((_DWORD *)v48 + 4) = 0;
          *((_DWORD *)v48 + 5) = 32;
          *v48 = v25;
          *((_BYTE *)v48 + 24) = (*(_DWORD *)(v25 + 184) & 0x800) != 0;
          if ( (*(_DWORD *)(v25 + 184) & 0xF) != 0
            || (struct _LIST_ENTRY **)v25 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            if ( (*(_DWORD *)(v25 + 184) & 0xF) == 0 )
            {
              v50 = 1;
              goto LABEL_61;
            }
          }
          else
          {
            *((_DWORD *)v48 + 4) |= 9u;
          }
          v50 = 0;
LABEL_61:
          *((_DWORD *)v49 + 4) &= 0xFFFFFFDB;
          *((_DWORD *)v49 + 2) = v50;
          v47 = (__int64)v49;
          *(_WORD *)((char *)v49 + 25) = 0;
          *((_DWORD *)v49 + 7) = 0;
          v49[4] = 0LL;
          v49[5] = 0LL;
        }
        MiRevertValidPte(v11, v17, updated, v97, v47);
LABEL_63:
        v17 += 8LL;
        v102 = v17;
        goto LABEL_64;
      }
      CloneAddress = 0LL;
      if ( (*(_QWORD *)(v45 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v45 + 8) <= 0 )
      {
        CloneAddress = MiLocateCloneAddress(a1, *(_QWORD *)(v45 + 8) | 0x8000000000000000uLL);
        if ( *(_QWORD *)(*(_QWORD *)(v58 + 1040) + 1064LL) <= CloneAddress[12] )
        {
          CloneAddress = 0LL;
        }
      }
      if ( v83 )
      {
        MiFlushTbList(v83);
        v83 = 0LL;
        MiReleaseProcessorFlushList();
        v91 = 0LL;
      }
      v59 = MiCopyOnWrite(v44, (volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL, 0, &v106);
      if ( v59 >= 0 )
      {
        if ( CloneAddress )
        {
          --v88;
        }
        goto LABEL_64;
      }
      v60 = v92;
      MiUnlockPageTable(v92, v84);
      MiUnlockWorkingSetShared(v60, v79);
      MiCopyOnWriteCheckConditions(v60, v59, v106);
      v85 = 1;
      v84 = 0LL;
      v51 = 0LL;
      MiLockWorkingSetShared(v60);
LABEL_65:
      v38 = 0xFFFFFFFFFFLL;
      v25 = v92;
      v28 = v79;
      v37 = v105;
      if ( v17 > v95 )
      {
        if ( v83 )
        {
          MiFlushTbList(v83);
          MiReleaseProcessorFlushList();
        }
        if ( v51 )
        {
          MiUnlockPageTable(v25, v51);
        }
        v26 = v87;
LABEL_12:
        MiUnlockWorkingSetShared(v25, v28);
        if ( v94 )
        {
          UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
        }
        v30 = v104;
        v31 = v96;
        if ( v104 && v82 == 5 )
        {
          v31 = v96 - v104;
          v30 = 0LL;
        }
        v32 = v98;
        if ( v31 )
        {
          MiReturnCommit(v98, v31, 0);
        }
        if ( v26 )
        {
          v33 = (*(unsigned int *)(v11 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 34) << 32)) - v26;
          *(_DWORD *)(v11 + 52) -= v26;
          *(_BYTE *)(v11 + 34) = BYTE4(v33);
          MiReturnCommit(v32, v26 - v30, 0);
          MiReturnFullProcessCharges(a1, v26);
        }
        if ( v88 )
        {
          MiReturnFullProcessCommitment(a1, v88);
        }
        return 0LL;
      }
      v27 = v84;
    }
    if ( (v43 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(*(_QWORD *)v17) )
      {
        goto LABEL_102;
      }
      v77 = v43;
      if ( qword_140E2DD00 )
      {
        if ( (v43 & 0x10) != 0 )
        {
          v77 = v43 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v77 = v43 & ~qword_140E2DD00;
        }
      }
      if ( v77 >> 16 == MiGetProtoPteAddress(v11, v44 >> 12, 8, (__int64 *)&v106 + 1) )
      {
LABEL_102:
        if ( v82 != 5 && MiIsPrototypePteVadLookup(v43) && (v43 & 0xA0) == 0xA0 )
        {
          ++v87;
        }
        if ( MiIsPrototypePteVadLookup(v43) )
        {
          v61 = v43 >> 5;
        }
        else
        {
          LODWORD(v61) = *(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1;
        }
        PfnProtection = v61 & 0x1F;
        v62 = MiSanitizePfnProtection(v11, PfnProtection, v90);
        *(_QWORD *)v17 = MiMakePrototypePteVadLookup(v62);
        goto LABEL_63;
      }
      if ( v83 )
      {
        MiFlushTbList(v83);
        v83 = 0LL;
        MiReleaseProcessorFlushList();
        v91 = v78;
      }
      if ( (int)MiMakeProtoLeafValid(v17, 1LL, v79) < 0 )
      {
        v17 += 8LL;
        v102 = v17;
      }
      v85 = 1;
LABEL_64:
      v51 = v84;
      goto LABEL_65;
    }
    if ( (v43 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v11, (ULONG_PTR *)v17, v86, 1) )
        {
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v75 = MiTryDeleteTransitionPte((__int64 *)v17);
      if ( v75 == 3 )
      {
        ++v104;
      }
      else if ( v75 == 1 )
      {
        goto LABEL_64;
      }
    }
    else
    {
      v52 = 0;
      if ( !a6 )
      {
        if ( v43 )
        {
          PfnProtection = (v43 >> 5) & 0x1F;
          v86 = MiSanitizePfnProtection(v11, PfnProtection, v86);
          PrototypePteVadLookup = (32LL * v86) ^ (v43 ^ (32LL * v86)) & 0xFFFFFFFFFFFFFC1FuLL;
LABEL_77:
          *(_QWORD *)v17 = PrototypePteVadLookup;
          goto LABEL_63;
        }
LABEL_75:
        MiIncreaseUsedPtes(v38, ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v82 != 5 && (v52 || !(unsigned int)MiPteNeedsCommitCharge(v11, v17)) )
        {
          ++v87;
        }
        PfnProtection = (*(_DWORD *)(*(_QWORD *)(v11 + 72) + 32LL) >> 1) & 0x1F;
        v53 = MiSanitizePfnProtection(0LL, PfnProtection, v90);
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v53);
        goto LABEL_77;
      }
      if ( !v43 )
      {
        goto LABEL_75;
      }
      v107[1] = *(_QWORD *)v17;
      if ( (v43 & 4) != 0 || (v43 & 2) != 0 )
      {
        MiReleasePageFileInfo(v98, v43, 1);
      }
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v43) )
      {
LABEL_139:
        *(_QWORD *)v17 = CLFS_LSN_NULL_EXT;
        MiDecreaseUsedPtes(v76, ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
        v52 = 1;
        goto LABEL_75;
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 648));
    goto LABEL_139;
  }
  v71 = ((__int64)(v18 - v17) >> 3) - v35;
  v72 = v71 == -1LL;
  v73 = v71 + 1;
  v96 = v73;
  if ( v72 || (unsigned int)MiChargeCommit(v21, v73, 0) )
  {
    v16 = 0LL;
    goto LABEL_7;
  }
  if ( v88 )
  {
    MiReturnFullProcessCommitment(a1, v88);
  }
  return 3221225773LL;
}
