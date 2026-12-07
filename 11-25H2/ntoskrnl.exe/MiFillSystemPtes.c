/*
 * XREFs of MiFillSystemPtes
 * Callers:
 *     MiAllocateZeroCalibrationBuffer
 *     MiLockAndMapEntireDriver
 *     MiMapContiguousMemory
 *     MiMapHotPatchImageInSystemSpace
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 * Callees:
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFlushTbList
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIoPagesInRun
 *     MiIoSpaceGetBounds
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiReferenceIoPages
 *     MiReleaseProcessorFlushList
 *     MiShowBadMapper
 *     MiUnlockPage
 *     MiUserPdeOrAbove
 *     MiVaToFlushVm
 */

__int64 __fastcall MiFillSystemPtes(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        _DWORD *a6)
{
  _DWORD *v6; // r11
  unsigned __int64 v7; // r15
  unsigned int v8; // esi
  int v9; // ebp
  __int64 v10; // r10
  ULONG_PTR v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  int v15; // r9d
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // r8
  char v21; // dl
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v25; // rax
  bool v26; // zf
  unsigned __int64 v27; // r9
  unsigned __int64 *v28; // rcx
  unsigned __int64 *v29; // rax
  __int64 v30; // r14
  int v31; // r8d
  _BYTE *v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int8 v34; // r8
  ULONG_PTR ValidPte; // rbx
  int v37; // eax
  int v38; // edx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v40; // rbx
  int v41; // r14d
  unsigned __int64 v42; // rdx
  char v43; // cl
  PEPROCESS PageTablePfnBuddyRaw; // rax
  unsigned __int64 v45; // r8
  struct _KPROCESS *v46; // r10
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // r13
  char *v49; // rbp
  unsigned __int8 v50; // si
  unsigned __int8 v51; // cl
  __int64 *ProcessorFlushList; // rbx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int64 v56; // r8
  unsigned __int64 *v57; // rdx
  unsigned __int64 v58; // rcx
  int v59; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v60; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int64 v61; // [rsp+40h] [rbp-78h]
  unsigned __int64 *v62; // [rsp+48h] [rbp-70h]
  unsigned __int64 v63; // [rsp+50h] [rbp-68h]
  __int128 v64; // [rsp+58h] [rbp-60h] BYREF
  __int64 v65; // [rsp+68h] [rbp-50h]
  unsigned int v66; // [rsp+C0h] [rbp+8h]
  int v69; // [rsp+D0h] [rbp+18h]
  int v70; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0LL;
  v65 = 0LL;
  v7 = BugCheckParameter2;
  v66 = 0;
  v8 = a4;
  v60 = 0LL;
  v9 = 1;
  v10 = a3;
  *a6 = 0;
  v12 = 0LL;
  v64 = 0LL;
  if ( a4 )
  {
    if ( a4 != 31 )
    {
      if ( a4 >> 3 == 3 )
      {
        if ( (a4 & 7) != 0 )
        {
          v9 = 2;
        }
      }
      else
      {
        v9 = a4 >> 3 != 1;
      }
    }
  }
  else
  {
    v9 = 3;
  }
  v13 = MmProtectToPteMask[a4 & 0x1F] & 0xFFF0000000000E5EuLL | 0x21;
  if ( BugCheckParameter2 < 0xFFFFF68000000000uLL )
  {
    goto LABEL_59;
  }
  if ( BugCheckParameter2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v6 = 0LL;
LABEL_59:
    v13 = MmProtectToPteMask[a4 & 0x1F] & 0xFFF0000000000E5EuLL | 0x121;
    v15 = a4 & 0x4000000;
    goto LABEL_22;
  }
  if ( BugCheckParameter2 >= 0xFFFFF6FB40000000uLL && BugCheckParameter2 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    if ( BugCheckParameter2 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v13 = MmProtectToPteMask[a4 & 0x1F] & 0x7FF0000000000E5ELL | 0x8000000000000021uLL;
    }
    else if ( (a4 & 0x4000000) == 0 )
    {
      v13 = MmProtectToPteMask[a4 & 0x1F] & 0x7FF0000000000E5ELL | 0x21;
    }
    v37 = MiUserPdeOrAbove(BugCheckParameter2);
    v10 = a3;
    if ( v37 )
    {
      v13 |= 4uLL;
    }
  }
  v14 = (__int64)(v7 << 25) >> 16;
  v15 = v8 & 0x4000000;
  if ( (v8 & 0x4000000) != 0 && v14 >= 0xFFFFF68000000000uLL )
  {
    do
    {
      if ( v14 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
      v14 = (__int64)(v14 << 25) >> 16;
    }
    while ( v14 >= 0xFFFFF68000000000uLL );
  }
  if ( v14 <= 0x7FFFFFFEFFFFLL )
  {
    v13 |= 4uLL;
    goto LABEL_18;
  }
  if ( v14 < 0xFFFF800000000000uLL )
  {
LABEL_18:
    v16 = HIBYTE(word_140E2F004);
    goto LABEL_19;
  }
  if ( v14 < 0xFFFFF68000000000uLL || v14 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( v14 < qword_140E2F500 || v14 > qword_140E2F510 )
    {
      v16 = (unsigned __int8)word_140E2F004;
    }
    else
    {
      v16 = HIBYTE(word_140E2F004);
    }
LABEL_19:
    if ( v16 )
    {
      v13 |= 0x100uLL;
    }
  }
  v6 = 0LL;
LABEL_22:
  v61 = 0LL;
  v17 = v13 | 0x42;
  v18 = a2;
  v19 = 0LL;
  if ( (v8 & 5) != 4 )
  {
    v17 = v13;
  }
  v20 = v17 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( (v8 & 0x40000000) == 0 )
  {
    v20 = v17;
  }
  v21 = a5;
  v22 = ((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ (((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ v20) & 0xFFFFFFFFFFFFFEFFuLL;
  v23 = v22 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( (v8 & 0x8000000) == 0 )
  {
    v23 = v22;
  }
  v24 = 0LL;
  v25 = v23 | 0x80;
  v26 = v15 == 0;
  v27 = 0xFFFFDE0000000020uLL;
  if ( v26 )
  {
    v25 = v23;
  }
  v28 = (unsigned __int64 *)(v10 - 8);
  v63 = v25 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( v10 >= 0 )
  {
    v19 = v10 - 1;
    v28 = 0LL;
  }
  while ( 1 )
  {
    if ( !v18 )
    {
      return 0LL;
    }
    v29 = v28 + 1;
    if ( v28 )
    {
      v19 = *v29;
    }
    else
    {
      ++v19;
    }
    if ( !v28 )
    {
      v29 = 0LL;
    }
    v62 = v29;
    v28 = v29;
    if ( (v21 & 2) == 0 || v19 != qword_140E375B8 )
    {
      break;
    }
LABEL_56:
    --v18;
    v7 += 8LL;
  }
  if ( v19 > qword_140E2DE60 || ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    if ( v24 )
    {
      v38 = (*(_DWORD *)(v60
                       + 4
                       * ((unsigned __int64)(2
                                           * (((unsigned int)v19 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DDB8
                                                                                         - 12))
                                                                  - 1))
                                            - *(_DWORD *)(v60 + 24))) >> 5)
                       + 44) >> ((2
                                * ((v19 & ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1)) - *(_BYTE *)(v60 + 24))) & 0x1F)) & 3;
      v61 = v24 - 1;
    }
    else
    {
      if ( !HIDWORD(v65) || v19 > *((_QWORD *)&v64 + 1) || v19 < (unsigned __int64)v64 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        MiIoSpaceGetBounds((__int64)&v64, v19);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v28 = v62;
        v6 = 0LL;
      }
      if ( HIDWORD(v65) == 3 )
      {
        if ( v28 )
        {
          v40 = 1LL;
          if ( v18 > 1 )
          {
            v56 = v18 - 1;
            v57 = v28 + 1;
            do
            {
              v58 = *v57;
              if ( *v57 != *(v57 - 1) + 1
                || (v58 & 0x1FF) == 0
                || v58 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v58 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
              {
                break;
              }
              ++v40;
              ++v57;
              --v56;
            }
            while ( v56 );
          }
        }
        else
        {
          v40 = MiIoPagesInRun(v19, v18);
        }
        v41 = MiReferenceIoPages(1, v19, v40, v9, v6, &v60);
        if ( v41 < 0 )
        {
          goto LABEL_110;
        }
        v42 = v60;
        v43 = dword_140E2DDB8 - 12;
        *a6 |= 1u;
        v38 = (*(_DWORD *)(v42
                         + 4
                         * ((unsigned __int64)(2
                                             * (((unsigned int)v19 & ((unsigned int)(1LL << v43) - 1))
                                              - *(_DWORD *)(v42 + 24))) >> 5)
                         + 44) >> ((2 * ((v19 & ((1LL << v43) - 1)) - *(_BYTE *)(v42 + 24))) & 0x1F)) & 3;
        v61 = v40 - 1;
      }
      else
      {
        v38 = v65;
      }
    }
    v8 &= 7u;
    if ( v38 )
    {
      if ( v38 == 2 )
      {
        v8 |= 0x18u;
      }
    }
    else
    {
      v8 |= 0x10u;
    }
    if ( v66 && v66 == v8 )
    {
      v66 = v8;
      ValidPte = (v19 << 12) ^ (v12 ^ (v19 << 12)) & 0xFFF0000000000FFFuLL;
      v12 = ValidPte;
    }
    else
    {
      ValidPte = MiMakeValidPte(v7, v19, v8 | 0xA0000000);
      v66 = v8;
      v12 = ValidPte;
    }
    goto LABEL_54;
  }
  v30 = 48 * v19 - 0x220000000000LL;
  v26 = (v21 & 1) == 0;
  v31 = v21 & 1;
  v32 = (_BYTE *)(48 * v19 - 0x21FFFFFFFFDELL);
  if ( !v26 && ((*v32 & 7) != 5 || !_bittest64((const signed __int64 *)(v30 + 40), 0x35u)) )
  {
    KeBugCheckEx(0x1Au, 0x1246uLL, v19, 0LL, 0LL);
  }
  if ( !(unsigned __int16)*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL)
    && (!v31 || (*v32 & 7) != 5 || !_bittest64((const signed __int64 *)(v30 + 40), 0x35u)) )
  {
    MiShowBadMapper(v19, 1uLL, 3);
    v27 = 0xFFFFDE0000000020uLL;
  }
  if ( *(__int64 *)(v30 + 40) < 0 )
  {
LABEL_45:
    if ( (HIWORD(*(_DWORD *)(v27 + 48 * v19)) & 0xC0) == 0xC0 )
    {
      if ( dword_140E302CC == 2
        && ((struct _KTHREAD *)qword_140E30308 == KeGetCurrentThread()
         || qword_140E30308 && _bittest64(&MiFlags, 0x28u) && KeGetCurrentIrql() == 15) )
      {
        v34 = 17;
      }
      else
      {
        v34 = MiLockPageInline(48 * v19 - 0x220000000000LL);
        v27 = 0xFFFFDE0000000020uLL;
      }
      if ( (HIWORD(*(_DWORD *)(v27 + 48 * v19)) & 0xC0) == 0xC0 )
      {
        v69 = *(_DWORD *)(v27 + 48 * v19);
        BYTE2(v69) = ((_BYTE)v9 << 6) | BYTE2(v69) & 0x3F;
        *(_DWORD *)(v27 + 48 * v19) = v69;
      }
      if ( v34 != 17 )
      {
        MiUnlockPage(48 * v19 - 0x220000000000LL, v34);
        v27 = 0xFFFFDE0000000020uLL;
      }
    }
    if ( v9 == (unsigned __int8)BYTE2(*(_DWORD *)(v27 + 48 * v19)) >> 6 )
    {
      ValidPte = (v19 << 12) ^ (v63 ^ (v19 << 12)) & 0xFFF0000000000FFFuLL;
    }
    else
    {
      v8 &= 7u;
      if ( BYTE2(*(_DWORD *)(v27 + 48 * v19)) < 0x40u )
      {
        v8 |= 8u;
      }
      else if ( (HIWORD(*(_DWORD *)(v27 + 48 * v19)) & 0xC0) == 0x80 )
      {
        v8 |= 0x18u;
      }
      ValidPte = MiMakeValidPte(v7, v19, v8 | 0xA0000000);
    }
LABEL_54:
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v7 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v7, ValidPte, 128);
    }
    v28 = v62;
    v6 = 0LL;
    v21 = a5;
    v24 = v61;
    *(_QWORD *)v7 = ValidPte;
    v27 = 0xFFFFDE0000000020uLL;
    goto LABEL_56;
  }
  if ( (*(_QWORD *)(v30 + 40) & 0x10000000000LL) == 0 )
  {
    v33 = (__int64)(*(_QWORD *)(48 * v19 - 0x21FFFFFFFFF8LL) << 25) >> 16;
    if ( v33 >= 0xFFFFF68000000000uLL
      && v33 <= 0xFFFFF6FFFFFFFFFFuLL
      && (*(_QWORD *)(v30 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
      && ((*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL) & 0x200000) == 0
       || (*(_QWORD *)(48 * v19 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) != 0
       || !(unsigned __int16)*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL))
      && (*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL) & 0x80000) == 0 )
    {
      PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(48 * v19 - 0x220000000000LL);
      if ( PageTablePfnBuddyRaw != v46 )
      {
        v41 = -1073741800;
        goto LABEL_111;
      }
    }
    goto LABEL_45;
  }
  v70 = 0;
  v59 = 0;
  if ( (unsigned int)MiGetPfnPageSizeIndexUnsynchronized(48 * v19 - 0x220000000000LL, &v70, &v59) != 3 && v70 == 6 )
  {
    v27 = 0xFFFFDE0000000020uLL;
    goto LABEL_45;
  }
  v41 = -1073741800;
LABEL_110:
  v45 = 0xFFFFF68000000000uLL;
LABEL_111:
  v47 = a2 - v18;
  if ( a2 != v18 )
  {
    v48 = (__int64)((v7 << 25) + ((v18 - a2) << 28) - (v45 << 25)) >> 16;
    v49 = MiVaToFlushVm(v48);
    MiClearMappingAndDereferenceIoSpace(v48, v47);
    v50 = KeGetCurrentIrql();
    if ( v50 < 2u )
    {
      v51 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v51, 2);
      }
    }
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v49, *((_DWORD *)ProcessorFlushList + 3), 8, 1);
    MiInsertTbFlushEntry(v53, v48, v47, 0);
    MiFlushTbList(ProcessorFlushList, v54, v55);
    MiReleaseProcessorFlushList();
    if ( v50 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
      }
      __writecr8(v50);
    }
  }
  return (unsigned int)v41;
}
