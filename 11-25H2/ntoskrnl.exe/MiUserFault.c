/*
 * XREFs of MiUserFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllowGuardFault
 *     MiCanFlushMakeProgress
 *     MiCheckFatalAccessViolation
 *     MiCheckForUserStackOverflow
 *     MiCheckHoldFaultForHotPatch
 *     MiCheckProtoAccess
 *     MiDelayFaultingThread
 *     MiGetCurrentSlabIdentity
 *     MiIsVadEligibleForCommitRelease
 *     MiLocateAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockVadTree
 *     MiPteHasShadow
 *     MiReleaseFaultState
 *     MiResolveDemandZeroFault
 *     MiResolvePageTablePage
 *     MiUnlockFaultPageTable
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiValidFault
 *     MiWaitForRotateToComplete
 *     MiZeroFault
 */

__int64 __fastcall MiUserFault(unsigned __int64 a1)
{
  struct _KTHREAD *CurrentThread; // r9
  __int64 v2; // r15
  struct _LIST_ENTRY *v3; // r13
  unsigned int v5; // ebx
  __int64 Process; // rsi
  __int64 v7; // rdx
  __int64 v8; // r11
  int v9; // edi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int64 v13; // r10
  _QWORD *v14; // rax
  unsigned int v15; // ebx
  _DWORD *v16; // rdi
  unsigned __int8 v17; // bp
  _DWORD *MmInternal; // rcx
  unsigned __int8 CurrentIrql; // bl
  _KPROCESS *v20; // rcx
  unsigned int *p_FreezeCount; // rdx
  unsigned __int64 v22; // rcx
  _KPROCESS *v23; // rbx
  __int64 Trees; // rcx
  int v25; // eax
  unsigned int valid; // ebx
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // eax
  char v31; // bl
  unsigned int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // rbx
  char v36; // r12
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  _KPROCESS *v40; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  _MMSUPPORT_FULL *v44; // rdi
  unsigned __int8 v45; // dl
  _KPROCESS *v46; // rax
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // r12
  __int64 *v52; // rbp
  __int64 *v53; // rdi
  __int64 v54; // r15
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  unsigned __int64 v58; // rax
  struct _LIST_ENTRY *Address; // rax
  __int64 v60; // rbx
  __int64 v61; // rax
  char v62; // [rsp+80h] [rbp+8h] BYREF
  int v63; // [rsp+88h] [rbp+10h] BYREF
  __int64 v64; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v65; // [rsp+98h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 56;
  v3 = 0LL;
  v5 = 0;
  v63 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  *(_QWORD *)(a1 + 56) = Process + 1024;
  v64 = 0LL;
  if ( dword_140E37598 )
  {
    v5 = 10;
LABEL_105:
    MiDelayFaultingThread(v5);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(Process + 1360) > 0x10u && (*(_DWORD *)(Process + 1532) & 0x1000) == 0 )
  {
    v7 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(Process + 1198));
    if ( *(_DWORD *)(v7 + 1204) == -1 || *(_QWORD *)(v7 + 1696) != Process )
    {
      v8 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(Process + 1198));
      if ( (unsigned __int16)KeNumberNodes <= 1u )
      {
        goto LABEL_7;
      }
      v50 = *(_QWORD *)(v8 + 16) + 57216LL * KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
      v65 = *(_QWORD *)(v50 + 3848) + *(_QWORD *)(v50 + 3856);
      if ( v65 < 0x420 )
      {
        v51 = 0LL;
        v52 = MiPageSizes;
        v53 = (__int64 *)(v50 + 16);
        v54 = 3LL;
        do
        {
          v55 = *(v53 - 1);
          v56 = *v53;
          v53 += 160;
          v57 = *v52++;
          v51 += v57 * (v55 + v56);
          --v54;
        }
        while ( v54 );
        v2 = a1 + 56;
        if ( v51 + v65 < 0x420 )
        {
LABEL_7:
          if ( *(_QWORD *)(v8 + 18688) < 0x420uLL )
          {
            v9 = 0;
            if ( (unsigned __int8)MiGetCurrentSlabIdentity((__int64)CurrentThread) != 0xFF )
            {
              v10 += *(_QWORD *)(v12 + 18304);
              if ( v10 >= v11 )
              {
                goto LABEL_19;
              }
              v9 = 2;
            }
            v13 = v11 - v10;
            if ( *(_QWORD *)(v12 + 19392) >= v13 && (unsigned int)MiCanFlushMakeProgress(v12, 0, v13) )
            {
              *(_DWORD *)(Process + 1360) = 0;
              if ( *(char *)(Process + 144) >= 9 || *(_QWORD *)(Process + 1648) )
              {
                v5 = 65566;
              }
              else
              {
                v5 = 66036;
              }
              if ( v9 )
              {
                v5 |= 0x20000u;
              }
            }
            if ( (_WORD)v5 )
            {
              goto LABEL_105;
            }
          }
        }
      }
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(Process + 1208) & 0xFu) >= 6 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  else
  {
    if ( (*(_DWORD *)(Process + 1208) & 0xF) == 1 )
    {
      v14 = &unk_140E389C0;
    }
    else
    {
      v14 = (_QWORD *)(Process + 1216);
    }
    v15 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v16 = (_DWORD *)(*v14 + ((unsigned __int64)v15 << 6));
    v17 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v17, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v16);
      v38 = *v16 & 0x7FFFFFFF;
      while ( 1 )
      {
        v39 = v38;
        v38 = _InterlockedCompareExchange(v16, v38 + 1, v38);
        if ( v39 == v38 )
        {
          break;
        }
        if ( v38 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v16, v17);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v16, v17);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v15;
    }
    CurrentIrql = v17;
  }
  *(_BYTE *)(v2 + 12) = CurrentIrql;
  v20 = KeGetCurrentThread()->ApcState.Process;
  if ( (v20[2].ContextSwitches & 0xF) == 1 )
  {
    p_FreezeCount = (unsigned int *)&unk_140E389E0;
  }
  else
  {
    p_FreezeCount = &v20[2].FreezeCount;
  }
  if ( (HIBYTE(LODWORD(v20[2].ContextSwitches)) & 0x30) == 0x30
    && *(_QWORD *)p_FreezeCount
    && a1 < 0xFFFF800000000000uLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    if ( !Address || MiIsVadEligibleForCommitRelease((__int64)Address) )
    {
      MiUnlockVadTree(1, 0x11u);
      valid = -1073741819;
      goto LABEL_78;
    }
    MiUnlockVadTree(1, 0x11u);
  }
  v22 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 < 0xFFFF800000000000uLL && v22 > 0x7FFFFFFEFFFFLL )
  {
    valid = -1073741819;
    goto LABEL_78;
  }
  v23 = KeGetCurrentThread()->ApcState.Process;
  if ( v23[1].ActiveGroupsMask.Masks[1] && (unsigned int)MiWaitForRotateToComplete(v22, v2)
    || (Trees = (__int64)v23[4].AutoBoostState.Trees) != 0 && (unsigned int)MiCheckHoldFaultForHotPatch(Trees, a1)
    || (v25 = MiResolvePageTablePage(a1), valid = v25, v25 == -1073740748) )
  {
    valid = 0;
    goto LABEL_78;
  }
  if ( v25 >= 0 )
  {
    v27 = *(_QWORD *)(a1 + 24);
    v28 = *(_QWORD *)v27;
    if ( v27 >= 0xFFFFF6FB7DBED000uLL && v27 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v28 & 1) == 0 )
      {
        goto LABEL_43;
      }
      if ( ((v28 & 0x42) == 0 || (v28 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v40 = KeGetCurrentThread()->ApcState.Process;
        if ( v40->AddressPolicy != 1 )
        {
          KernelWaitTime = v40[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v42 = *(_QWORD *)(KernelWaitTime + 8 * ((v27 >> 3) & 0x1FF));
            if ( (v42 & 0x20) != 0 )
            {
              v28 |= 0x20uLL;
            }
            v43 = v28;
            v28 |= 0x42uLL;
            if ( (v42 & 0x42) == 0 )
            {
              v28 = v43;
            }
          }
        }
      }
    }
    if ( (v28 & 1) != 0 )
    {
      valid = MiValidFault(a1, v28);
      goto LABEL_78;
    }
LABEL_43:
    v29 = *(_QWORD *)(a1 + 8);
    if ( (v29 & 2) != 0 && (*(_DWORD *)(Process + 500) & 0x10) != 0 && *(_QWORD *)a1 < 0xFFFF800000000000uLL )
    {
      *(_QWORD *)(a1 + 8) = v29 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    if ( v28 )
    {
      v63 = (v28 >> 5) & 0x1F;
      if ( (v28 & 0x400) != 0 )
      {
        v64 = MiCheckProtoAccess(v27, &v63);
        if ( !v64 )
        {
          valid = -1073741819;
          goto LABEL_78;
        }
      }
    }
    else
    {
      v62 = 0;
      v30 = MiZeroFault(a1, &v62, &v63, &v64);
      v31 = v62;
      v32 = v30;
      if ( v62 )
      {
        MiReleaseFaultState(v2, 0x11u, 0LL);
        if ( v31 == 2 )
        {
          return (unsigned int)MiCheckForUserStackOverflow(*(_QWORD *)a1, 1);
        }
        return v32;
      }
    }
    if ( v63 == 256 )
    {
      goto LABEL_60;
    }
    v33 = *(_DWORD *)(a1 + 8) & 2;
    v34 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 && (v27 > 0xFFFFF6BFFFFFFF78uLL || v27 < 0xFFFFF68000000000uLL) )
    {
      goto LABEL_83;
    }
    v35 = *(_QWORD *)v27;
    if ( v27 >= 0xFFFFF6FB7DBED000uLL && v27 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v35 & 1) == 0 )
      {
        goto LABEL_56;
      }
      if ( (v35 & 0x42) == 0 || (v35 & 0x20) == 0 )
      {
        v46 = MiPteHasShadow();
        if ( v46 )
        {
          v47 = v46[2].KernelWaitTime;
          if ( v47 )
          {
            v48 = *(_QWORD *)(v47 + 8 * ((v27 >> 3) & 0x1FF));
            if ( (v48 & 0x20) != 0 )
            {
              v35 |= 0x20uLL;
            }
            v49 = v35;
            v35 |= 0x42uLL;
            if ( (v48 & 0x42) == 0 )
            {
              v35 = v49;
            }
          }
        }
      }
    }
    if ( (v35 & 1) != 0 )
    {
      if ( v33 && (v35 & 0xA00) == 0 )
      {
        goto LABEL_83;
      }
      goto LABEL_60;
    }
