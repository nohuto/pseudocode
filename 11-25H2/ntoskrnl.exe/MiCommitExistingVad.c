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
  __int64 v42; // rdx
  unsigned __int64 v43; // rax
  _KPROCESS *v44; // rax
  __int64 v45; // r8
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
  unsigned __int64 v72; // r8
  __int64 v73; // rax
  __int64 *v74; // rsi
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  __int64 v78; // rsi
  __int64 v79; // r9
  bool v80; // zf
  __int64 v81; // rcx
  unsigned __int64 LockedVadEvent; // rax
  int VadLargePageMinimumIndex; // eax
  __int64 v84; // r10
  int LargePfnList; // edi
  __int64 *v86; // rsi
  unsigned __int8 v87; // [rsp+50h] [rbp-B0h]
  unsigned int ProtectionMask; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v89; // [rsp+58h] [rbp-A8h]
  __int64 *v90; // [rsp+60h] [rbp-A0h]
  int v91; // [rsp+60h] [rbp-A0h]
  __int64 v92; // [rsp+68h] [rbp-98h]
  _WORD *v93; // [rsp+68h] [rbp-98h]
  __int64 v95; // [rsp+78h] [rbp-88h]
  unsigned __int64 v96; // [rsp+80h] [rbp-80h]
  unsigned __int64 v97; // [rsp+88h] [rbp-78h]
  __int16 v98; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v99; // [rsp+94h] [rbp-6Ch]
  BOOL v100; // [rsp+98h] [rbp-68h]
  int v101; // [rsp+9Ch] [rbp-64h] BYREF
  int v102; // [rsp+A0h] [rbp-60h]
  int v103; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v104; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v105; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v106; // [rsp+B8h] [rbp-48h]
  __int64 *v107; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v109; // [rsp+D0h] [rbp-30h]
  __int64 v110; // [rsp+D8h] [rbp-28h]
  __int64 *v111; // [rsp+E0h] [rbp-20h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-18h]
  __int64 v113; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v114; // [rsp+F8h] [rbp-8h]
  __int64 v115; // [rsp+100h] [rbp+0h]
  _QWORD *v116[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v117; // [rsp+118h] [rbp+18h]
  __int128 v118; // [rsp+120h] [rbp+20h] BYREF
  __int64 v119; // [rsp+130h] [rbp+30h]
  _QWORD v120[3]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v121[3]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v122[3]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v123[3]; // [rsp+198h] [rbp+98h] BYREF

  v109 = a10;
  v119 = 0LL;
  v14 = *(_DWORD *)(a1 + 48) & 0x4200000;
  v111 = 0LL;
  v101 = 0;
  v100 = v14 == 69206016;
  v118 = 0LL;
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
  v89 = Process;
  *a11 = **((_WORD **)qword_140E30208 + *(unsigned __int16 *)(Process + 1198));
  v23 = *(unsigned int *)(a1 + 48);
  if ( (v23 & 0x2000000) != 0 )
  {
    v106 = 8 * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL)
         - 0x98000000000LL;
  }
  else
  {
    v106 = 0LL;
  }
  v117 = v17;
  v24 = 32LL * (v17 & 0x1F);
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & v24) != 0 )
    {
      v24 |= 0x10uLL;
    }
    else
    {
      v24 |= qword_140E2DE00;
    }
  }
  v108 = v24;
  if ( (v23 & 0x14200000) == 0x10200000 )
  {
    v68 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v108);
    v23 = *(unsigned int *)(a1 + 48);
    v16 = (__int64)a9;
    Process = v89;
    v108 = v68 | 0x4000000;
  }
  v110 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = (a3 + a2 - 1) | 0xFFF;
  v26 = v110;
  v27 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v120[2] = 0LL;
  v114 = v27;
  v120[1] = v120;
  v28 = 0LL;
  v121[2] = 0LL;
  v120[0] = v120;
  v122[2] = 0LL;
  v121[1] = v121;
  v113 = ((__int64)(v27 - v110) >> 3) + 1;
  v121[0] = v121;
  v122[1] = v122;
  v122[0] = v122;
  v123[1] = v123;
  v123[0] = v123;
  v123[2] = 0LL;
  v90 = 0LL;
  v107 = 0LL;
  if ( (v23 & 0xA00000) == 0xA00000 )
  {
    v69 = (v23 >> 19) & 3;
    v70 = 1LL;
    v71 = MiVadPageSizes[v69];
    v72 = (unsigned int)MiVadPageIndices[v69];
    v95 = v71;
    if ( v71 == 16 )
    {
      v70 = 16LL;
    }
    v99 = v72;
    v115 = v70;
    v73 = a6 & 0x1A;
    if ( (unsigned int)v72 <= 1 )
    {
      if ( (_DWORD)v72 == 1 )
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
      v81 = (unsigned int)(2 - v72);
      v72 = v106;
      do
      {
        v26 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v72 = ((v72 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v81;
      }
      while ( v81 );
      v106 = v72;
      v114 = v27;
    }
    else if ( v73 != 2 )
    {
      return;
    }
    if ( v16 == 1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a1, 16, v72, Process);
      if ( LockedVadEvent )
      {
        v74 = *(__int64 **)(LockedVadEvent + 24);
        v90 = v74;
        if ( v74 )
        {
          goto LABEL_133;
        }
      }
      else
      {
        v90 = 0LL;
      }
    }
    else if ( v16 )
    {
      v74 = (__int64 *)v16;
      v90 = (__int64 *)v16;
LABEL_133:
      v28 = v74;
LABEL_134:
      v107 = v28;
LABEL_108:
      v103 = 0;
      v54 = MiLockWorkingSetShared(Process + 1024);
      v55 = &v107;
      v56 = v54;
      if ( !v28 )
      {
        v55 = 0LL;
      }
      v57 = MiComputePageCommitment(a2 & 0xFFFFFFFFFFFFF000uLL, v25, a1, v54, 0, 0LL, v55);
      v58 = v56;
      v59 = v57;
      v30 = v89;
      MiUnlockWorkingSetShared(v89 + 1024, v58);
      v96 = v113 - v59;
      if ( v95 != 1 && !v107 )
      {
        return;
      }
      if ( v113 == v59 )
      {
        v21 = 0LL;
        v29 = 0LL;
        goto LABEL_20;
      }
      v75 = v113 - v59;
      if ( v95 == 1 )
      {
        if ( (int)MiChargeFullProcessCommitment(v89, v75) < 0 )
        {
          return;
        }
        v21 = 0LL;
        v29 = v96;
        goto LABEL_20;
      }
      if ( !(unsigned int)MiChargeProcessPhysicalPages(v89, v75) )
      {
        return;
      }
      if ( v90 )
      {
        v78 = (__int64)a9;
        if ( v90 != a9 && !PsReferencePartitionSafe((__int64)v90) )
        {
          MiReturnProcessPhysicalPages(v89, v79);
          return;
        }
        v93 = (_WORD *)*v90;
        *a11 = *(_WORD *)*v90;
      }
      else
      {
        if ( (int)MiChargeFullProcessCommitment(v77, v76) < 0 )
        {
          goto LABEL_165;
        }
        v78 = (__int64)a9;
        v93 = (_WORD *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v89 + 1198));
      }
      VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(a1);
      v29 = v96;
      *(_QWORD *)&v118 = v84;
      LargePfnList = MiCreateLargePfnList(
                       (__int64)&v118,
                       a2,
                       v96,
                       MiPageSizes[VadLargePageMinimumIndex],
                       a7,
                       a8,
                       v90,
                       0,
                       v120);
      if ( v90 )
      {
        v80 = v90 == (__int64 *)v78;
        v86 = v90;
        if ( !v80 )
        {
          PsDereferencePartition((__int64)v90);
        }
      }
      else
      {
        v86 = 0LL;
      }
      if ( LargePfnList >= 0 )
      {
        v21 = (__int64)v93;
        goto LABEL_19;
      }
      if ( !v86 )
      {
        MiReturnFullProcessCommitment(v89, v96);
      }
LABEL_165:
      MiReturnProcessPhysicalPages(v89, v96);
      return;
    }
    v28 = *(__int64 **)(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(Process + 1198)) + 184LL);
    goto LABEL_134;
  }
  if ( (a6 & 0x1A) != 0 )
  {
    return;
  }
  v99 = 3;
  v115 = 1LL;
  v95 = 1LL;
  if ( (int)MiChargeFullProcessCommitment(Process, ((__int64)(v27 - v110) >> 3) + 1) < 0 )
  {
    Process = v89;
    goto LABEL_108;
  }
  v96 = v113;
  v29 = v113;
  v103 = 1;
