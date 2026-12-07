/*
 * XREFs of MiIssueHardFault
 * Callers:
 *     MiInPagePageTable
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestampSilo
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     MI_IS_SOFTWARE_PTE_SHADOW_STACK
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateWsle
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCompleteProtoPteFault
 *     MiFinishHardFault
 *     MiGetEffectivePagePriorityThread
 *     MiGetPagingFileOffset
 *     MiGetSessionIdForVa
 *     MiGetVmAccessLoggingPartition
 *     MiIssueHardFaultIo
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLogPageAccess
 *     MiMakeTransitionPteValid
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiReferenceInPageFile
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MiWaitForInPageComplete
 *     MiWriteValidPteNewProtection
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiIssueHardFault(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  unsigned __int64 v6; // rcx
  __int64 v7; // r15
  unsigned int SessionIdForVa; // eax
  unsigned int v9; // edx
  __int64 *v10; // rdi
  __int64 v11; // rdi
  ULONG_PTR v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r13
  int v16; // edi
  int v17; // r8d
  __int64 v18; // r9
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  unsigned __int64 v25; // rsi
  int v26; // r14d
  int v27; // eax
  unsigned __int64 v29; // r13
  __int64 v30; // rbx
  int v31; // edx
  unsigned __int64 v32; // rcx
  int v33; // r8d
  __int64 v34; // rdx
  ULONG *VmAccessLoggingPartition; // r8
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  ULONG_PTR *v38; // rax
  unsigned __int64 v39; // rcx
  BOOL valid; // eax
  unsigned int EffectivePagePriorityThread; // eax
  __int64 v42; // r8
  char v43; // al
  __int64 CurrentIrql; // rcx
  bool v45; // zf
  __int64 v46; // rax
  _QWORD *v47; // rax
  __int128 v48; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v49; // [rsp+40h] [rbp-30h]
  __int64 v50; // [rsp+48h] [rbp-28h]
  __int64 v51; // [rsp+50h] [rbp-20h]
  int v52; // [rsp+58h] [rbp-18h]
  int v53; // [rsp+5Ch] [rbp-14h]
  volatile unsigned __int64 TickCountQuad; // [rsp+60h] [rbp-10h]
  _BYTE v55[8]; // [rsp+70h] [rbp+0h] BYREF
  unsigned __int64 TransitionPteValid; // [rsp+78h] [rbp+8h] BYREF
  __int64 v57; // [rsp+80h] [rbp+10h]
  __int64 v58; // [rsp+88h] [rbp+18h]
  __int128 *v59; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 v60; // [rsp+98h] [rbp+28h] BYREF
  __int64 v61; // [rsp+A0h] [rbp+30h]

  v55[0] = 0;
  v4 = 0;
  TransitionPteValid = 0LL;
  v5 = *(_DWORD *)(a2 + 192);
  v6 = *(_QWORD *)a1;
  v7 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 224) = v6;
  v60 = 0LL;
  SessionIdForVa = MiGetSessionIdForVa(v6);
  v10 = *(__int64 **)(a2 + 208);
  if ( v10 )
  {
    v11 = *v10;
  }
  else
  {
    v11 = v9;
  }
  v12 = MiReferenceInPageFile(a2, SessionIdForVa, 1);
  v58 = MiReleaseFaultState(a1 + 56, 1u, v55);
  v57 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    *(_QWORD *)(a2 + 200) = v12;
    v4 = (*(_DWORD *)(v11 + 56) >> 5) & 1;
  }
  else
  {
    *(_QWORD *)(a2 + 200) = *(_QWORD *)(*(_QWORD *)(a2 + 200) + 24LL);
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( (v14 & 1) == 0 || *(_BYTE *)(v14 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    ++*(_BYTE *)(v7 + 1454);
  }
  v15 = a1 + 56;
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL);
  if ( (v16 & 0xF) != 0 )
  {
    --*(_WORD *)(v7 + 486);
  }
  else
  {
    --*(_WORD *)(v7 + 484);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = v55[0];
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
  }
  __writecr8(v55[0]);
  if ( (v5 & 0x40000) != 0 )
  {
    v36 = *(_QWORD *)(a2
                    + 8LL * ((*(_DWORD *)(a2 + 312) >> 12) + (unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0))
                    + 312);
    MiZeroPhysicalPage(0LL, v36, 1, (unsigned __int8)BYTE2(*(_DWORD *)(48 * v36 - 0x21FFFFFFFFE0LL)) >> 6);
  }
  v17 = *(_DWORD *)(a2 + 312);
  v18 = 0LL;
  *(_DWORD *)(a2 + 184) = v17;
  v59 = 0LL;
  if ( *(_DWORD *)(a2 + 36) )
  {
    v4 = 2;
  }
  else if ( (v5 & 0x400420) != 0x400020 )
  {
    if ( ((PerfGlobalGroupMask[0] & 0x2000) != 0 || (BYTE4(xmmword_140F0F648) & 1) != 0) && (v5 & 0x20) == 0 )
    {
      v59 = &v48;
      if ( (v5 & 0x400) != 0 )
      {
        v19 = (unsigned __int64)*(unsigned int *)(a2 + 96) << 12;
      }
      else
      {
        v19 = *(_QWORD *)(a2 + 96);
      }
      v20 = *(_QWORD *)(a2 + 200);
      v50 = *(_QWORD *)(a2 + 224);
      v49 = v19;
      v52 = *(_DWORD *)(v7 + 1296);
      v53 = v17;
      if ( v20 )
      {
        v21 = *(_QWORD *)(v20 + 24);
      }
      else
      {
        v21 = 0LL;
      }
      v51 = v21;
      if ( (PerfGlobalGroupMask[0] & 0x2000) != 0 )
      {
        EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)&v48, 0x2000u, *(_QWORD *)(*(_QWORD *)(v7 + 544) + 1520LL));
      }
      else
      {
        v48 = 0LL;
      }
      if ( (BYTE4(xmmword_140F0F648) & 1) != 0 )
      {
        TickCountQuad = SharedUserData.TickCountQuad;
      }
      else
      {
        TickCountQuad = 0LL;
      }
    }
    v16 = *(_DWORD *)(*(_QWORD *)v15 + 184LL);
    if ( (HIBYTE(v16) & 0x30) == 0x30 )
    {
      v47 = &unk_140E388E0;
      if ( (*(_DWORD *)(*(_QWORD *)v15 + 184LL) & 0xF) != 1 )
      {
        v47 = (_QWORD *)(*(_QWORD *)v15 + 224LL);
      }
      if ( !*v47 )
      {
        KiStackAttachProcess(PsInitialSystemProcess, 0, a2 + 104);
      }
    }
    v4 |= 2u;
    MiIssueHardFaultIo(a2, v4 & 1, *(_QWORD *)(a1 + 16));
    v18 = 0LL;
  }
  v22 = (ULONG_PTR *)((2 * (unsigned __int8)v16) ^ (*(_DWORD *)(a2 + 192) ^ (2 * (unsigned __int8)v16)) & 0xFFFFFFE1);
  *(_DWORD *)(a2 + 192) = (_DWORD)v22;
  v23 = *(_QWORD *)(a1 + 16);
  if ( (v23 & 1) == 0 || (v37 = v23 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v37 != 1) )
  {
    v24 = *(_QWORD *)(a2 + 248);
    v25 = *(_QWORD *)(a2 + 232);
    if ( (*(_QWORD *)(v24 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v24 + 8) > 0 )
    {
      v24 = 0LL;
    }
    MiWaitForInPageComplete(a1, a2, (unsigned int *)&v59);
    v26 = MiFinishHardFault(a1, v58, a2, (__int64)&v60);
    v27 = (int)v59;
    --*(_BYTE *)(v7 + 1454);
    LODWORD(v58) = v27;
    if ( v26 )
    {
      return (unsigned int)v26;
    }
    if ( !v24 )
    {
      v24 = 48 * ((v60 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    }
    v29 = *(_DWORD *)(a1 + 8) & 2;
    if ( *(__int64 *)(v24 + 40) < 0 )
    {
      v25 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      LODWORD(v29) = 0;
      v26 = MiCompleteProtoPteFault(a1, (v60 >> 12) & 0xFFFFFFFFFFLL, *(_DWORD *)(a1 + 8) & 2, 0, v57);
      if ( v26 >= 0 )
      {
LABEL_45:
        VmAccessLoggingPartition = MiGetVmAccessLoggingPartition(*(_QWORD *)(a1 + 56));
        if ( VmAccessLoggingPartition[4363] != (_DWORD)v29 && (_DWORD)v58 != 2 )
        {
          EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(v7, v34, VmAccessLoggingPartition);
          if ( EffectivePagePriorityThread >= *(_DWORD *)(v42 + 17456) )
          {
            MiLogPageAccess(*(_QWORD *)(a1 + 56), v25 | 1);
          }
        }
        if ( !v26 )
        {
          return 276;
        }
      }
    }
    else
    {
      v61 = v57 & 1;
      if ( (v57 & 1) != 0 && *(_BYTE *)(v57 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        TransitionPteValid = MI_READ_PTE_LOCK_FREE(v25) & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        *(_QWORD *)v25 = TransitionPteValid;
      }
      TransitionPteValid = MiMakeTransitionPteValid(v25);
      v30 = TransitionPteValid;
      if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(*(_QWORD *)(v24 + 16)) )
      {
        v46 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&TransitionPteValid);
        MiWriteValidPteNewProtection((ULONG_PTR)&TransitionPteValid, v46 | 0x40);
        v30 = TransitionPteValid;
      }
      if ( v29 )
      {
        valid = MiOkToSetPteDirtyForNotValidFault(v30, *(_QWORD *)a1);
        v30 = TransitionPteValid;
        v29 = 0LL;
        if ( valid )
        {
          if ( (TransitionPteValid & 0x800) != 0 )
          {
            v30 = TransitionPteValid | 0x42;
            TransitionPteValid |= 0x42uLL;
            if ( (*(_BYTE *)(v24 + 34) & 0x10) == 0 )
            {
              if ( (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v24 + 16)) )
              {
                MiLockPageAndSetDirty(v24, 1);
                v30 = TransitionPteValid;
              }
            }
          }
        }
      }
      if ( v61 == v29 )
      {
        goto LABEL_41;
      }
      v32 = v57 & 0xFFFFFFFFFFFFFFFEuLL;
      v43 = *(_BYTE *)(v57 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v43 == 4 )
      {
        if ( _bittest64(&MiFlags, 0x24u) && (v30 & 0x20) == 0 && v25 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v25, v30, 128);
        }
        *(_QWORD *)v25 = v30;
        return 276LL;
      }
      if ( v43 != 5 )
      {
LABEL_41:
        v31 = v29;
        v32 = v29;
        if ( (v57 & 1) != 0 && *(_BYTE *)(v57 & 0xFFFFFFFFFFFFFFFEuLL) == 3 )
        {
          v31 = 1;
        }
      }
      else
      {
        v31 = v29;
      }
      v33 = v31 | 0x10;
      if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
      {
        v33 = v31;
      }
      if ( (unsigned int)MiAllocateWsle(*(_QWORD *)(a1 + 56), v25, v24, 0, v30, v33, v32) )
      {
        goto LABEL_45;
      }
      MiLockAndDecrementShareCount(v24, 2);
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v26;
  }
  if ( v4 < 2 )
  {
    v22 = *(ULONG_PTR **)(v37 + 64);
    if ( *v22 != v37 + 56 )
    {
LABEL_58:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v37 + 56;
    *(_QWORD *)(a2 + 8) = v22;
    *v22 = a2;
    *(_QWORD *)(v37 + 64) = a2;
    *(_QWORD *)(v37 + 72) += *(unsigned int *)(a2 + 184);
  }
  else
  {
    v38 = *(ULONG_PTR **)(v37 + 48);
    v39 = v37 + 40;
    if ( *v38 != v39 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)a2 = v39;
    *(_QWORD *)(a2 + 8) = v38;
    *v38 = a2;
    *(_QWORD *)(v39 + 8) = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v22) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v22);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF) != 0 )
  {
    v45 = (*(_WORD *)(v7 + 486))++ == 0xFFFF;
    if ( v45 && *(_QWORD *)(v7 + 152) != v7 + 152 )
    {
      KiCheckForKernelApcDelivery(CurrentIrql, v22, 1LL, v18);
    }
  }
  else
  {
    KeLeaveCriticalRegionThread(v7);
  }
  MiRelockFaultState(a1 + 56, v58);
  return 0LL;
}