LABEL_56:
    v36 = v63;
    if ( v33 )
    {
      LODWORD(v33) = 1;
    }
    if ( *((char *)MiReadWrite + (v63 & 7)) - (int)v33 < 10 )
    {
      goto LABEL_83;
    }
    if ( (v63 & 0xFFFFFFF8) == 0x10 && ((v34 & 1) == 0 || *(_BYTE *)(v34 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
    {
      if ( (unsigned int)MiAllowGuardFault(v34) )
      {
        if ( (v35 & 0xC00) == 0x800 )
        {
          v60 = MiLockTransitionLeafPageEx(v27, 0LL, 0);
          v61 = MI_READ_PTE_LOCK_FREE(v27);
          if ( v60 )
          {
            v36 = v63;
            *(_QWORD *)(v60 + 16) = *(_QWORD *)(v60 + 16) & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v63 & 0xF));
          }
          *(_QWORD *)v27 = v61 & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v36 & 0xF));
          if ( v60 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v60 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          *(_QWORD *)v27 = v35 & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v36 & 0xF));
        }
        valid = -2147483647;
        v58 = MI_READ_PTE_LOCK_FREE(v27);
        if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v58) )
        {
          MiResolveDemandZeroFault((unsigned __int64 *)a1, v27, 0LL, *(_DWORD *)(a1 + 8) & 2);
          MiReleaseFaultState(v2, 0x11u, 0LL);
          return MiCheckForUserStackOverflow(*(_QWORD *)a1, 0);
        }
        goto LABEL_86;
      }
