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
  __int64 v28; // rbx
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
  unsigned __int64 v47; // rbx
  unsigned int v48; // edi
  __int64 v49; // rdx
  __int64 v50; // rsi
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdi
  __int64 *v53; // r10
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned int v58; // edi
  unsigned int v59; // edi
  unsigned __int64 *v60; // rcx
  __int64 v61; // rax
  unsigned __int64 v62; // rdi
  _KPROCESS *v63; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rax
  unsigned int v69; // r14d
  __int64 v71; // rdi
  int v72; // ebx
  unsigned int v73; // edi
  __int64 v74; // rcx
  char v75; // al
  __int64 v76; // rcx
  char v77; // al
  __int64 v78; // rax
  __int64 v79; // rax
  struct _LIST_ENTRY *Address; // rdi
  int v81; // eax
  unsigned int v82; // edi
  int v83; // eax
  BOOL v84; // [rsp+40h] [rbp-69h]
  int v85; // [rsp+44h] [rbp-65h]
  unsigned __int64 v86; // [rsp+48h] [rbp-61h] BYREF
  int v87; // [rsp+50h] [rbp-59h]
  unsigned int v88; // [rsp+54h] [rbp-55h]
  unsigned __int64 v89; // [rsp+58h] [rbp-51h]
  int v90; // [rsp+60h] [rbp-49h]
  __int64 v91; // [rsp+68h] [rbp-41h] BYREF
  _KPROCESS *Process; // [rsp+70h] [rbp-39h]
  __int64 v93; // [rsp+78h] [rbp-31h]
  _QWORD *v94; // [rsp+80h] [rbp-29h]
  __int64 v95; // [rsp+88h] [rbp-21h]
  __int64 v96; // [rsp+90h] [rbp-19h]
  __int64 v97; // [rsp+98h] [rbp-11h]
  struct _LIST_ENTRY *v98; // [rsp+A0h] [rbp-9h]
  char v99; // [rsp+110h] [rbp+67h]
  unsigned __int64 v101; // [rsp+120h] [rbp+77h]
  int v102; // [rsp+120h] [rbp+77h]
  int v103; // [rsp+128h] [rbp+7Fh]
  __int64 v104; // [rsp+128h] [rbp+7Fh]

  v101 = a3;
  v3 = *(_QWORD **)(a1 + 56);
  v4 = a2;
  v6 = (*(_QWORD *)(a1 + 16) >> 9) & 0x7FFFFFFFF8LL;
  v94 = v3;
  v7 = *(_QWORD **)(a1 + 8);
  v8 = v6 - 0x98000000000LL;
  v9 = 0LL;
  v99 = 0;
  v84 = 0;
  v91 = v7[7];
  v10 = v7[2];
  if ( (v10 & 1) != 0 )
  {
    v84 = *(_BYTE *)(v10 & 0xFFFFFFFFFFFFFFFEuLL) == 3;
  }
  v11 = 0LL;
  if ( (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v11 = (__int64)v3;
  }
  v95 = v11;
  v12 = (*v7 >> 9) & 0x7FFFFFFFF8LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v87 = 0;
  v13 = *(_QWORD *)(a1 + 64);
  v14 = 8208;
  v97 = v12 - 0x98000000000LL;
  v98 = (struct _LIST_ENTRY *)v13;
  v103 = 8208;
  if ( v13 )
  {
    if ( (*(unsigned int *)(v13 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 34) << 32)) == 0x7FFFFFFFELL )
    {
      v14 = 8272;
    }
    v103 = v14;
  }
  v15 = *(_DWORD *)(a1 + 32);
  v90 = v15;
  if ( (v15 & 2) == 0 || v8 > 0xFFFFF6BFFFFFFF78uLL || v8 < 0xFFFFF68000000000uLL )
  {
    v15 |= 0x80000000;
    v90 = v15;
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    __incgsdword(0x2E9Cu);
  }
  v85 = 0;
  v88 = 0;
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
  v86 = v23 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a3 > 1 )
  {
    v74 = *(_QWORD *)(a1 + 8);
    v75 = *(_BYTE *)(v74 + 69);
    if ( (v75 & 8) == 0 )
    {
      v99 = 1;
      *(_BYTE *)(v74 + 69) = v75 | 8;
    }
  }
  v24 = v9;
  while ( 1 )
  {
    v89 = v24;
    if ( v24 >= a3 )
    {
      v59 = 273;
      goto LABEL_175;
    }
    v25 = *(_QWORD *)v8;
    if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL && (v25 & 1) != 0 )
    {
      if ( ((v25 & 0x42) == 0 || (v25 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v63 = KeGetCurrentThread()->ApcState.Process;
        if ( v63->AddressPolicy != 1 )
        {
          KernelWaitTime = v63[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v65 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
            if ( (v65 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            v66 = v25;
            v25 |= 0x42uLL;
            if ( (v65 & 0x42) == 0 )
            {
              v25 = v66;
            }
          }
        }
      }
      v24 = v89;
    }
    if ( *(_DWORD *)(a1 + 36) )
    {
      if ( (v25 & 0x400) == 0 && (v25 & 0x4000000) != 0 && !v24 )
      {
        v78 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v86);
        MiWriteValidPteNewProtection((ULONG_PTR)&v86, v78 | 0x40);
        v9 = 0LL;
      }
    }
    else if ( !v25 )
    {
      v25 = 32LL * (*(_DWORD *)(a1 + 32) & 0x1F);
      v85 = v17 + 1;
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
      v93 = v25;
      v45 = v25;
      v46 = v9;
      if ( MiPteInShadowRange(v8) )
      {
        v81 = MiSanitizeShadowPxe();
        v45 = v93;
        v46 = v81;
      }
      *(_QWORD *)v8 = v45;
      if ( v46 )
      {
        MiWritePteShadow(v8);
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
      v61 = v25;
      if ( qword_140E2DE00 && (v25 & 0x10) == 0 )
      {
        v61 = v25 & ~qword_140E2DE00;
      }
      if ( v61 >> 16 )
      {
        v82 = v9;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v82 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v82);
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
      v62 = MiMapPageInHyperSpaceWorker(v28, 0LL, 0x80000000);
      memset64((void *)v62, v25 & 0xFFFFFFFFFFFFFFFDuLL, 0x200uLL);
      v29 = v103 | 8;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v62 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    else
    {
      v29 = v103;
    }
    v30 = v29 | 0x20;
    if ( (*(_BYTE *)a1 & 2) == 0 )
    {
      v30 = v29;
    }
    v103 = v30;
    MiInitializePfn(v26, (__int64 *)v8, *(_DWORD *)(a1 + 32), v30);
    if ( v94 && (__int64)(v8 << 25) >> 16 == *(_QWORD *)(v94[1] + 16LL * v94[3]) + (v94[4] << 12) && *(_BYTE *)v94 != 5 )
    {
      MiAdvanceFaultList(v94);
    }
    v31 = v28 & 0xFFFFFFFFFFLL;
    if ( (*(_DWORD *)a1 & 0x10) == 0 )
    {
      break;
    }
    v96 = MiSwizzleInvalidPte(32 * ((v31 << 7) | *(_DWORD *)(a1 + 32) & 0x1F | 0x40));
    v71 = v96;
    v72 = 0;
    if ( MiPteInShadowRange(v8) )
    {
      v83 = MiSanitizeShadowPxe();
      v71 = v96;
      v72 = v83;
    }
    *(_QWORD *)v8 = v71;
    if ( v72 )
    {
      MiWritePteShadow(v8);
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)Process[1].Padding);
    }
    v73 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v73 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v73);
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
    a3 = v101;
    v24 = v89 + 1;
    v17 = v85;
    v9 = 0LL;
  }
  v32 = v86 & 0xFFF0000000000FFFuLL | (v31 << 12);
  v33 = v86 & 0xFFF0000000000FDFuLL | (v31 << 12);
  v34 = v32 | 0x20;
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v33 = v34;
  }
  v86 = v33;
  if ( v8 > 0xFFFFF6BFFFFFFF78uLL || v8 < 0xFFFFF68000000000uLL )
  {
    v33 = v86;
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
  if ( v8 != v97 && (*(_DWORD *)a1 & 0x200) != 0 )
  {
    v33 &= ~0x20uLL;
    v86 = v33;
    if ( v90 < 0
      && v8 <= 0xFFFFF6BFFFFFFF78uLL
      && v8 >= 0xFFFFF68000000000uLL
      && (Process[1].DirectoryTableBase & 0x800000000000LL) != 0 )
    {
      if ( v87 )
      {
        if ( v87 != 2 )
        {
          goto LABEL_64;
        }
      }
      else
      {
        if ( v98 )
        {
          Address = v98;
        }
        else
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(*(_QWORD *)(a1 + 16));
          MiUnlockVadTree(1, 0x11u);
          v33 = v86;
        }
        if ( ((__int64)Address[3].Flink & 0x600000) != 0x600000 )
        {
          v87 = 1;
          goto LABEL_64;
        }
        v87 = 2;
      }
      v33 &= 0xFFFFFFFFFFFFFFBDuLL;
      v86 = v33;
    }
  }
