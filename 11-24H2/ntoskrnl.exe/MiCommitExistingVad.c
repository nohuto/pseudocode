/*
 * XREFs of MiCommitExistingVad
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCommitPageTablesForVad
 *     MiComputePageCommitment
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiFlushGraphicsPtes
 *     MiFreeLargeZeroPages
 *     MiGetPageProtection
 *     MiGetVadLargePageMinimumIndex
 *     MiIncreaseUsedPtes
 *     MiInsertLargeUserMapping
 *     MiIsPteDecommittedPage
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetForLargeMapping
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeSystemAddressValid
 *     MiPopLargePfnList
 *     MiPteHasShadow
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnProcessPhysicalPages
 *     MiReturnResident
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

void __fastcall MiCommitExistingVad(
        ULONG_PTR a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        __int64 *a9,
        _DWORD *a10,
        _WORD *a11)
{
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // r10
  unsigned int v17; // edx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r13
  unsigned __int64 Process; // r9
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  ULONG_PTR v26; // rbx
  unsigned __int64 v27; // rdx
  __int64 *v28; // rdi
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // rsi
  __int64 v31; // rdx
  unsigned __int64 *v32; // rdi
  __int64 *v33; // rax
  __int64 *v34; // rsi
  unsigned __int64 v35; // rdi
  unsigned __int16 v36; // r14
  unsigned __int64 v37; // rsi
  int v38; // r13d
  unsigned __int64 v39; // r15
  int v40; // r12d
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rax
  _KPROCESS *v44; // rax
  unsigned __int64 v45; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v47; // rax
  char v48; // r8
  __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  __int64 v51; // rdx
  int PageProtection; // eax
  __int64 v53; // rcx
  char v54; // al
  __int64 **v55; // rdx
  char v56; // si
  __int64 v57; // rax
  unsigned __int8 v58; // dl
  __int64 v59; // rdi
  unsigned __int64 v60; // rax
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // rdx
  unsigned __int64 v64; // rax
  unsigned int v65; // r9d
  unsigned __int64 v66; // rdx
  _QWORD *v67; // rcx
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // rax
  __int64 v71; // rcx
  unsigned int v72; // r8d
  __int64 v73; // rax
  __int64 *v74; // rsi
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  __int64 v78; // rsi
  __int64 v79; // r9
  bool v80; // zf
  __int64 v81; // rcx
  unsigned __int64 v82; // r8
  unsigned __int64 LockedVadEvent; // rax
  int VadLargePageMinimumIndex; // eax
  __int64 v85; // r10
  int LargePfnList; // edi
  __int64 *v87; // rsi
  unsigned __int8 v88; // [rsp+50h] [rbp-B0h]
  unsigned int ProtectionMask; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v90; // [rsp+58h] [rbp-A8h]
  __int64 *v91; // [rsp+60h] [rbp-A0h]
  int v92; // [rsp+60h] [rbp-A0h]
  __int64 v93; // [rsp+68h] [rbp-98h]
  _WORD *v94; // [rsp+68h] [rbp-98h]
  __int64 v96; // [rsp+78h] [rbp-88h]
  unsigned __int64 v97; // [rsp+80h] [rbp-80h]
  unsigned __int64 v98; // [rsp+88h] [rbp-78h]
  __int16 v99; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v100; // [rsp+94h] [rbp-6Ch]
  BOOL v101; // [rsp+98h] [rbp-68h]
  int v102; // [rsp+9Ch] [rbp-64h] BYREF
  int v103; // [rsp+A0h] [rbp-60h]
  int v104; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v105; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v106; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v107; // [rsp+B8h] [rbp-48h]
  __int64 *v108; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v109; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v110; // [rsp+D0h] [rbp-30h]
  __int64 v111; // [rsp+D8h] [rbp-28h]
  __int64 *v112; // [rsp+E0h] [rbp-20h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-18h]
  __int64 v114; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v115; // [rsp+F8h] [rbp-8h]
  __int64 v116; // [rsp+100h] [rbp+0h]
  _QWORD *v117[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v118; // [rsp+118h] [rbp+18h]
  __int128 v119; // [rsp+120h] [rbp+20h] BYREF
  __int64 v120; // [rsp+130h] [rbp+30h]
  _QWORD v121[3]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v122[3]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v123[3]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v124[3]; // [rsp+198h] [rbp+98h] BYREF

  v110 = a10;
  v120 = 0LL;
  v14 = *(_DWORD *)(a1 + 48) & 0x4200000;
  v112 = 0LL;
  v102 = 0;
  v101 = v14 == 69206016;
  v119 = 0LL;
  ProtectionMask = MiMakeProtectionMask(a4);
  v17 = ProtectionMask;
  v18 = (v15 >> 7) & 0x1F;
  if ( ProtectionMask == 24 )
  {
    v17 = 24;
    goto LABEL_7;
  }
  if ( v18 == 24 && ((v15 & 0x200000) != 0 || (v18 = (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 32LL) >> 1) & 0x1F, v18 == 24))
    || (v19 = v18 & 0x18) == 0 )
  {
    v20 = ProtectionMask & 0x18;
    if ( v20 == 24 )
    {
      v17 = ProtectionMask & 0xFFFFFFE7;
      goto LABEL_7;
    }
    if ( v20 != 8 )
    {
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  switch ( v19 )
  {
    case 16:
LABEL_6:
      v17 = ProtectionMask & 0xFFFFFFF7;
LABEL_7:
      ProtectionMask = v17;
      break;
    case 8:
      v17 = ProtectionMask & 0xFFFFFFE7 | 8;
      goto LABEL_7;
    case 24:
      v17 = ProtectionMask | 0x18;
      goto LABEL_7;
  }
LABEL_8:
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (unsigned __int64)CurrentThread->ApcState.Process;
  v90 = Process;
  *a11 = **((_WORD **)qword_140E30108 + *(unsigned __int16 *)(Process + 1198));
  v23 = *(unsigned int *)(a1 + 48);
  if ( (v23 & 0x2000000) != 0 )
  {
    v107 = 8 * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL)
         - 0x98000000000LL;
  }
  else
  {
    v107 = 0LL;
  }
  v118 = v17;
  v24 = 32LL * (v17 & 0x1F);
  if ( qword_140E2DD00 )
  {
    if ( (qword_140E2DD00 & v24) != 0 )
    {
      v24 |= 0x10uLL;
    }
    else
    {
      v24 |= qword_140E2DD00;
    }
  }
  v109 = v24;
  if ( (v23 & 0x14200000) == 0x10200000 )
  {
    v68 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v109);
    v23 = *(unsigned int *)(a1 + 48);
    v16 = (__int64)a9;
    Process = v90;
    v109 = v68 | 0x4000000;
  }
  v111 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = (a3 + a2 - 1) | 0xFFF;
  v26 = v111;
  v27 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v121[2] = 0LL;
  v115 = v27;
  v121[1] = v121;
  v28 = 0LL;
  v122[2] = 0LL;
  v121[0] = v121;
  v123[2] = 0LL;
  v122[1] = v122;
  v114 = ((__int64)(v27 - v111) >> 3) + 1;
  v122[0] = v122;
  v123[1] = v123;
  v123[0] = v123;
  v124[1] = v124;
  v124[0] = v124;
  v124[2] = 0LL;
  v91 = 0LL;
  v108 = 0LL;
  if ( (v23 & 0xA00000) == 0xA00000 )
  {
    v69 = (v23 >> 19) & 3;
    v70 = 1LL;
    v71 = MiVadPageSizes[v69];
    v72 = MiVadPageIndices[v69];
    v96 = v71;
    if ( v71 == 16 )
    {
      v70 = 16LL;
    }
    v100 = v72;
    v116 = v70;
    v73 = a6 & 0x1A;
    if ( v72 <= 1 )
    {
      if ( v72 == 1 )
      {
        v80 = v73 == 8;
      }
      else
      {
        v80 = v73 == 16;
      }
      if ( !v80 )
      {
        return;
      }
      v81 = 2 - v72;
      v82 = v107;
      do
      {
        v26 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v82 = ((v82 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v81;
      }
      while ( v81 );
      v107 = v82;
      v115 = v27;
    }
    else if ( v73 != 2 )
    {
      return;
    }
    if ( v16 == 1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a1, 16);
      if ( LockedVadEvent )
      {
        v74 = *(__int64 **)(LockedVadEvent + 24);
        v91 = v74;
        if ( v74 )
        {
          goto LABEL_133;
        }
      }
      else
      {
        v91 = 0LL;
      }
    }
    else if ( v16 )
    {
      v74 = (__int64 *)v16;
      v91 = (__int64 *)v16;
LABEL_133:
      v28 = v74;
LABEL_134:
      v108 = v28;
LABEL_108:
      v104 = 0;
      v54 = MiLockWorkingSetShared(Process + 1024);
      v55 = &v108;
      v56 = v54;
      if ( !v28 )
      {
        v55 = 0LL;
      }
      v57 = MiComputePageCommitment(a2 & 0xFFFFFFFFFFFFF000uLL, v25, a1, v54, 0, 0LL, v55);
      v58 = v56;
      v59 = v57;
      v30 = v90;
      MiUnlockWorkingSetShared(v90 + 1024, v58);
      v97 = v114 - v59;
      if ( v96 != 1 && !v108 )
      {
        return;
      }
      if ( v114 == v59 )
      {
        v21 = 0LL;
        v29 = 0LL;
        goto LABEL_20;
      }
      v75 = v114 - v59;
      if ( v96 == 1 )
      {
        if ( (int)MiChargeFullProcessCommitment(v90, v75) < 0 )
        {
          return;
        }
        v21 = 0LL;
        v29 = v97;
        goto LABEL_20;
      }
      if ( !(unsigned int)MiChargeProcessPhysicalPages(v90, v75) )
      {
        return;
      }
      if ( v91 )
      {
        v78 = (__int64)a9;
        if ( v91 != a9 && !PsReferencePartitionSafe((__int64)v91) )
        {
          MiReturnProcessPhysicalPages(v90, v79);
          return;
        }
        v94 = (_WORD *)*v91;
        *a11 = *(_WORD *)*v91;
      }
      else
      {
        if ( (int)MiChargeFullProcessCommitment(v77, v76) < 0 )
        {
          goto LABEL_165;
        }
        v78 = (__int64)a9;
        v94 = (_WORD *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v90 + 1198));
      }
      VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(a1);
      v29 = v97;
      *(_QWORD *)&v119 = v85;
      LargePfnList = MiCreateLargePfnList(
                       (__int64)&v119,
                       a2,
                       v97,
                       MiPageSizes[VadLargePageMinimumIndex],
                       a7,
                       a8,
                       v91,
                       0,
                       v121);
      if ( v91 )
      {
        v80 = v91 == (__int64 *)v78;
        v87 = v91;
        if ( !v80 )
        {
          PsDereferencePartition((__int64)v91);
        }
      }
      else
      {
        v87 = 0LL;
      }
      if ( LargePfnList >= 0 )
      {
        v21 = (__int64)v94;
        goto LABEL_19;
      }
      if ( !v87 )
      {
        MiReturnFullProcessCommitment(v90, v97);
      }
LABEL_165:
      MiReturnProcessPhysicalPages(v90, v97);
      return;
    }
    v28 = *(__int64 **)(*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(Process + 1198)) + 184LL);
    goto LABEL_134;
  }
  if ( (a6 & 0x1A) != 0 )
  {
    return;
  }
  v100 = 3;
  v116 = 1LL;
  v96 = 1LL;
  if ( (int)MiChargeFullProcessCommitment(Process, ((__int64)(v27 - v111) >> 3) + 1) < 0 )
  {
    Process = v90;
    goto LABEL_108;
  }
  v97 = v114;
  v29 = v114;
  v104 = 1;
LABEL_19:
  v30 = v90;
LABEL_20:
  v103 = 0;
  if ( !MiVadPureReserve(a1) )
  {
    goto LABEL_27;
  }
  v32 = (unsigned __int64 *)(v30 + 608);
  v103 = 1;
  --CurrentThread->SpecialApcDisable;
  v33 = KeAbPreAcquire(v30 + 608, 0LL);
  v34 = v33;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v32, (char *)v33, (__int64)v32);
  }
  if ( v34 )
  {
    *((_BYTE *)v34 + 10) = 1;
  }
  if ( (int)MiCommitPageTablesForVad(a1, a2, v25) >= 0 )
  {
    v31 = a1;
LABEL_27:
    v35 = v116;
    v36 = 0;
    v106 = 0LL;
    v37 = 0LL;
    v93 = 0LL;
    v38 = 0;
    v39 = 0LL;
    while ( 2 )
    {
      v40 = 0;
      v98 = 0LL;
      v92 = 0;
      if ( v100
        || (v61 = MiComputePreferredNode(v90 + 1024, v31),
            v92 = 1,
            v88 = MiLockWorkingSetForLargeMapping(v62 + 1024, v63, v61),
            v88 == 17) )
      {
        v88 = MiLockWorkingSetShared(v90 + 1024);
      }
      while ( 1 )
      {
        if ( v26 > v115 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v41, v106, v36, 2);
          }
          if ( v101 && v39 )
          {
            MiFlushGraphicsPtes(v93, v39);
          }
          if ( v92 == 1 )
          {
            MiUnlockWorkingSetExclusive(v90 + 1024, v88);
          }
          else
          {
            if ( v98 )
            {
              MiUnlockPageTable(v90 + 1024, v98);
            }
            MiUnlockWorkingSetShared(v90 + 1024, v88);
          }
          if ( v103 )
          {
            UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v90);
          }
          if ( v104 )
          {
            if ( v37 )
            {
              MiReturnFullProcessCommitment(v90, v37);
            }
            v97 = v114 - v37;
          }
          v49 = *(unsigned int *)(a1 + 52);
          v50 = v97 + (v49 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32));
          *(_DWORD *)(a1 + 52) = v97 + v49;
          *(_BYTE *)(a1 + 34) = BYTE4(v50);
          return;
        }
        if ( !v40 || (v26 & 0xFFF) == 0 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v41, v106, v36, 2);
            v36 = 0;
          }
          if ( v101 && v39 )
          {
            MiFlushGraphicsPtes(v93, v39);
            v93 = 0LL;
          }
          v48 = v92;
          if ( v92 != 1 )
          {
            if ( v98 )
            {
              MiUnlockPageTable(v90 + 1024, v98);
              v48 = v92;
            }
            v98 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          MiMakeSystemAddressValid(v26, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v88, v48);
          if ( v26 < 0xFFFFF6FB7DBED000uLL || v26 > 0xFFFFF6FB7DBEDFFFuLL )
          {
            v106 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          v40 = 1;
        }
        if ( v93 )
        {
          v39 += v35;
        }
        else
        {
          v93 = v26;
          v39 = v35;
        }
        v42 = *(_QWORD *)v26;
        if ( v26 >= 0xFFFFF6FB7DBED000uLL
          && v26 <= 0xFFFFF6FB7DBED7F8uLL
          && (v42 & 1) != 0
          && ((v42 & 0x42) == 0 || (v42 & 0x20) == 0) )
        {
          v44 = MiPteHasShadow();
          if ( v44 )
          {
            KernelWaitTime = v44[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v47 = *(_QWORD *)(KernelWaitTime + 8 * ((v26 >> 3) & 0x1FF));
              if ( (v47 & 0x20) != 0 )
              {
                v45 |= 0x20uLL;
              }
              v42 = v45 | 0x42;
              if ( (v47 & 0x42) == 0 )
              {
                v42 = v45;
              }
            }
          }
        }
        v105 = v42;
        if ( !v42 )
        {
          v41 = v96;
          v43 = v96 + v37;
          if ( v26 > v107 )
          {
            v43 = v37;
          }
          v37 = v43;
          if ( v96 == 1 )
          {
            if ( v26 < 0xFFFFF6FB7DBED000uLL || v26 > 0xFFFFF6FB7DBEDFFFuLL )
            {
              v36 += v35;
            }
            *(_QWORD *)v26 = v109;
          }
          else
          {
            v38 = 1;
          }
          goto LABEL_46;
        }
        if ( !MiIsPteDecommittedPage(v42) )
        {
          break;
        }
        if ( v96 == 1 )
        {
          v60 = (32 * v118) ^ (v51 ^ (32 * v118)) & 0xFFFFFFFFFFFFFC1FuLL;
          v105 = v60;
          if ( (*(_DWORD *)(a1 + 48) & 0x14200000) == 0x10200000 )
          {
            v60 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v105) | 0x4000000;
            v105 = v60;
          }
          v41 = 1LL;
          *(_QWORD *)v26 = v60;
          goto LABEL_46;
        }
LABEL_124:
        v64 = MiPopLargePfnList((__int64)v121, v100);
        v65 = v100;
        v66 = v111;
        v67 = (_QWORD *)(48 * v64 - 0x220000000000LL);
        v117[0] = v67;
        v117[1] = v67;
        *v67 = v117;
        v67[1] = v117;
        MiInsertLargeUserMapping(a1, v66, v117, v65, ProtectionMask);
        v41 = v96;
        v38 = 0;
LABEL_47:
        v26 += 8 * v35;
        v111 += 8 * v41;
      }
      v41 = v96;
      v37 += v96;
      if ( !*v110 )
      {
        v99 = 0;
        PageProtection = MiGetPageProtection(a1, v26, &v112, &v102, &v99);
        if ( v112 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v53, v106, v36, 2);
            v36 = 0;
          }
          if ( v101 && v39 )
          {
            MiFlushGraphicsPtes(v93, v39);
            v93 = 0LL;
          }
          if ( v92 == 1 )
          {
            MiUnlockWorkingSetExclusive(v90 + 1024, v88);
          }
          else
          {
            MiUnlockPageTable(v90 + 1024, v98);
            MiUnlockWorkingSetShared(v90 + 1024, v88);
          }
          v31 = a1;
          continue;
        }
        if ( ProtectionMask != PageProtection || v102 != a5 )
        {
          *v110 = 1;
        }
        v41 = v96;
      }
      break;
    }
LABEL_46:
    if ( !v38 )
    {
      goto LABEL_47;
    }
    goto LABEL_124;
  }
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v90);
  if ( v29 )
  {
    if ( v96 == 1 )
    {
      MiReturnFullProcessCommitment(v90, v29);
    }
    else
    {
      MiFreeLargeZeroPages(v21, (__int64)v121, 1);
      MiReturnResident(v21, v29);
      if ( v91 )
      {
        MiReturnCommit(v21, v29, 0);
        MiReturnCrossPartitionCharges(v21, 2, 1, v29);
      }
      else
      {
        MiReturnFullProcessCommitment(v90, v29);
      }
      MiReturnProcessPhysicalPages(v90, v29);
    }
  }
}
