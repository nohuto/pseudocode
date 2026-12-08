/*
 * XREFs of MiGetWorkingSetInfoList
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MI_NODE_FROM_PFN
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiGetAweVadPageSize
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetPfnProtection
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetValidAweProtection
 *     MiGetWsleContents
 *     MiInvalidPteConforms
 *     MiIsLazyStampedPte
 *     MiIsPageOnBadList
 *     MiIsPfnEnclave
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockLowestValidPageTableEx
 *     MiLockProtoPoolPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockWorkingSetShared
 *     MiObtainReferencedVadEx
 *     MiPageToNode
 *     MiPureAweVad
 *     MiQueryPfn
 *     MiRotatedToFrameBuffer
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTable
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetInfoCheckPageTable
 *     MiWorkingSetIsContended
 *     MmAccessFault
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 */

__int64 __fastcall MiGetWorkingSetInfoList(ULONG_PTR a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v6; // edi
  unsigned __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *MappedSystemVa; // r13
  struct _LIST_ENTRY *v10; // r15
  __int64 v11; // r8
  unsigned __int8 v12; // r10
  unsigned __int64 v13; // rsi
  ULONG_PTR v14; // r11
  unsigned __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r14
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r9
  unsigned int v20; // ecx
  unsigned int Flink; // ecx
  unsigned int v22; // eax
  ULONG_PTR v23; // r15
  ULONG_PTR v24; // r13
  __int64 v25; // rbx
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  unsigned int v32; // ebx
  __int64 v33; // rsi
  __int64 v34; // r13
  unsigned __int64 v35; // r14
  char v36; // r15
  char v37; // al
  __int64 v38; // rcx
  __int64 v39; // r14
  unsigned __int64 v40; // r10
  __int64 v41; // r14
  unsigned __int64 v42; // rdx
  PMDL v43; // rdi
  __int64 v45; // rax
  ULONG_PTR v46; // rbx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  __int64 v49; // rsi
  __int64 v50; // rbx
  int PfnProtection; // eax
  unsigned int v52; // r14d
  __int64 v53; // rbx
  char v54; // dl
  __int64 v55; // r15
  unsigned __int64 v56; // rsi
  int v57; // edx
  int v58; // r8d
  __int64 ProtoPteAddress; // r8
  __int64 v60; // rbx
  __int64 v61; // r14
  __int64 v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // rdx
  unsigned int PfnPriority; // eax
  __int64 v66; // rsi
  int ValidAweProtection; // eax
  unsigned __int64 v68; // r14
  struct _MDL *Pool; // rax
  struct _MDL *v70; // r15
  __int64 v71; // r14
  int i; // r8d
  __int64 v73; // rcx
  unsigned __int64 j; // rdx
  unsigned __int8 v75; // [rsp+30h] [rbp-1C8h]
  __int64 v76; // [rsp+38h] [rbp-1C0h]
  ULONG_PTR v77; // [rsp+40h] [rbp-1B8h]
  unsigned __int64 v78; // [rsp+48h] [rbp-1B0h]
  unsigned __int64 *v79; // [rsp+50h] [rbp-1A8h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-1A0h]
  __int64 v81; // [rsp+60h] [rbp-198h] BYREF
  __int64 v82; // [rsp+68h] [rbp-190h]
  unsigned int v83; // [rsp+70h] [rbp-188h]
  unsigned __int64 valid; // [rsp+78h] [rbp-180h]
  unsigned int v85; // [rsp+80h] [rbp-178h] BYREF
  int v86; // [rsp+84h] [rbp-174h]
  __int64 v87; // [rsp+88h] [rbp-170h]
  unsigned int v88; // [rsp+90h] [rbp-168h]
  __int64 v89; // [rsp+98h] [rbp-160h]
  unsigned __int64 v90; // [rsp+A0h] [rbp-158h]
  unsigned __int64 *v91; // [rsp+A8h] [rbp-150h]
  ULONG_PTR BugCheckParameter1; // [rsp+B0h] [rbp-148h]
  ULONG_PTR v93; // [rsp+B8h] [rbp-140h] BYREF
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp-138h]
  unsigned __int64 v95; // [rsp+C8h] [rbp-130h]
  void *v96; // [rsp+D0h] [rbp-128h]
  ULONG_PTR v97; // [rsp+D8h] [rbp-120h]
  unsigned __int64 v98; // [rsp+E0h] [rbp-118h]
  unsigned __int64 v99; // [rsp+E8h] [rbp-110h]
  __int64 v100; // [rsp+F0h] [rbp-108h] BYREF
  _OWORD v101[3]; // [rsp+F8h] [rbp-100h] BYREF
  _BYTE Src[128]; // [rsp+130h] [rbp-C8h] BYREF

  v96 = (void *)a3;
  BugCheckParameter1 = a1;
  v97 = a1;
  v98 = a3;
  v81 = 0LL;
  v93 = 0LL;
  memset(v101, 0, sizeof(v101));
  v6 = 0;
  if ( a4 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  v7 = a4 >> 4;
  v78 = a4 >> 4;
  if ( !(a4 >> 4) )
  {
    return 3221225476LL;
  }
  if ( (a2 & 0x3FFFFFFC) != 0 || (a2 & 3) == 3 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( v7 > 8 )
  {
    Pool = (struct _MDL *)MiAllocatePool(0x40uLL, 8 * ((a4 >> 12) + ((a4 & 0xFFF) != 0) + 7LL), 538996045);
    v70 = Pool;
    MemoryDescriptorList = Pool;
    if ( Pool )
    {
      Pool->Next = 0LL;
      Pool->Size = 8 * (((a4 + (a3 & 0xFFF) + 4095) >> 12) + 6);
      Pool->MdlFlags = 0;
      Pool->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
      Pool->ByteOffset = a3 & 0xFFF;
      Pool->ByteCount = a4;
      MmProbeAndLockPages(Pool, CurrentThread->PreviousMode, IoWriteAccess);
      if ( (v70->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (unsigned __int64 *)v70->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (unsigned __int64 *)MmMapLockedPagesSpecifyCache(v70, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v91 = MappedSystemVa;
      v79 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        goto LABEL_7;
      }
      MmUnlockPages(v70);
      ExFreePoolWithTag(v70, 0);
    }
    return 3221225626LL;
  }
  memmove(Src, (const void *)a3, 16 * v7);
  MemoryDescriptorList = 0LL;
  MappedSystemVa = (unsigned __int64 *)Src;
  v79 = (unsigned __int64 *)Src;
  v91 = (unsigned __int64 *)Src;
LABEL_7:
  if ( CurrentThread->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v101);
    v6 = 1;
  }
  v10 = 0LL;
  BugCheckParameter2 = 0LL;
  v11 = BugCheckParameter1 + 1024;
  v76 = BugCheckParameter1 + 1024;
  v12 = 17;
  v75 = 17;
  v13 = 0LL;
  valid = 0LL;
  v87 = 0LL;
  v85 = 0;
  v14 = 0LL;
  v77 = 0LL;
  v15 = v78;
  v16 = a2;
  while ( 1 )
  {
    v17 = 0LL;
    v82 = 0LL;
    v6 &= ~8u;
    v18 = *MappedSystemVa;
    v90 = v18;
    if ( v18 > 0x7FFFFFFEFFFFLL )
    {
      goto LABEL_51;
    }
    v19 = v18 >> 12;
    v95 = v18 >> 12;
    if ( !v10 )
    {
      break;
    }
    if ( v19 < (LODWORD(v10[1].Blink) | ((unsigned __int64)LOBYTE(v10[2].Flink) << 32))
      || v19 > (HIDWORD(v10[1].Blink) | ((unsigned __int64)BYTE1(v10[2].Flink) << 32)) )
    {
      if ( v14 )
      {
        MiUnlockProtoPoolPage(v14, 0x11u);
        v77 = 0LL;
        v87 = 0LL;
        v12 = v75;
        v11 = v76;
      }
      if ( v12 != 17 )
      {
        if ( v13 )
        {
          MiUnlockPageTable(v11, v13);
          v13 = 0LL;
          valid = 0LL;
          v12 = v75;
          v11 = v76;
        }
        MiUnlockWorkingSetShared(v11, v12);
        v75 = 17;
      }
      MiUnlockAndDereferenceVadShared((ULONG_PTR)v10);
      break;
    }
LABEL_17:
    v99 = v18 & 0xFFFFFFFFFFFFF000uLL;
    if ( ((v18 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 || (v18 & 0x7FFFFFFFF000LL) == qword_140E2DBF8 && qword_140E2DBF8)
      && (*(_DWORD *)(BugCheckParameter1 + 1532) & 1) == 0 )
    {
      v6 |= 8u;
    }
    v20 = v6 & 0xFFFFFFDF;
    v6 = v6 & 0xFFFFFFDF | 0x20;
    if ( ((__int64)v10[3].Flink & 0x70) != 0x10 )
    {
      v6 = v20;
    }
LABEL_21:
    v6 &= 0xFFFFFFF9;
    v83 = v6;
    if ( (v6 & 0x20) == 0 )
    {
      if ( (Flink = (unsigned int)v10[3].Flink, (Flink & 0x200000) != 0)
        && ((v22 = (Flink >> 19) & 3, (Flink & 0x800000) != 0) || v22 >= 2)
        && v22 >= 2
        || ((__int64)v10[3].Flink & 0x200000) == 0 && ((__int64)v10[4].Flink & 1) != 0
        || MiPureAweVad((__int64)v10)
        && (v6 |= 4u, v83 = v6, (unsigned __int64)MiGetAweVadPageSize((__int64)v10) >= 0x200) )
      {
        v6 |= 2u;
        v83 = v6;
      }
    }
    v86 = v6 & 2;
    if ( (v6 & 2) != 0 )
    {
      if ( v14 )
      {
        MiUnlockProtoPoolPage(v14, 0x11u);
        v23 = 0LL;
        v77 = 0LL;
        v87 = 0LL;
        v12 = v75;
      }
      else
      {
        v23 = v77;
      }
      if ( v12 != 17 )
      {
        if ( v13 )
        {
          MiUnlockPageTable(v76, v13);
          v13 = 0LL;
          valid = 0LL;
          v12 = v75;
        }
        MiUnlockWorkingSetShared(v76, v12);
        v12 = 17;
        v75 = 17;
      }
    }
    else
    {
      v23 = v77;
    }
    v24 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( v12 == 17 )
    {
      goto LABEL_30;
    }
    if ( ((((v18 >> 9) & 0xF8) + 8) & 0x78) == 0 )
    {
      v53 = v76;
      if ( (unsigned int)MiWorkingSetIsContended(v76, 0) )
      {
        goto LABEL_231;
      }
    }
    if ( KeShouldYieldProcessor() )
    {
      v53 = v76;
LABEL_231:
      if ( v23 )
      {
        MiUnlockProtoPoolPage(v23, 0x11u);
        v77 = 0LL;
        v87 = 0LL;
      }
      if ( v13 )
      {
        MiUnlockPageTable(v53, v13);
        v13 = 0LL;
        valid = 0LL;
      }
      MiUnlockWorkingSetShared(v53, v75);
      v12 = 17;
      v75 = 17;
      goto LABEL_30;
    }
    v12 = v75;
LABEL_30:
    v25 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v89 = v25;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v12 == 17 )
          {
            v75 = MiLockWorkingSetShared(v76);
          }
          v26 = -1LL;
          v27 = -1LL;
          v17 = 0LL;
          v82 = 0LL;
          if ( v13 == v25 )
          {
            v28 = v24;
            v93 = v24;
          }
          else
          {
            if ( v77 )
            {
              MiUnlockProtoPoolPage(v77, 0x11u);
              v77 = 0LL;
              v87 = 0LL;
            }
            if ( v13 )
            {
              MiUnlockPageTable(v76, v13);
            }
            valid = MiLockLowestValidPageTableEx(v76, v24, &v93, 0);
            v28 = v93;
          }
          v29 = MI_READ_PTE_LOCK_FREE(v28);
          v30 = v29;
          if ( !v29 )
          {
            break;
          }
          if ( (v29 & 0x81) == 0x81 )
          {
            v26 = (v29 >> 12) & 0xFFFFFFFFFFLL;
            v27 = v26;
            for ( i = -1; v28 >= 0xFFFFF68000000000uLL; ++i )
            {
              if ( v28 > 0xFFFFF6FFFFFFFFFFuLL )
              {
                break;
              }
              v28 = (__int64)(v28 << 25) >> 16;
            }
            v73 = 1LL;
            for ( j = v95; i; --i )
            {
              v26 += v73 * (j & 0x1FF);
              j >>= 9;
              v73 <<= 9;
            }
            v17 = 8388609LL;
            v82 = 8388609LL;
            goto LABEL_38;
          }
          if ( valid == v89 )
          {
            goto LABEL_38;
          }
          if ( !(unsigned int)MiWorkingSetInfoCheckPageTable(v76, v28, (__int64)&v81, a2, v75) )
          {
            v17 = v82;
            goto LABEL_38;
          }
          v13 = 0LL;
          valid = 0LL;
          v25 = v89;
          v12 = v75;
        }
        if ( (v6 & 0x20) != 0 )
        {
          goto LABEL_47;
        }
        if ( v86 )
        {
          break;
        }
        v13 = valid;
LABEL_124:
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x200000) != 0 && (v6 & 8) == 0 )
        {
          goto LABEL_48;
        }
LABEL_173:
        ProtoPteAddress = 0LL;
        if ( (v6 & 8) != 0 )
        {
          ProtoPteAddress = qword_140E2DBF0;
          if ( v99 == 2147352576 )
          {
            ProtoPteAddress = qword_140E2DBE8;
          }
LABEL_176:
          v60 = ProtoPteAddress;
          goto LABEL_177;
        }
        if ( ((__int64)v10[3].Flink & 0x200000) == 0 )
        {
          ProtoPteAddress = MiGetProtoPteAddress((__int64)v10, v90 >> 12, 8, &v100);
          if ( !v30 || MiIsPrototypePteVadLookup(v30) )
          {
            goto LABEL_176;
          }
        }
        if ( qword_140E2DD00 )
        {
          if ( (v30 & 0x10) != 0 )
          {
            v30 &= ~0x10uLL;
          }
          else
          {
            v30 &= ~qword_140E2DD00;
          }
        }
        v60 = v30 >> 16;
LABEL_177:
        if ( !v60 )
        {
          goto LABEL_48;
        }
        v61 = v17 | 0x8000;
        v82 = v61;
        if ( v60 == ProtoPteAddress )
        {
          v82 = v61 | 0x40000000;
        }
        if ( ((v60 ^ v87) & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          goto LABEL_185;
        }
        if ( v77 )
        {
          MiUnlockProtoPoolPage(v77, 0x11u);
          v87 = 0LL;
        }
        v77 = MiLockProtoPoolPage(v60, 0LL);
        if ( v77 )
        {
          v87 = v60;
LABEL_185:
          v62 = MiLockLeafPage((unsigned __int64 *)v60, 0);
          if ( v62 )
          {
            MiQueryPfn(0xAAAAAAAAAAAAAAABuLL * ((v62 + 0x220000000000LL) >> 4), (__int64)&v81);
            _InterlockedAnd64((volatile signed __int64 *)(v62 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v17 = v82;
            goto LABEL_48;
          }
          if ( (*(_QWORD *)v60 & 0xC00LL) == 0 && MiInvalidPteConforms(*(_QWORD *)v60) )
          {
            if ( (unsigned int)MiGetPagingFileOffset(v63) )
            {
              v17 = v82 & 0xFFFFFFFFFF3FFFFFuLL | 0x800000;
              goto LABEL_48;
            }
            if ( !v64 )
            {
              v17 = 0LL;
              goto LABEL_48;
            }
          }
          goto LABEL_95;
        }
        if ( v75 != 17 )
        {
          if ( v13 )
          {
            MiUnlockPageTable(v76, v13);
            v13 = 0LL;
            valid = 0LL;
          }
          MiUnlockWorkingSetShared(v76, v75);
          v75 = 17;
        }
        MmAccessFault(2uLL, v60, 0, 0LL);
        v25 = v89;
        v12 = v75;
      }
LABEL_38:
      if ( v27 != -1LL )
      {
        goto LABEL_69;
      }
      if ( v86 )
      {
        v13 = valid;
        v12 = v75;
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        v18 = v90;
        v14 = v77;
        goto LABEL_21;
      }
      v13 = valid;
      if ( valid != ((v90 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        goto LABEL_47;
      }
      v31 = MI_READ_PTE_LOCK_FREE(v24);
      v30 = v31;
      if ( (v31 & 1) != 0 )
      {
        break;
      }
      if ( (v31 & 0x400) != 0 )
      {
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        goto LABEL_173;
      }
      if ( (v31 & 0x800) == 0 )
      {
        if ( (v6 & 4) != 0 && MiIsLazyStampedPte(v31) )
        {
          v17 = 0LL;
          v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
          goto LABEL_48;
        }
        if ( (unsigned int)MiGetPagingFileOffset(v30) )
        {
          v17 = v17 & 0xFFFFFFFFFF3FFFFFuLL | 0x800000;
LABEL_47:
          v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
          goto LABEL_48;
        }
        if ( v30 )
        {
          goto LABEL_47;
        }
        goto LABEL_124;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          v45 = MI_READ_PTE_LOCK_FREE(v24);
          v46 = v45;
          if ( (v45 & 0x800) == 0 )
          {
            goto LABEL_268;
          }
          if ( MiInvalidPteConforms(v45) )
          {
            if ( qword_140E2DD00 )
            {
              if ( (v46 & 0x10) != 0 )
              {
                v47 &= ~0x10uLL;
              }
              else
              {
                v47 = v46 & ~qword_140E2DD00;
              }
            }
            v48 = (v47 >> 12) & 0xFFFFFFFFFFLL;
            v49 = 48 * v48 - 0x220000000000LL;
            if ( v48 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v48 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
            {
              break;
            }
          }
        }
        v88 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 24), 0x3FuLL) )
        {
          do
          {
            v52 = v88 + 1;
            v88 = v52;
            if ( (v52 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v52);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v49 + 24) < 0 );
        }
        if ( MI_READ_PTE_LOCK_FREE(v24) == v46 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v49 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v49 = MiLockSpecialPurposeMemoryCachedPage(v49, 0);
        if ( !v49 )
        {
LABEL_268:
          v49 = 0LL;
          goto LABEL_119;
        }
      }
      if ( (*(_QWORD *)(v49 + 8) | 0x8000000000000000uLL) != v24 && (*(_QWORD *)(v49 + 40) & 0x10000000000LL) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x411uLL, v24, v46, *(_QWORD *)(v49 + 8));
      }
LABEL_119:
      if ( v49 )
      {
        MI_READ_PTE_LOCK_FREE(v24);
        MiQueryPfn(0xAAAAAAAAAAAAAAABuLL * ((v49 + 0x220000000000LL) >> 4), (__int64)&v81);
        _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v17 = v82;
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        goto LABEL_48;
      }
      v25 = v89;
      v13 = valid;
      v12 = v75;
    }
    v41 = v17 | 1;
    v82 = v41;
    if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x70) == 0x40 )
    {
      v6 |= 0x10u;
    }
    else
    {
      v6 &= ~0x10u;
    }
    v26 = (v31 >> 12) & 0xFFFFFFFFFFLL;
    if ( (v6 & 0x30) != 0 )
    {
      v54 = MiPageToNode((v31 >> 12) & 0xFFFFFFFFFFLL);
      v55 = 48 * v26 - 0x220000000000LL;
      if ( v26 <= qword_140E2DD60 )
      {
        if ( ((*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
          && ((*(_DWORD *)(v55 + 32) & 0x40000000) != 0 || MiIsPageOnBadList(48 * v26 - 0x220000000000LL)) )
        {
          v41 = v82 | 0x80000000LL;
        }
        else
        {
          v41 = v82;
        }
      }
      v56 = v41 & 0xFFFFFFFFFFC0FFFFuLL | ((unsigned __int64)(v54 & 0x3F) << 16);
      if ( (v6 & 0x20) != 0 )
      {
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        v57 = (*(_DWORD *)(BugCheckParameter2 + 48) >> 7) & 0x1F;
        if ( (v30 & 0x18) == 8 )
        {
          v57 = (*(_DWORD *)(BugCheckParameter2 + 48) >> 7) & 7 | 0x18;
        }
        else if ( (v30 & 0x10) != 0 )
        {
          v57 = (*(_DWORD *)(BugCheckParameter2 + 48) >> 7) & 0x17 | 8;
        }
        v56 |= 0x400001uLL;
      }
      else if ( (unsigned int)MiRotatedToFrameBuffer(v24) )
      {
        if ( (v30 & 0x800) != 0 )
        {
          v57 = 4;
        }
        else
        {
          v57 = 1;
        }
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
        v58 = *(_DWORD *)(BugCheckParameter2 + 48) & 0xC00;
        if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x380) != 0 && v58 == 3072 )
        {
          v57 |= 0x18u;
        }
        else if ( v58 == 1024 )
        {
          v57 |= 8u;
        }
      }
      else
      {
        PfnPriority = MiGetPfnPriority(48 * v26 - 0x220000000000LL);
        v82 = ((unsigned __int64)PfnPriority << 24) ^ (((unsigned __int64)PfnPriority << 24) ^ v56) & 0xFFFFFFFFF8FFFFFFuLL;
        v57 = (*(_DWORD *)(v55 + 16) >> 5) & 0x1F;
        if ( (*(_QWORD *)(v55 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v55 + 8) <= 0 )
        {
          v56 = v82;
        }
        else
        {
          v82 |= 0x8000uLL;
          if ( (*(_QWORD *)(v55 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 7 )
          {
            LOBYTE(v66) = 7;
          }
          else
          {
            v66 = *(_QWORD *)(v55 + 24) & 0x3FFFFFFFFFFFFFFFLL;
          }
          v56 = v82 & 0xFFFFFFFFFFFFFFF1uLL | (2 * (v66 & 7));
          v57 = MmMakeProtectNotWriteCopy[v57];
        }
        v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
      }
      v17 = v56 & 0xFFFFFFFFFFFF800FuLL | (16LL * (MmProtectToValue[v57] & 0x7FF));
      goto LABEL_48;
    }
LABEL_69:
    v33 = 48 * v26 - 0x220000000000LL;
    v34 = v33;
    if ( (*(_QWORD *)(v33 + 40) & 0x10000000000LL) != 0 )
    {
      if ( v27 == -1LL )
      {
        v27 = v26 & 0xFFFFFFFFFFFFFFF0uLL;
      }
      v34 = 48 * v27 - 0x220000000000LL;
    }
    v35 = *(_QWORD *)(v34 + 40);
    v36 = MiGetPfnPriority(v34);
    v37 = MI_NODE_FROM_PFN(v34);
    v82 = v82 & 0xFFFFFFFFF8C07FFFuLL | HIWORD(v35) & 0x8000 | ((v37 & 0x3F | ((unsigned __int64)(v36 & 7) << 8)) << 16);
    if ( (*(_DWORD *)(v33 + 32) & 0x40000000) != 0 || MiIsPageOnBadList(48 * v26 - 0x220000000000LL) )
    {
      v39 = v82 | 0x80000000LL;
      v82 |= 0x80000000uLL;
    }
    else
    {
      v39 = v82;
    }
    if ( (v39 & 0x800000) != 0 )
    {
      goto LABEL_92;
    }
    if ( (*(_QWORD *)(v33 + 40) & 0x10000000000LL) != 0
      || ((*(_QWORD *)(v33 + 40) >> 60) & 7) == 1 && *(__int64 *)(v33 + 40) < 0 )
    {
      v39 = v82;
LABEL_92:
      v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
      v42 = v39 & 0xFFFFFFFFFFFF800FuLL | (16LL
                                         * (MmProtectToValue[(unsigned int)MiGetProtectionFromPte(
                                                                             BugCheckParameter2,
                                                                             v30)] & 0x7FF));
      if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x4200000) == 0x4200000 )
      {
        v42 &= 0xFFFFFFF0FFFFFFFFuLL;
      }
      v82 = v42 | 0x400000;
      if ( *(__int64 *)(v34 + 40) < 0 )
      {
        if ( (*(_QWORD *)(v34 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 7 )
        {
          LOBYTE(v71) = 7;
        }
        else
        {
          v71 = *(_QWORD *)(v34 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        }
        v17 = v82 & 0xFFFFFFFFFFFFFFF1uLL | (2 * (v71 & 7 | 0x20000000));
        goto LABEL_48;
      }
LABEL_95:
      v17 = v82;
      goto LABEL_48;
    }
    if ( ((*(_QWORD *)(v33 + 40) >> 60) & 7) == 1 )
    {
      v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
      if ( (unsigned int)MiIsPfnEnclave(48 * v26 - 0x220000000000LL) )
      {
        ValidAweProtection = (*(_DWORD *)(v33 + 16) >> 5) & 0x1F;
      }
      else
      {
        ValidAweProtection = MiGetValidAweProtection(BugCheckParameter2, v30);
      }
      v68 = v82 & 0xFFFFFFFFFFFF800FuLL | (16LL * (MmProtectToValue[ValidAweProtection] & 0x7FF));
      if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x4200000) == 0x4200000 )
      {
        v68 = v82 & 0xFFFFFFF0FFFF800FuLL | (16LL * (MmProtectToValue[ValidAweProtection] & 0x7FF)) & 0xFFFFFFF0FFFFFFFFuLL;
      }
      v17 = v68 | 0x400000;
      goto LABEL_48;
    }
    if ( (MiGetWsleContents(v38, v90) & 0xF) == 8 )
    {
      v82 |= 0x400000uLL;
    }
    if ( *(__int64 *)(v33 + 40) < 0 )
    {
      if ( (*(_QWORD *)(v33 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 7 )
      {
        LOBYTE(v50) = 7;
      }
      else
      {
        v50 = *(_QWORD *)(v33 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      }
      PfnProtection = MiGetPfnProtection(0x3FFFFFFFFFFFFFFFLL, v40, 48 * v26 - 0x220000000000LL);
      v17 = v82 & 0xFFFFFFFFFFFF8001uLL | (2 * (v50 & 7 | (8LL * (MmProtectToValue[PfnProtection] & 0x7FF))));
      v82 = v17;
      v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
      if ( (v6 & 8) != 0 )
      {
        v17 |= 0x40000000uLL;
        goto LABEL_48;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x200000) != 0 )
      {
LABEL_48:
        v14 = v77;
        MappedSystemVa = v79;
        goto LABEL_49;
      }
      if ( MiGetProtoPteAddress(BugCheckParameter2, v95, 8, &v100) == (*(_QWORD *)(v33 + 8) | 0x8000000000000000uLL) )
      {
        v17 = v82 | 0x40000000;
        goto LABEL_48;
      }
      goto LABEL_95;
    }
    v17 = v82 & 0xFFFFFFFFFFFF8001uLL | (16LL * (MmProtectToValue[(*(_DWORD *)(v33 + 16) >> 5) & 0x1F] & 0x7FF));
    v10 = (struct _LIST_ENTRY *)BugCheckParameter2;
    v12 = v75;
    MappedSystemVa = v79;
    v11 = v76;
    v14 = v77;
    v16 = a2;
    if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x4200000) == 0x4200000 )
    {
      v17 = v82 & 0xFFFFFFF0FFFF8001uLL | (16LL * (MmProtectToValue[(*(_DWORD *)(v33 + 16) >> 5) & 0x1F] & 0x7FF)) & 0xFFFFFFF0FFFFFFFFuLL;
    }
LABEL_50:
    v15 = v78;
LABEL_51:
    if ( (v16 & 0x40000000) != 0 )
    {
      if ( (v17 & 1) != 0 )
      {
        if ( (v17 & 0x40000000) != 0 )
        {
          v17 = v17 & 0xFFFFFFFFF8C0FFF1uLL | 0xE;
        }
      }
      else if ( (v17 & 0x40000000) != 0 )
      {
        v17 &= 0xFFFFFFFFF03FFFFFuLL;
      }
    }
    MappedSystemVa[1] = v17;
    MappedSystemVa += 2;
    v79 = MappedSystemVa;
    v91 = MappedSystemVa;
    v78 = --v15;
    if ( !v15 )
    {
      v32 = 0;
      goto LABEL_57;
    }
    v13 = valid;
  }
  v10 = MiObtainReferencedVadEx(v18, 2, (int *)&v85);
  BugCheckParameter2 = (ULONG_PTR)v10;
  v14 = v77;
  if ( v10 )
  {
    v12 = v75;
    goto LABEL_17;
  }
  v32 = v85;
  if ( v85 != -1073741558 )
  {
LABEL_49:
    v12 = v75;
    v11 = v76;
    v16 = a2;
    goto LABEL_50;
  }
LABEL_57:
  if ( v14 )
  {
    MiUnlockProtoPoolPage(v14, 0x11u);
  }
  if ( v75 != 17 )
  {
    if ( valid )
    {
      MiUnlockPageTable(v76, valid);
    }
    MiUnlockWorkingSetShared(v76, v75);
  }
  if ( v10 )
  {
    MiUnlockAndDereferenceVadShared((ULONG_PTR)v10);
  }
  if ( (v6 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v101, 0);
  }
  v43 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    MmUnlockPages(MemoryDescriptorList);
    ExFreePoolWithTag(v43, 0);
  }
  else
  {
    memmove(v96, Src, ((char *)MappedSystemVa - Src) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v32;
}
