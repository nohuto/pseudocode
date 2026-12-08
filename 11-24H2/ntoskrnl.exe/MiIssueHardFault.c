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
  __int64 v13; // rax
  __int64 v14; // r13
  int v15; // edi
  int v16; // r8d
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  ULONG_PTR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned __int64 v23; // rsi
  int v24; // r14d
  int v25; // eax
  unsigned __int64 v27; // r13
  __int64 v28; // rbx
  int v29; // edx
  unsigned __int64 v30; // rcx
  int v31; // r8d
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  ULONG_PTR *v34; // rax
  unsigned __int64 v35; // rcx
  BOOL valid; // eax
  unsigned int EffectivePagePriorityThread; // eax
  __int64 v38; // r8
  char v39; // al
  unsigned __int8 CurrentIrql; // cl
  bool v41; // zf
  __int64 v42; // rax
  _QWORD *v43; // rax
  __int128 v44; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v45; // [rsp+40h] [rbp-30h]
  __int64 v46; // [rsp+48h] [rbp-28h]
  __int64 v47; // [rsp+50h] [rbp-20h]
  int v48; // [rsp+58h] [rbp-18h]
  int v49; // [rsp+5Ch] [rbp-14h]
  volatile unsigned __int64 TickCountQuad; // [rsp+60h] [rbp-10h]
  unsigned __int8 v51[8]; // [rsp+70h] [rbp+0h] BYREF
  unsigned __int64 TransitionPteValid; // [rsp+78h] [rbp+8h] BYREF
  __int64 v53; // [rsp+80h] [rbp+10h]
  __int64 v54; // [rsp+88h] [rbp+18h]
  __int128 *v55; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp+28h] BYREF
  __int64 v57; // [rsp+A0h] [rbp+30h]

  v51[0] = 0;
  v4 = 0;
  TransitionPteValid = 0LL;
  v5 = *(_DWORD *)(a2 + 192);
  v6 = *(_QWORD *)a1;
  v7 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 224) = v6;
  v56 = 0LL;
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
  v54 = MiReleaseFaultState(a1 + 56, 1u, v51);
  v53 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    *(_QWORD *)(a2 + 200) = v12;
    v4 = (*(_DWORD *)(v11 + 56) >> 5) & 1;
  }
  else
  {
    *(_QWORD *)(a2 + 200) = *(_QWORD *)(*(_QWORD *)(a2 + 200) + 24LL);
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( (v13 & 1) == 0 || *(_BYTE *)(v13 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    ++*(_BYTE *)(v7 + 1454);
  }
  v14 = a1 + 56;
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL);
  if ( (v15 & 0xF) != 0 )
  {
    --*(_WORD *)(v7 + 486);
  }
  else
  {
    --*(_WORD *)(v7 + 484);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v51[0]);
  }
  __writecr8(v51[0]);
  if ( (v5 & 0x40000) != 0 )
  {
    v32 = *(_QWORD *)(a2
                    + 8LL * ((*(_DWORD *)(a2 + 312) >> 12) + (unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0))
                    + 312);
    MiZeroPhysicalPage(0LL, v32, 1, (unsigned __int8)BYTE2(*(_DWORD *)(48 * v32 - 0x21FFFFFFFFE0LL)) >> 6);
  }
  v16 = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a2 + 184) = v16;
  v55 = 0LL;
  if ( *(_DWORD *)(a2 + 36) )
  {
    v4 = 2;
  }
  else if ( (v5 & 0x400420) != 0x400020 )
  {
    if ( ((PerfGlobalGroupMask[0] & 0x2000) != 0 || (BYTE4(xmmword_140F0F648) & 1) != 0) && (v5 & 0x20) == 0 )
    {
      v55 = &v44;
      if ( (v5 & 0x400) != 0 )
      {
        v17 = (unsigned __int64)*(unsigned int *)(a2 + 96) << 12;
      }
      else
      {
        v17 = *(_QWORD *)(a2 + 96);
      }
      v18 = *(_QWORD *)(a2 + 200);
      v46 = *(_QWORD *)(a2 + 224);
      v45 = v17;
      v48 = *(_DWORD *)(v7 + 1296);
      v49 = v16;
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 24);
      }
      else
      {
        v19 = 0LL;
      }
      v47 = v19;
      if ( (PerfGlobalGroupMask[0] & 0x2000) != 0 )
      {
        EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)&v44, 0x2000u, *(_QWORD *)(*(_QWORD *)(v7 + 544) + 1520LL));
      }
      else
      {
        v44 = 0LL;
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
    v15 = *(_DWORD *)(*(_QWORD *)v14 + 184LL);
    if ( (HIBYTE(v15) & 0x30) == 0x30 )
    {
      v43 = &unk_140E388E0;
      if ( (*(_DWORD *)(*(_QWORD *)v14 + 184LL) & 0xF) != 1 )
      {
        v43 = (_QWORD *)(*(_QWORD *)v14 + 224LL);
      }
      if ( !*v43 )
      {
        KiStackAttachProcess(PsInitialSystemProcess, 0, a2 + 104);
      }
    }
    v4 |= 2u;
    MiIssueHardFaultIo(a2, v4 & 1, *(_QWORD *)(a1 + 16));
  }
  LODWORD(v20) = (2 * (unsigned __int8)v15) ^ (*(_DWORD *)(a2 + 192) ^ (2 * (unsigned __int8)v15)) & 0xFFFFFFE1;
  *(_DWORD *)(a2 + 192) = (_DWORD)v20;
  v21 = *(_QWORD *)(a1 + 16);
  if ( (v21 & 1) == 0 || (v33 = v21 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v33 != 1) )
  {
    v22 = *(_QWORD *)(a2 + 248);
    v23 = *(_QWORD *)(a2 + 232);
    if ( (*(_QWORD *)(v22 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v22 + 8) > 0 )
    {
      v22 = 0LL;
    }
    MiWaitForInPageComplete(a1, a2, (unsigned int *)&v55);
    v24 = MiFinishHardFault(a1, v54, a2, (__int64)&v56);
    v25 = (int)v55;
    --*(_BYTE *)(v7 + 1454);
    LODWORD(v54) = v25;
    if ( v24 )
    {
      return (unsigned int)v24;
    }
    if ( !v22 )
    {
      v22 = 48 * ((v56 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    }
    v27 = *(_DWORD *)(a1 + 8) & 2;
    if ( *(__int64 *)(v22 + 40) < 0 )
    {
      v23 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      LODWORD(v27) = 0;
      v24 = MiCompleteProtoPteFault(a1, (v56 >> 12) & 0xFFFFFFFFFFLL, *(_DWORD *)(a1 + 8) & 2, 0, v53);
      if ( v24 >= 0 )
      {
LABEL_45:
        if ( MiGetVmAccessLoggingPartition(*(_QWORD *)(a1 + 56))[4363] != (_DWORD)v27 && (_DWORD)v54 != 2 )
        {
          EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(v7);
          if ( EffectivePagePriorityThread >= *(_DWORD *)(v38 + 17456) )
          {
            MiLogPageAccess(*(_QWORD *)(a1 + 56), v23 | 1);
          }
        }
        if ( !v24 )
        {
          return 276;
        }
      }
    }
    else
    {
      v57 = v53 & 1;
      if ( (v53 & 1) != 0 && *(_BYTE *)(v53 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        TransitionPteValid = MI_READ_PTE_LOCK_FREE(v23) & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        *(_QWORD *)v23 = TransitionPteValid;
      }
      TransitionPteValid = MiMakeTransitionPteValid(v23);
      v28 = TransitionPteValid;
      if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(*(_QWORD *)(v22 + 16)) )
      {
        v42 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&TransitionPteValid);
        MiWriteValidPteNewProtection((ULONG_PTR)&TransitionPteValid, v42 | 0x40);
        v28 = TransitionPteValid;
      }
      if ( v27 )
      {
        valid = MiOkToSetPteDirtyForNotValidFault(v28, *(_QWORD *)a1);
        v28 = TransitionPteValid;
        v27 = 0LL;
        if ( valid )
        {
          if ( (TransitionPteValid & 0x800) != 0 )
          {
            v28 = TransitionPteValid | 0x42;
            TransitionPteValid |= 0x42uLL;
            if ( (*(_BYTE *)(v22 + 34) & 0x10) == 0 )
            {
              if ( (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v22 + 16)) )
              {
                MiLockPageAndSetDirty(v22, 1);
                v28 = TransitionPteValid;
              }
            }
          }
        }
      }
      if ( v57 == v27 )
      {
        goto LABEL_41;
      }
      v30 = v53 & 0xFFFFFFFFFFFFFFFEuLL;
      v39 = *(_BYTE *)(v53 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v39 == 4 )
      {
        if ( _bittest64(&MiFlags, 0x24u) && (v28 & 0x20) == 0 && v23 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v23, v28, 128);
        }
        *(_QWORD *)v23 = v28;
        return 276LL;
      }
      if ( v39 != 5 )
      {
LABEL_41:
        v29 = v27;
        v30 = v27;
        if ( (v53 & 1) != 0 && *(_BYTE *)(v53 & 0xFFFFFFFFFFFFFFFEuLL) == 3 )
        {
          v29 = 1;
        }
      }
      else
      {
        v29 = v27;
      }
      v31 = v29 | 0x10;
      if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
      {
        v31 = v29;
      }
      if ( (unsigned int)MiAllocateWsle(*(_QWORD *)(a1 + 56), v23, v22, 0, v28, v31, v30) )
      {
        goto LABEL_45;
      }
      MiLockAndDecrementShareCount(v22, 2);
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v24;
  }
  if ( v4 < 2 )
  {
    v20 = *(ULONG_PTR **)(v33 + 64);
    if ( *v20 != v33 + 56 )
    {
LABEL_58:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v33 + 56;
    *(_QWORD *)(a2 + 8) = v20;
    *v20 = a2;
    *(_QWORD *)(v33 + 64) = a2;
    *(_QWORD *)(v33 + 72) += *(unsigned int *)(a2 + 184);
  }
  else
  {
    v34 = *(ULONG_PTR **)(v33 + 48);
    v35 = v33 + 40;
    if ( *v34 != v35 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)a2 = v35;
    *(_QWORD *)(a2 + 8) = v34;
    *v34 = a2;
    *(_QWORD *)(v35 + 8) = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v20) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v20);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF) != 0 )
  {
    v41 = (*(_WORD *)(v7 + 486))++ == 0xFFFF;
    if ( v41 && *(_QWORD *)(v7 + 152) != v7 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    KeLeaveCriticalRegionThread();
  }
  MiRelockFaultState(a1 + 56, v54);
  return 0LL;
}