LABEL_83:
      valid = -1073741819;
      if ( *(_QWORD *)a1 < 0xFFFF800000000000uLL )
      {
        MiLockVadTree(1);
        v3 = MiLocateAddress(*(_QWORD *)a1);
        MiUnlockVadTree(1, 0x11u);
      }
      MiCheckFatalAccessViolation(*(_QWORD *)a1, (__int64)v3, *(_QWORD *)(a1 + 8), Process);
      *(_QWORD *)(a1 + 88) = v3;
LABEL_86:
      MiReleaseFaultState(v2, 0x11u, 0LL);
      if ( valid != -2147483647 )
      {
        return valid;
      }
      return MiCheckForUserStackOverflow(*(_QWORD *)a1, 0);
    }
LABEL_60:
    *(_QWORD *)(a1 + 104) = v64;
    return 3221225494LL;
  }
LABEL_78:
  v44 = *(_MMSUPPORT_FULL **)v2;
  MiUnlockFaultPageTable(v2);
  v45 = *(_BYTE *)(v2 + 12);
  if ( (*(_BYTE *)(v2 + 13) & 1) == 0 )
  {
    MiUnlockWorkingSetShared((__int64)v44, v45);
    return valid;
  }
  MiUnlockWorkingSetExclusive(v44, v45);
  return valid;
}
