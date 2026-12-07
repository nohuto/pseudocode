/*
 * XREFs of MiGetPageProtection
 * Callers:
 *     MiCommitExistingVad
 *     MiProtectPrivateMemory
 *     MiQueryAddressState
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureProtectionFromLockedProto
 *     MiGetImageProtoProtection
 *     MiGetProtoPteAddress
 *     MiGetValidAwePartitionId
 *     MiInvalidPteConforms
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiPteHasShadow
 *     MiRotatedToFrameBuffer
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiGetPageProtection(
        ULONG_PTR BugCheckParameter4,
        ULONG_PTR BugCheckParameter2,
        __int64 **a3,
        _DWORD *a4,
        __int16 *a5)
{
  unsigned __int64 v5; // rdi
  __int16 *v6; // r15
  int v11; // r8d
  int v12; // eax
  _DWORD *v13; // r9
  unsigned __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  _KPROCESS *Process; // rcx
  __int64 v21; // rdi
  __int64 result; // rax
  _KPROCESS *v23; // rax
  char v24; // r9
  unsigned __int64 KernelWaitTime; // rax
  __int64 v26; // rax
  int v27; // r10d
  int v28; // r8d
  unsigned __int64 *v29; // r8
  __int64 v30; // r10
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rax
  int v32; // ecx
  __int64 v33; // rax
  ULONG_PTR v34; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // r15d
  __int64 v39; // rax
  ULONG_PTR v40; // r8
  __int64 v41; // r9
  unsigned __int64 v42; // rsi
  __int64 *ProtoPteAddress; // r14
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int16 *v46; // rax
  unsigned int v47; // edx
  int v48; // r8d
  unsigned int v49; // ecx
  int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // edx
  ULONG_PTR v53; // [rsp+88h] [rbp+10h]
  __int64 v54; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR v55; // [rsp+98h] [rbp+20h] BYREF

  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = a5;
  v55 = 0LL;
  v54 = 0LL;
  *a3 = 0LL;
  v11 = *(_DWORD *)(BugCheckParameter4 + 48);
  v12 = v11 & 0x70;
  *a4 = 0;
  *v6 = 0;
  v13 = (_DWORD *)(BugCheckParameter4 + 48);
  if ( v12 == 48 )
  {
    if ( (v11 & 0x200000) == 0 || (v11 & 0xC000000) != 0x8000000 )
    {
      *v6 = MiGetValidAwePartitionId(v5);
      if ( (v5 & 1) != 0 )
      {
        result = 4LL;
        if ( (v5 & 0x800) == 0 )
        {
          result = 1LL;
        }
        v49 = (*(_DWORD *)(BugCheckParameter4 + 48) >> 7) & 0x1F;
        if ( v49 >> 3 == 3 && ((*(_DWORD *)(BugCheckParameter4 + 48) >> 7) & 7) != 0 )
        {
          result = (unsigned int)result | 0x18;
        }
        else if ( v49 >> 3 == 1 )
        {
          result = (unsigned int)result | 8;
        }
      }
      else
      {
        result = 24LL;
      }
      if ( (*(_DWORD *)(BugCheckParameter4 + 48) & 0x4200000) == 0x4200000 )
      {
        *a4 = v27;
      }
      return result;
    }
    v13 = (_DWORD *)(BugCheckParameter4 + 48);
  }
  if ( (v5 & 1) == 0 )
  {
    if ( (v5 & 0x400) == 0 )
    {
      if ( (v5 & 0x800) == 0 )
      {
        goto LABEL_20;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          v33 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
          v34 = v33;
          if ( (v33 & 0x800) == 0 )
          {
            goto LABEL_20;
          }
          if ( MiInvalidPteConforms(v33) )
          {
            if ( qword_140E2DE00 )
            {
              if ( (v34 & 0x10) != 0 )
              {
                v35 &= ~0x10uLL;
              }
              else
              {
                v35 = v34 & ~qword_140E2DE00;
              }
            }
            v36 = (v35 >> 12) & 0xFFFFFFFFFFLL;
            v37 = 48 * v36 - 0x220000000000LL;
            v53 = v37;
            if ( v36 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v36 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
            {
              break;
            }
          }
        }
        v38 = 0;
LABEL_63:
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
        {
          break;
        }
        v39 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
        v6 = a5;
        v40 = v53;
        if ( v39 == v34 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v53 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
            || (v40 = MiLockSpecialPurposeMemoryCachedPage(v53, 0)) != 0 )
          {
            if ( (*(_QWORD *)(v40 + 8) | 0x8000000000000000uLL) != BugCheckParameter2
              && (*(_QWORD *)(v40 + 40) & 0x10000000000LL) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x411uLL, BugCheckParameter2, v34, *(_QWORD *)(v40 + 8));
            }
            if ( v40 )
            {
              v41 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v40 + 40) >> 43) & 0x3FFLL));
              if ( (*(_DWORD *)(v41 + 4) & 0x80u) != 0 )
              {
                v41 = **(_QWORD **)(v41 + 17624);
              }
              *v6 = *(_WORD *)v41;
              _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_21;
            }
          }
LABEL_20:
          *v6 = **((_WORD **)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
LABEL_21:
          v21 = (v5 >> 5) & 0x1F;
          if ( (*(_DWORD *)(BugCheckParameter4 + 48) & 0x4200000) == 0x4200000 )
          {
            *a4 = 0;
          }
          return (unsigned int)v21;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v53 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      while ( 1 )
      {
        if ( (++v38 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v38);
            v37 = v53;
            goto LABEL_82;
          }
          v37 = v53;
        }
        _mm_pause();
LABEL_82:
        if ( *(__int64 *)(v37 + 24) >= 0 )
        {
          goto LABEL_63;
        }
      }
    }
    if ( !MiIsPrototypePteVadLookup(v5) )
    {
      if ( MI_PROTO_FORMAT_COMBINED(v5) )
      {
        v46 = **(__int16 ***)(((unsigned __int64)(v29 - 4) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      }
      else
      {
        IdealProcessorAssignmentBlock = KeGetCurrentThread()->ApcState.Process[1].IdealProcessorAssignmentBlock;
        if ( !IdealProcessorAssignmentBlock )
        {
          goto LABEL_51;
        }
        do
        {
          if ( (unsigned __int64)v29 > *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
          {
            IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
          }
          else
          {
            if ( (unsigned __int64)v29 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
            {
              break;
            }
            IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.0;
          }
        }
        while ( IdealProcessorAssignmentBlock );
        if ( !IdealProcessorAssignmentBlock || *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[16] == v30 )
        {
LABEL_51:
          v32 = *(_DWORD *)(BugCheckParameter4 + 48);
          if ( (v32 & 0x70) != 0x20 || (v32 & 0xF80) != 0x380 )
          {
            KeBugCheckEx(0x1Au, 0x41202uLL, BugCheckParameter2, v5, BugCheckParameter4);
          }
          *v6 = **((_WORD **)qword_140E30208 + (*(_WORD *)(**(_QWORD **)(BugCheckParameter4 + 72) + 60LL) & 0x3FF));
          return MiGetImageProtoProtection(BugCheckParameter4, (unsigned __int64)v29);
        }
        v46 = *(__int16 **)(*(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[20] + 24LL);
      }
      *v6 = *v46;
      return (unsigned int)MmMakeProtectNotWriteCopy[(unsigned int)MiCaptureProtectionFromLockedProto(v29)];
    }
    v21 = (v5 >> 5) & 0x1F;
    v42 = (__int64)(BugCheckParameter2 << 25) >> 16;
    if ( (v28 & 0x200000) == 0 )
    {
      *v6 = **((_WORD **)qword_140E30208 + (*(_WORD *)(**(_QWORD **)(BugCheckParameter4 + 72) + 60LL) & 0x3FF));
      ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(BugCheckParameter4, v42 >> 12, 12, &v54);
      if ( !ProtoPteAddress || !MiVadExtentCommitted(BugCheckParameter4, v42) )
      {
        goto LABEL_79;
      }
      if ( *(_QWORD *)(*(_QWORD *)v54 + 64LL) || (*(_DWORD *)(*(_QWORD *)v54 + 56LL) & 0x2000) != 0 )
      {
        return (unsigned int)v21;
      }
      if ( (int)MiTryLockProtoPoolPageAtDpc(ProtoPteAddress, v44, (__int64 *)&v55, 0LL) < 0 )
      {
        *a3 = ProtoPteAddress;
        LODWORD(v21) = 256;
        return (unsigned int)v21;
      }
      v45 = *ProtoPteAddress;
      MiUnlockProtoPoolPage(v55, 0x11u);
      if ( !v45 )
      {
LABEL_79:
        LODWORD(v21) = 0;
      }
    }
    return (unsigned int)v21;
  }
  v14 = (v5 >> 12) & 0xFFFFFFFFFFLL;
  v15 = 48 * v14 - 0x220000000000LL;
  if ( v12 == 16 )
  {
    if ( v14 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      *v6 = (*(_QWORD *)(v15 + 40) >> 43) & 0x3FF;
    }
    result = (*(_DWORD *)(BugCheckParameter4 + 48) >> 7) & 0x1F;
    if ( (v5 & 0x10) != 0 )
    {
      return (*(_DWORD *)(BugCheckParameter4 + 48) >> 7) & 0x17 | 8u;
    }
    else if ( (v5 & 8) != 0 )
    {
      return (*(_DWORD *)(BugCheckParameter4 + 48) >> 7) & 7 | 0x18u;
    }
  }
  else
  {
    if ( v12 == 64 )
    {
      if ( (unsigned int)MiRotatedToFrameBuffer(BugCheckParameter2) )
      {
        v47 = 1;
        if ( (v5 & 0x800) != 0 )
        {
          v47 = 4;
        }
        v48 = *(_DWORD *)(BugCheckParameter4 + 48) & 0xC00;
        if ( (*(_DWORD *)(BugCheckParameter4 + 48) & 0x380) != 0 && v48 == 3072 )
        {
          v47 |= 0x18u;
        }
        else if ( v48 == 1024 )
        {
          v47 |= 8u;
        }
        return v47;
      }
      v13 = (_DWORD *)(BugCheckParameter4 + 48);
    }
    *v6 = (*(_QWORD *)(v15 + 40) >> 43) & 0x3FF;
    if ( (*(_QWORD *)(v15 + 40) & 0x10000000000LL) != 0 )
    {
      v50 = 4;
      if ( (v5 & 0x800) == 0 )
      {
        v50 = 1;
      }
      v51 = v50 | 2;
      if ( (v5 & 0x8000000000000000uLL) != 0LL )
      {
        v51 = v50;
      }
      v52 = (*v13 >> 7) & 0x1F;
      if ( v52 >> 3 == 3 && (v52 & 7) != 0 )
      {
        v51 |= 0x18u;
      }
      else if ( v52 >> 3 == 1 )
      {
        v51 |= 8u;
      }
      if ( (*v13 & 0x4200000) == 0x4200000 )
      {
        *a4 = 0;
      }
      return v51;
    }
    else
    {
      if ( *(__int64 *)(v15 + 40) < 0 )
      {
        v16 = ((((__int64)(BugCheckParameter2 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL;
        v17 = MI_READ_PTE_LOCK_FREE(v16);
        v18 = *(_QWORD *)v16;
        v19 = v17 >> 60;
        if ( v16 >= 0xFFFFF6FB7DBED000uLL
          && v16 <= 0xFFFFF6FB7DBED7F8uLL
          && (v18 & 1) != 0
          && ((v18 & 0x42) == 0 || (v18 & 0x20) == 0) )
        {
          v23 = MiPteHasShadow();
          if ( v23 )
          {
            KernelWaitTime = v23[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v26 = *(_QWORD *)(KernelWaitTime + 8 * ((v16 >> 3) & 0x1FF));
              if ( (v26 & 0x20) != 0 )
              {
                v24 |= 0x20u;
              }
              LOBYTE(v18) = v24 | 0x42;
              if ( (v26 & 0x42) == 0 )
              {
                LOBYTE(v18) = v24;
              }
            }
          }
        }
        LODWORD(v19) = v19 & 7;
        if ( (_DWORD)v19 )
        {
          if ( (v18 & 0x18) == 8 )
          {
            LODWORD(v19) = v19 | 0x18;
          }
          else
          {
            if ( (v18 & 0x10) == 0 )
            {
              return (unsigned int)v19;
            }
            LODWORD(v19) = v19 | 8;
          }
        }
        if ( !(_DWORD)v19 )
        {
          if ( (v19 = (*(_DWORD *)(v15 + 16) >> 5) & 0x1F, (*(_QWORD *)(v15 + 40) & 0x10000000000LL) == 0)
            && *(__int64 *)(v15 + 8) > 0
            || (Process = KeGetCurrentThread()->ApcState.Process, Process[1].IdealProcessorAssignmentBlock)
            && MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v15 + 8) | 0x8000000000000000uLL) )
          {
            LODWORD(v19) = MmMakeProtectNotWriteCopy[v19];
          }
        }
        return (unsigned int)v19;
      }
      result = (*(_DWORD *)(v15 + 16) >> 5) & 0x1F;
      if ( (*v13 & 0x4200000) == 0x4200000 )
      {
        *a4 = 0;
      }
    }
  }
  return result;
}