LABEL_19:
  v30 = v89;
LABEL_20:
  v102 = 0;
  if ( !MiVadPureReserve(a1) )
  {
    goto LABEL_27;
  }
  v32 = (unsigned __int64 *)(v30 + 608);
  v102 = 1;
  --CurrentThread->SpecialApcDisable;
  v33 = KeAbPreAcquire(v30 + 608, 0LL, 0LL);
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
    v35 = v115;
    v36 = 0;
    v105 = 0LL;
    v37 = 0LL;
    v92 = 0LL;
    v38 = 0;
    v39 = 0LL;
    while ( 2 )
    {
      v40 = 0;
      v97 = 0LL;
      v91 = 0;
      if ( v99
        || (v61 = MiComputePreferredNode(v89 + 1024, v31),
            v91 = 1,
            v87 = MiLockWorkingSetForLargeMapping(v62 + 1024, v63, v61),
            v87 == 17) )
      {
        v87 = MiLockWorkingSetShared(v89 + 1024);
      }
      while ( 1 )
      {
        if ( v26 > v114 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v41, v105, v36, 2);
          }
          if ( v100 && v39 )
          {
            MiFlushGraphicsPtes(v92, v39);
          }
          if ( v91 == 1 )
          {
            MiUnlockWorkingSetExclusive(v89 + 1024, v87);
          }
          else
          {
            if ( v97 )
            {
              MiUnlockPageTable(v89 + 1024, v97);
            }
            MiUnlockWorkingSetShared(v89 + 1024, v87);
          }
          if ( v102 )
          {
            UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v89);
          }
          if ( v103 )
          {
            if ( v37 )
            {
              MiReturnFullProcessCommitment(v89, v37);
            }
            v96 = v113 - v37;
          }
          v49 = *(unsigned int *)(a1 + 52);
          v50 = v96 + (v49 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32));
          *(_DWORD *)(a1 + 52) = v96 + v49;
          *(_BYTE *)(a1 + 34) = BYTE4(v50);
          return;
        }
        if ( !v40 || (v26 & 0xFFF) == 0 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v41, v105, v36, 2);
            v36 = 0;
          }
          if ( v100 && v39 )
          {
            MiFlushGraphicsPtes(v92, v39);
            v92 = 0LL;
          }
          v48 = v91;
          if ( v91 != 1 )
          {
            if ( v97 )
            {
              MiUnlockPageTable(v89 + 1024, v97);
              v48 = v91;
            }
            v97 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          MiMakeSystemAddressValid(v26, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v87, v48);
          if ( v26 < 0xFFFFF6FB7DBED000uLL || v26 > 0xFFFFF6FB7DBEDFFFuLL )
          {
            v105 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          v40 = 1;
        }
        if ( v92 )
        {
          v39 += v35;
        }
        else
        {
          v92 = v26;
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
        v104 = v42;
        if ( !v42 )
        {
          v41 = v95;
          v43 = v95 + v37;
          if ( v26 > v106 )
          {
            v43 = v37;
          }
          v37 = v43;
          if ( v95 == 1 )
          {
            if ( v26 < 0xFFFFF6FB7DBED000uLL || v26 > 0xFFFFF6FB7DBEDFFFuLL )
            {
              v36 += v35;
            }
            *(_QWORD *)v26 = v108;
          }
          else
          {
            v38 = 1;
          }
          goto LABEL_46;
        }
        if ( !MiIsPteDecommittedPage(v42, v42, 0xFFFFF6FB7DBED000uLL) )
        {
          break;
        }
        if ( v95 == 1 )
        {
          v60 = (32 * v117) ^ (v51 ^ (32 * v117)) & 0xFFFFFFFFFFFFFC1FuLL;
          v104 = v60;
          if ( (*(_DWORD *)(a1 + 48) & 0x14200000) == 0x10200000 )
          {
            v60 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v104) | 0x4000000;
            v104 = v60;
          }
          v41 = 1LL;
          *(_QWORD *)v26 = v60;
          goto LABEL_46;
        }
LABEL_124:
        v64 = MiPopLargePfnList((__int64)v120, v99);
        v65 = v99;
        v66 = v110;
        v67 = (_QWORD *)(48 * v64 - 0x220000000000LL);
        v116[0] = v67;
        v116[1] = v67;
        *v67 = v116;
        v67[1] = v116;
        MiInsertLargeUserMapping(a1, v66, v116, v65, ProtectionMask);
        v41 = v95;
        v38 = 0;
LABEL_47:
        v26 += 8 * v35;
        v110 += 8 * v41;
      }
      v41 = v95;
      v37 += v95;
      if ( !*v109 )
      {
        v98 = 0;
        PageProtection = MiGetPageProtection(a1, v26, &v111, &v101, &v98);
        if ( v111 )
        {
          if ( v36 )
          {
            MiIncreaseUsedPtes(v53, v105, v36, 2);
            v36 = 0;
          }
          if ( v100 && v39 )
          {
            MiFlushGraphicsPtes(v92, v39);
            v92 = 0LL;
          }
          if ( v91 == 1 )
          {
            MiUnlockWorkingSetExclusive(v89 + 1024, v87);
          }
          else
          {
            MiUnlockPageTable(v89 + 1024, v97);
            MiUnlockWorkingSetShared(v89 + 1024, v87);
          }
          v31 = a1;
          continue;
        }
        if ( ProtectionMask != PageProtection || v101 != a5 )
        {
          *v109 = 1;
        }
        v41 = v95;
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
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v89);
  if ( v29 )
  {
    if ( v95 == 1 )
    {
      MiReturnFullProcessCommitment(v89, v29);
    }
    else
    {
      MiFreeLargeZeroPages(v21, (__int64)v120, 1);
      MiReturnResident(v21, v29);
      if ( v90 )
      {
        MiReturnCommit(v21, v29, 0);
        MiReturnCrossPartitionCharges(v21, 2, 1, v29);
      }
      else
      {
        MiReturnFullProcessCommitment(v89, v29);
      }
      MiReturnProcessPhysicalPages(v89, v29);
    }
  }
}
