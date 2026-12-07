/*
 * XREFs of MiCompletePrivateZeroFault
 * Callers:
 *     MiResolvePrivateZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddWorkingSetEntries
 *     MiAdvanceFaultList
 *     MiAllocateWsle
 *     MiBadShareCount
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiClearPageFileReservation
 *     MiDecrementShareCountEx
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetPagingFileOffset
 *     MiInitializePfn
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiIsAddressGlobal
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiReleasePageFileInfo
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiSwizzleInvalidPte
 *     MiUnlockVadTree
 *     MiUpdatePageTableUseCount
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiCompletePrivateZeroFault(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v4; // r13
  __int64 v6; // r15
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edi
  int v15; // esi
  __int64 v16; // rbx
  int v17; // r10d
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 v25; // rsi
  unsigned __int64 v26; // r14
  bool v27; // zf
  unsigned __int64 v28; // rbx
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  ULONG_PTR v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rdx
  char v36; // cl
  __int64 v37; // rdi
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  char v41; // r9
  __int16 v42; // ax
  unsigned int v43; // ecx
  int v44; // esi
  __int64 v45; // rdi
  int v46; // ebx
  __int64 v47; // rcx
  unsigned __int64 v48; // rbx
  unsigned int v49; // edi
  __int64 v50; // rdx
  __int64 v51; // rsi
  __int64 v52; // rax
  unsigned __int64 v53; // rdi
  __int64 *v54; // r10
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned int v59; // edi
  unsigned int v60; // edi
  unsigned __int64 *v61; // rcx
  __int64 v62; // rax
  unsigned __int64 v63; // rdi
  _KPROCESS *v64; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned int v70; // r14d
  __int64 v72; // rdi
  int v73; // ebx
  __int64 v74; // rcx
  unsigned int v75; // edi
  __int64 v76; // rcx
  char v77; // al
  __int64 v78; // rcx
  char v79; // al
  __int64 v80; // rax
  __int64 v81; // rax
  struct _LIST_ENTRY *Address; // rdi
  int v83; // eax
  unsigned int v84; // edi
  int v85; // eax
  BOOL v86; // [rsp+40h] [rbp-69h]
  int v87; // [rsp+44h] [rbp-65h]
  unsigned __int64 v88; // [rsp+48h] [rbp-61h] BYREF
  int v89; // [rsp+50h] [rbp-59h]
  unsigned int v90; // [rsp+54h] [rbp-55h]
  unsigned __int64 v91; // [rsp+58h] [rbp-51h]
  int v92; // [rsp+60h] [rbp-49h]
  __int64 v93; // [rsp+68h] [rbp-41h] BYREF
  _KPROCESS *Process; // [rsp+70h] [rbp-39h]
  __int64 v95; // [rsp+78h] [rbp-31h] BYREF
  _QWORD *v96; // [rsp+80h] [rbp-29h]
  __int64 v97; // [rsp+88h] [rbp-21h]
  __int64 v98; // [rsp+90h] [rbp-19h] BYREF
  __int64 v99; // [rsp+98h] [rbp-11h]
  struct _LIST_ENTRY *v100; // [rsp+A0h] [rbp-9h]
  char v101; // [rsp+110h] [rbp+67h]
  unsigned __int64 v103; // [rsp+120h] [rbp+77h]
  int v104; // [rsp+120h] [rbp+77h]
  int v105; // [rsp+128h] [rbp+7Fh]
  __int64 v106; // [rsp+128h] [rbp+7Fh]

  v103 = a3;
  v3 = *(_QWORD **)(a1 + 56);
  v4 = a2;
  v6 = (*(_QWORD *)(a1 + 16) >> 9) & 0x7FFFFFFFF8LL;
  v96 = v3;
  v7 = *(_QWORD **)(a1 + 8);
  v8 = v6 - 0x98000000000LL;
  v9 = 0LL;
  v101 = 0;
  v86 = 0;
  v93 = v7[7];
  v10 = v7[2];
  if ( (v10 & 1) != 0 )
  {
    v86 = *(_BYTE *)(v10 & 0xFFFFFFFFFFFFFFFEuLL) == 3;
  }
  v11 = 0LL;
  if ( (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v11 = (__int64)v3;
  }
  v97 = v11;
  v12 = (*v7 >> 9) & 0x7FFFFFFFF8LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v89 = 0;
  v13 = *(_QWORD *)(a1 + 64);
  v14 = 8208;
  v99 = v12 - 0x98000000000LL;
  v100 = (struct _LIST_ENTRY *)v13;
  v105 = 8208;
  if ( v13 )
  {
    if ( (*(unsigned int *)(v13 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 34) << 32)) == 0x7FFFFFFFELL )
    {
      v14 = 8272;
    }
    v105 = v14;
  }
  v15 = *(_DWORD *)(a1 + 32);
  v92 = v15;
  if ( (v15 & 2) == 0 || v8 > 0xFFFFF6BFFFFFFF78uLL || v8 < 0xFFFFF68000000000uLL )
  {
    v15 |= 0x80000000;
    v92 = v15;
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    __incgsdword(0x2E9Cu);
  }
  v87 = 0;
  v90 = 0;
  v16 = v15 & 0x1F;
  v17 = 0;
  v18 = MmProtectToPteMask[v16] & 0xFFF0000000000E5EuLL | 0x21;
  if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v21 = MmProtectToPteMask[v16] & 0xFFF0000000000E5EuLL | 0x121;
  }
  else
  {
    if ( v8 >= 0xFFFFF6FB40000000uLL && v8 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      if ( v8 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v18 = MmProtectToPteMask[v16] & 0x7FF0000000000E5ELL | 0x8000000000000021uLL;
      }
      else if ( (v15 & 0x4000000) == 0 )
      {
        v18 = MmProtectToPteMask[v16] & 0x7FF0000000000E5ELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v8) )
      {
        v18 |= 4uLL;
      }
    }
    v19 = (__int64)(v8 << 25) >> 16;
    if ( (v15 & 0x4000000) != 0 && v19 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v19 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v19 = (__int64)(v19 << 25) >> 16;
      }
      while ( v19 >= 0xFFFFF68000000000uLL );
    }
    if ( v19 <= 0x7FFFFFFEFFFFLL )
    {
      v18 |= 4uLL;
    }
    v21 = v18 | 0x100;
    if ( !(unsigned int)MiIsAddressGlobal(v19) )
    {
      v21 = v20;
    }
  }
  if ( v15 < 0 && (v15 & 5) == 4 )
  {
    v21 |= 0x42uLL;
  }
  if ( (v15 & 0x40000000) != 0 )
  {
    v21 &= ~4uLL;
  }
  if ( (v15 & 0x20000000) != 0 )
  {
    v21 = ((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ (v21 ^ ((unsigned __int64)(unsigned __int8)word_140E2F004 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
  }
  v22 = v21 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( (v15 & 0x8000000) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 0x80;
  if ( (v15 & 0x4000000) == 0 )
  {
    v23 = v22;
  }
  v88 = v23 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a3 > 1 )
  {
    v76 = *(_QWORD *)(a1 + 8);
    v77 = *(_BYTE *)(v76 + 69);
    if ( (v77 & 8) == 0 )
    {
      v101 = 1;
      *(_BYTE *)(v76 + 69) = v77 | 8;
    }
  }
  v24 = v9;
  while ( 1 )
  {
    v91 = v24;
    if ( v24 >= a3 )
    {
      v60 = 273;
      goto LABEL_175;
    }
    v25 = *(_QWORD *)v8;
    if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL && (v25 & 1) != 0 )
    {
      if ( ((v25 & 0x42) == 0 || (v25 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v64 = KeGetCurrentThread()->ApcState.Process;
        if ( v64->AddressPolicy != 1 )
        {
          KernelWaitTime = v64[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v66 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
            if ( (v66 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            v67 = v25;
            v25 |= 0x42uLL;
            if ( (v66 & 0x42) == 0 )
            {
              v25 = v67;
            }
          }
        }
      }
      v24 = v91;
    }
    if ( *(_DWORD *)(a1 + 36) )
    {
      if ( (v25 & 0x400) == 0 && (v25 & 0x4000000) != 0 && !v24 )
      {
        v80 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v88);
        MiWriteValidPteNewProtection((ULONG_PTR)&v88, v80 | 0x40);
        v9 = 0LL;
      }
    }
    else if ( !v25 )
    {
      v25 = 32LL * (*(_DWORD *)(a1 + 32) & 0x1F);
      v87 = v17 + 1;
      if ( qword_140E2DE00 )
      {
        if ( (qword_140E2DE00 & v25) != 0 )
        {
          v25 |= 0x10uLL;
        }
        else
        {
          v25 |= qword_140E2DE00;
        }
      }
      v95 = v25;
      v45 = v25;
      v46 = v9;
      if ( MiPteInShadowRange(v8) )
      {
        v83 = MiSanitizeShadowPxe(v47, (__int64)&v95);
        v45 = v95;
        v46 = v83;
      }
      *(_QWORD *)v8 = v45;
      if ( v46 )
      {
        MiWritePteShadow(v8, v45);
      }
      v9 = 0LL;
    }
    v26 = *v4;
    if ( *v4 )
    {
      v27 = v4[2]-- == 1;
      *v4 = *(_QWORD *)v26;
      if ( v27 )
      {
        v4[1] = v9;
      }
    }
    v28 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v26 + 0x220000000000LL) >> 4);
    if ( *(_DWORD *)(a1 + 36) && !*(_QWORD *)(a1 + 72) && (v25 & 0x400) != 0 )
    {
      v62 = v25;
      if ( qword_140E2DE00 && (v25 & 0x10) == 0 )
      {
        v62 = v25 & ~qword_140E2DE00;
      }
      if ( v62 >> 16 )
      {
        v84 = v9;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v84 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v84);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v26 + 24) < 0 );
        }
        MiSetPfnIdentity(v26, 4u);
        _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        v25 = (v25 & 0x3E0) != 0 ? v25 & 0xFFFFFFFFFFFFFBFFuLL : v9;
      }
      v63 = MiMapPageInHyperSpaceWorker(v28, 0LL, 0x80000000LL);
      memset64((void *)v63, v25 & 0xFFFFFFFFFFFFFFFDuLL, 0x200uLL);
      v29 = v105 | 8;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v63 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    else
    {
      v29 = v105;
    }
    v30 = v29 | 0x20;
    if ( (*(_BYTE *)a1 & 2) == 0 )
    {
      v30 = v29;
    }
    v105 = v30;
    MiInitializePfn(v26, (__int64 *)v8, *(_DWORD *)(a1 + 32), v30);
    if ( v96 && (__int64)(v8 << 25) >> 16 == *(_QWORD *)(v96[1] + 16LL * v96[3]) + (v96[4] << 12) && *(_BYTE *)v96 != 5 )
    {
      MiAdvanceFaultList(v96);
    }
    v31 = v28 & 0xFFFFFFFFFFLL;
    if ( (*(_DWORD *)a1 & 0x10) == 0 )
    {
      break;
    }
    v98 = MiSwizzleInvalidPte(32 * ((v31 << 7) | *(_DWORD *)(a1 + 32) & 0x1F | 0x40));
    v72 = v98;
    v73 = 0;
    if ( MiPteInShadowRange(v8) )
    {
      v85 = MiSanitizeShadowPxe(v74, (__int64)&v98);
      v72 = v98;
      v73 = v85;
    }
    *(_QWORD *)v8 = v72;
    if ( v73 )
    {
      MiWritePteShadow(v8, v72);
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)Process[1].Padding);
    }
    v75 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v75 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v75);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v26 + 24) < 0 );
    }
    MiDecrementShareCountEx(v26, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_81:
    v8 += 8LL;
    a3 = v103;
    v24 = v91 + 1;
    v17 = v87;
    v9 = 0LL;
  }
  v32 = v88 & 0xFFF0000000000FFFuLL | (v31 << 12);
  v33 = v88 & 0xFFF0000000000FDFuLL | (v31 << 12);
  v34 = v32 | 0x20;
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v33 = v34;
  }
  v88 = v33;
  if ( v8 > 0xFFFFF6BFFFFFFF78uLL || v8 < 0xFFFFF68000000000uLL )
  {
    v33 = v88;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( _bittest64(&MiFlags, 0x24u) && (v33 & 0x20) == 0 && v8 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v8, v33, 128);
    }
    *(_QWORD *)v8 = v33;
    goto LABEL_81;
  }
  if ( v8 != v99 && (*(_DWORD *)a1 & 0x200) != 0 )
  {
    v33 &= ~0x20uLL;
    v88 = v33;
    if ( v92 < 0
      && v8 <= 0xFFFFF6BFFFFFFF78uLL
      && v8 >= 0xFFFFF68000000000uLL
      && (Process[1].DirectoryTableBase & 0x800000000000LL) != 0 )
    {
      if ( v89 )
      {
        if ( v89 != 2 )
        {
          goto LABEL_64;
        }
      }
      else
      {
        if ( v100 )
        {
          Address = v100;
        }
        else
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(*(_QWORD *)(a1 + 16));
          MiUnlockVadTree(1, 0x11u);
          v33 = v88;
        }
        if ( ((__int64)Address[3].Flink & 0x600000) != 0x600000 )
        {
          v89 = 1;
          goto LABEL_64;
        }
        v89 = 2;
      }
      v33 &= 0xFFFFFFFFFFFFFFBDuLL;
      v88 = v33;
    }
  }
LABEL_64:
  v35 = *(_QWORD *)(a1 + 8);
  v36 = *(_BYTE *)(v35 + 69);
  v37 = v35 + 56;
  if ( (v36 & 9) != 8 || (v36 & 4) != 0 )
  {
    v43 = v86 & 0xFFFFFFFB;
    goto LABEL_77;
  }
  v38 = *(unsigned __int16 *)(v35 + 66);
  if ( !(_WORD)v38 )
  {
    goto LABEL_73;
  }
  if ( *(unsigned __int16 *)(v35 + 64) + v38 != (((unsigned int)v8 >> 3) & 0x1FF) )
  {
LABEL_138:
    MiEmptyDeferredWorkingSetEntries(v35 + 56);
    goto LABEL_73;
  }
  if ( *(__int64 *)(v26 + 40) < 0 )
  {
    if ( (*(_BYTE *)(v35 + 69) & 2) == 0 )
    {
      goto LABEL_73;
    }
    goto LABEL_138;
  }
  if ( (*(_BYTE *)(v35 + 69) & 2) == 0 )
  {
    v39 = *(_QWORD *)v37;
    v40 = ((unsigned __int64)*(unsigned __int16 *)(v35 + 64) << 12)
        + ((__int64)(*(_QWORD *)(v35 + 72) << 25) >> 16 << 25 >> 16);
    if ( v40 < 0xFFFFF68000000000uLL || v40 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v41 = 5;
    }
    else
    {
      v41 = 4;
      if ( (*(_DWORD *)(v39 + 184) & 0xF) != 0 )
      {
        v41 = 0;
      }
    }
    MiAddWorkingSetEntries(v39, v40, *(unsigned __int16 *)(v37 + 10), v41);
    *(_WORD *)(v37 + 10) = 0;
  }
LABEL_73:
  v42 = *(_WORD *)(v37 + 10);
  if ( v42 )
  {
    *(_WORD *)(v37 + 10) = v42 + 1;
  }
  else
  {
    *(_WORD *)(v37 + 10) = 1;
    *(_WORD *)(v37 + 8) = ((unsigned int)v8 >> 3) & 0x1FF;
    if ( *(__int64 *)(v26 + 40) >= 0 )
    {
      *(_BYTE *)(v37 + 13) |= 2u;
    }
    else
    {
      *(_BYTE *)(v37 + 13) &= ~2u;
    }
  }
  v35 = *(_QWORD *)(a1 + 8);
  v43 = v86 | 4;
  if ( (*(_BYTE *)(v35 + 69) & 0x10) == 0
    || (v81 = *(_QWORD *)(v35 + 16), (v81 & 1) != 0) && *(_BYTE *)(v81 & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v33 = v88;
  }
  else
  {
    v33 = v88 & 0xFFFFFFFFFFFFFFDFuLL;
    v88 &= ~0x20uLL;
  }
LABEL_77:
  v44 = v43 | 0x10;
  if ( (*(_BYTE *)(v35 + 69) & 1) == 0 )
  {
    v44 = v43;
  }
  v86 = v44;
  if ( (unsigned int)MiAllocateWsle(v93, v8, v26, 0, v33, v44, v97) )
  {
    ++v90;
    goto LABEL_81;
  }
  v48 = 48 * (*(_QWORD *)(v26 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v49 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v49 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v49);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v26 + 24) < 0 );
  }
  v93 = *(_QWORD *)(v26 + 16);
  if ( (v93 & 4) != 0 )
  {
    *(_QWORD *)(v26 + 16) &= ~4uLL;
    MiClearPageFileReservation(&v93);
  }
  else
  {
    v93 = 0LL;
  }
  *(_QWORD *)(v26 + 16) &= ~2uLL;
  *(_QWORD *)(v26 + 24) |= 0x4000000000000000uLL;
  if ( (*(_BYTE *)(v26 + 34) & 7) != 6 )
  {
    MiBadShareCount(v26);
  }
  v50 = (*(_QWORD *)(v26 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v26 + 24) = v50 ^ (*(_QWORD *)(v26 + 24) ^ v50) & 0xC000000000000000uLL;
  if ( !v50 )
  {
    v104 = *(_DWORD *)(v26 + 32);
    if ( *(__int64 *)(v26 + 40) < 0 )
    {
      v106 = *(_QWORD *)(v26 + 16) >> 5;
      v51 = ((unsigned int)*(_QWORD *)(v26 + 8) >> 3) & 0x1FF;
      v52 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(v26 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
      v53 = v52;
      v54 = (__int64 *)(v52 + 8 * v51);
      v55 = ((unsigned __int64)*v54 >> 12) & 0xFFFFFFFFFFLL;
      if ( 48 * v55 - 0x220000000000LL != v26 )
      {
        KeBugCheckEx(
          0x4Eu,
          6uLL,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(v26 + 0x220000000000LL) >> 4),
          (ULONG_PTR)v54,
          *(_QWORD *)(v52 + 8 * v51));
      }
      v56 = 32 * ((v55 << 7) | v106 & 0x1F | 0x40);
      if ( qword_140E2DE00 )
      {
        if ( (qword_140E2DE00 & v56) != 0 )
        {
          v56 |= 0x10uLL;
        }
        else
        {
          v56 |= qword_140E2DE00;
        }
      }
      *v54 = v56;
      v4 = a2;
      LOBYTE(v44) = v86;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v53 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    v57 = (*(_QWORD *)(v26 + 24) >> 62) & 1LL;
    LOWORD(v104) = v104 - 1;
    if ( (_WORD)v104 )
    {
      if ( (_DWORD)v57 )
      {
        BYTE2(v104) |= 7u;
      }
      else
      {
        if ( (v104 & 0x100000) != 0 )
        {
          v79 = BYTE2(v104) & 0xF8 | 3;
        }
        else if ( (v104 & 0x80000) != 0 )
        {
          v79 = BYTE2(v104) & 0xF8 | 3;
        }
        else
        {
          v79 = BYTE2(v104) & 0xF8 | 2;
        }
        BYTE2(v104) = v79;
      }
      *(_DWORD *)(v26 + 32) = v104;
      if ( (*(_DWORD *)(v26 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v26 + 16)) )
      {
        *(_BYTE *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v26 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
      }
    }
    else if ( (_DWORD)v57 )
    {
      if ( (v104 & 0x10000000) != 0 )
      {
        HIBYTE(v104) &= ~0x10u;
      }
      *(_DWORD *)(v26 + 32) = v104;
      v58 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v26 + 40) >> 43) & 0x3FFLL));
      v96 = *(_QWORD **)(v26 + 16);
      if ( ((unsigned __int16)v96 & 0x400) == 0
        && (((unsigned __int8)v96 & 4) != 0 || ((unsigned __int8)v96 & 2) != 0)
        && v96 )
      {
        MiReleasePageFileInfo(v58, (unsigned __int64)v96, 1);
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v26 + 0x220000000000LL) >> 4));
    }
    else
    {
      v68 = MI_READ_PTE_LOCK_FREE(v26 + 16);
      v69 = -9LL;
      if ( (v68 & 0x400) != 0 )
      {
        v69 = -2049LL;
      }
      *(_QWORD *)(v26 + 16) = v68 & v69;
      if ( (v104 & 0x100000) != 0 )
      {
        *(_DWORD *)(v26 + 32) = v104;
        MiInsertPageInList(v26, 8u);
      }
      else
      {
        BYTE2(v104) = BYTE2(v104) & 0xF8 | 2;
        *(_DWORD *)(v26 + 32) = v104;
        MiInsertPageInList(v26, 4u);
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v59 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v59 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v59);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v48 + 24) < 0 );
  }
  MiDecrementShareCountEx(v48, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v60 = -1073741801;
  while ( 1 )
  {
    v61 = (unsigned __int64 *)*v4;
    if ( !*v4 )
    {
      break;
    }
    v27 = v4[2]-- == 1;
    *v4 = *v61;
    if ( v27 )
    {
      v4[1] = 0LL;
    }
    MiReleaseFreshPage(v61);
  }
  if ( (v44 & 4) != 0 )
  {
    --*(_WORD *)(*(_QWORD *)(a1 + 8) + 66LL);
  }
LABEL_175:
  if ( v101 )
  {
    v78 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v78 + 69) & 8) != 0 && *(_WORD *)(v78 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(v78 + 56);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 69LL) &= ~8u;
  }
  if ( !*(_DWORD *)(a1 + 36) && v87 )
  {
    MiUpdatePageTableUseCount(*(_QWORD *)(a1 + 16), v87);
  }
  v70 = v90;
  if ( v90 )
  {
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, v90);
    }
    __addgsdword(0x2E9Cu, v70);
  }
  return v60;
}