LABEL_64:
  v35 = *(_QWORD *)(a1 + 8);
  v36 = *(_BYTE *)(v35 + 69);
  v37 = v35 + 56;
  if ( (v36 & 9) != 8 || (v36 & 4) != 0 )
  {
    v43 = v84 & 0xFFFFFFFB;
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
  v43 = v84 | 4;
  if ( (*(_BYTE *)(v35 + 69) & 0x10) == 0
    || (v79 = *(_QWORD *)(v35 + 16), (v79 & 1) != 0) && *(_BYTE *)(v79 & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v33 = v86;
  }
  else
  {
    v33 = v86 & 0xFFFFFFFFFFFFFFDFuLL;
    v86 &= ~0x20uLL;
  }
LABEL_77:
  v44 = v43 | 0x10;
  if ( (*(_BYTE *)(v35 + 69) & 1) == 0 )
  {
    v44 = v43;
  }
  v84 = v44;
  if ( (unsigned int)MiAllocateWsle(v91, v8, v26, 0, v33, v44, v95) )
  {
    ++v88;
    goto LABEL_81;
  }
  v47 = 48 * (*(_QWORD *)(v26 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v48 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v48 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v48);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v26 + 24) < 0 );
  }
  v91 = *(_QWORD *)(v26 + 16);
  if ( (v91 & 4) != 0 )
  {
    *(_QWORD *)(v26 + 16) &= ~4uLL;
    MiClearPageFileReservation(&v91);
  }
  else
  {
    v91 = 0LL;
  }
  *(_QWORD *)(v26 + 16) &= ~2uLL;
  *(_QWORD *)(v26 + 24) |= 0x4000000000000000uLL;
  if ( (*(_BYTE *)(v26 + 34) & 7) != 6 )
  {
    MiBadShareCount(v26);
  }
  v49 = (*(_QWORD *)(v26 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v26 + 24) = v49 ^ (*(_QWORD *)(v26 + 24) ^ v49) & 0xC000000000000000uLL;
  if ( !v49 )
  {
    v102 = *(_DWORD *)(v26 + 32);
    if ( *(__int64 *)(v26 + 40) < 0 )
    {
      v104 = *(_QWORD *)(v26 + 16) >> 5;
      v50 = ((unsigned int)*(_QWORD *)(v26 + 8) >> 3) & 0x1FF;
      v51 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(v26 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
      v52 = v51;
      v53 = (__int64 *)(v51 + 8 * v50);
      v54 = ((unsigned __int64)*v53 >> 12) & 0xFFFFFFFFFFLL;
      if ( 48 * v54 - 0x220000000000LL != v26 )
      {
        KeBugCheckEx(
          0x4Eu,
          6uLL,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(v26 + 0x220000000000LL) >> 4),
          (ULONG_PTR)v53,
          *(_QWORD *)(v51 + 8 * v50));
      }
      v55 = 32 * ((v54 << 7) | v104 & 0x1F | 0x40);
      if ( qword_140E2DE00 )
      {
        if ( (qword_140E2DE00 & v55) != 0 )
        {
          v55 |= 0x10uLL;
        }
        else
        {
          v55 |= qword_140E2DE00;
        }
      }
      *v53 = v55;
      v4 = a2;
      LOBYTE(v44) = v84;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v52 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    v56 = (*(_QWORD *)(v26 + 24) >> 62) & 1LL;
    LOWORD(v102) = v102 - 1;
    if ( (_WORD)v102 )
    {
      if ( (_DWORD)v56 )
      {
        BYTE2(v102) |= 7u;
      }
      else
      {
        if ( (v102 & 0x100000) != 0 )
        {
          v77 = BYTE2(v102) & 0xF8 | 3;
        }
        else if ( (v102 & 0x80000) != 0 )
        {
          v77 = BYTE2(v102) & 0xF8 | 3;
        }
        else
        {
          v77 = BYTE2(v102) & 0xF8 | 2;
        }
        BYTE2(v102) = v77;
      }
      *(_DWORD *)(v26 + 32) = v102;
      if ( (*(_DWORD *)(v26 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v26 + 16)) )
      {
        *(_BYTE *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v26 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
      }
    }
    else if ( (_DWORD)v56 )
    {
      if ( (v102 & 0x10000000) != 0 )
      {
        HIBYTE(v102) &= ~0x10u;
      }
      *(_DWORD *)(v26 + 32) = v102;
      v57 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v26 + 40) >> 43) & 0x3FFLL));
      v94 = *(_QWORD **)(v26 + 16);
      if ( ((unsigned __int16)v94 & 0x400) == 0
        && (((unsigned __int8)v94 & 4) != 0 || ((unsigned __int8)v94 & 2) != 0)
        && v94 )
      {
        MiReleasePageFileInfo(v57, (unsigned __int64)v94, 1);
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v26 + 0x220000000000LL) >> 4), 2);
    }
    else
    {
      v67 = MI_READ_PTE_LOCK_FREE(v26 + 16);
      v68 = -9LL;
      if ( (v67 & 0x400) != 0 )
      {
        v68 = -2049LL;
      }
      *(_QWORD *)(v26 + 16) = v67 & v68;
      if ( (v102 & 0x100000) != 0 )
      {
        *(_DWORD *)(v26 + 32) = v102;
        MiInsertPageInList(v26, 8u);
      }
      else
      {
        BYTE2(v102) = BYTE2(v102) & 0xF8 | 2;
        *(_DWORD *)(v26 + 32) = v102;
        MiInsertPageInList(v26, 4u);
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v58 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v47 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v58 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v58);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v47 + 24) < 0 );
  }
  MiDecrementShareCountEx(v47, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v59 = -1073741801;
  while ( 1 )
  {
    v60 = (unsigned __int64 *)*v4;
    if ( !*v4 )
    {
      break;
    }
    v27 = v4[2]-- == 1;
    *v4 = *v60;
    if ( v27 )
    {
      v4[1] = 0LL;
    }
    MiReleaseFreshPage((__int64)v60);
  }
  if ( (v44 & 4) != 0 )
  {
    --*(_WORD *)(*(_QWORD *)(a1 + 8) + 66LL);
  }
LABEL_175:
  if ( v99 )
  {
    v76 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v76 + 69) & 8) != 0 && *(_WORD *)(v76 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(v76 + 56);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 69LL) &= ~8u;
  }
  if ( !*(_DWORD *)(a1 + 36) && v85 )
  {
    MiUpdatePageTableUseCount(*(_QWORD *)(a1 + 16), v85);
  }
  v69 = v88;
  if ( v88 )
  {
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, v88);
    }
    __addgsdword(0x2E9Cu, v69);
  }
  return v59;
}
