/*
 * XREFs of MiSetSystemCodeProtection
 * Callers:
 *     MiProtectKernelCfgData
 *     MiProtectSystemImage
 *     MiSetImageProtection
 *     MmProtectDriverSection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MiCaptureDirtyBitToPfn
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiInvalidPteConforms
 *     MiLockNestedPageTable
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiOffsetToProtos
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRestrictSystemCodeProtection
 *     MiSectionControlArea
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiSetSystemCodeProtection(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5)
{
  __int64 *ProcessorFlushList; // r13
  unsigned int v6; // ebp
  unsigned __int64 v8; // rsi
  unsigned int v10; // r15d
  unsigned __int64 v11; // r12
  unsigned int v12; // r14d
  unsigned __int64 v13; // rdi
  PVOID v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 ValidPte; // rbx
  int v18; // eax
  unsigned __int64 v19; // rdi
  unsigned int v20; // eax
  __int64 v21; // rbx
  unsigned int v22; // ebp
  unsigned __int64 v23; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  unsigned int *v27; // r14
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  ULONG_PTR v30; // rbx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  __int64 v33; // rdi
  unsigned int v34; // ebp
  bool v35; // zf
  volatile signed __int64 v36; // rcx
  unsigned __int64 v37; // rax
  unsigned int v38; // [rsp+30h] [rbp-98h]
  unsigned __int64 v39; // [rsp+38h] [rbp-90h]
  int v40; // [rsp+40h] [rbp-88h]
  unsigned int *v41; // [rsp+48h] [rbp-80h]
  void *v42; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-70h]
  unsigned __int64 v44; // [rsp+60h] [rbp-68h]
  unsigned __int64 v45; // [rsp+68h] [rbp-60h]
  char v47; // [rsp+D8h] [rbp+10h]
  unsigned int v49; // [rsp+E8h] [rbp+20h]

  v49 = a4;
  ProcessorFlushList = 0LL;
  v6 = a4;
  v42 = 0LL;
  v8 = a2;
  v10 = 1;
  if ( a4 != 24 && (a4 & 0x10) != 0 )
  {
    v6 = a4 & 0xFFFFFFEF;
    v40 = 1;
    v49 = a4 & 0xFFFFFFEF;
  }
  else
  {
    v40 = 0;
  }
  v11 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v11) )
  {
    return v10;
  }
  v12 = v6;
  if ( v6 == 256 )
  {
    v45 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    v41 = 0LL;
    v43 = 0LL;
  }
  else
  {
    v43 = a3;
    v45 = 0LL;
    v12 = v6 & 0xFFFFFFFE;
    v41 = 0LL;
    if ( (v6 & 5) != 5 )
    {
      v12 = v6;
    }
    if ( (int)MiMakeDriverPagesPrivate(a1, (volatile signed __int64 *)v8, a3, (v12 >> 1) & 2) < 0 )
    {
      return 0LL;
    }
  }
  v13 = 0LL;
  v39 = 0LL;
  v47 = MiLockWorkingSetShared((__int64)&unk_140E37FC0);
LABEL_24:
  while ( v8 <= a3 )
  {
    if ( !v13 )
    {
      goto LABEL_51;
    }
    if ( (v8 & 0xFFF) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList(ProcessorFlushList, v14, v15);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)&unk_140E37FC0, v13);
LABEL_51:
      v13 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v39 = v13;
      MiLockNestedPageTable((__int64)&unk_140E37FC0, v13);
    }
    if ( v8 > v43 )
    {
      v25 = v11 - *(_QWORD *)(a1 + 48);
      if ( v41 )
      {
        v27 = (unsigned int *)*((_QWORD *)v41 + 2);
        v14 = 0LL;
        v41 = v27;
        v42 = 0LL;
      }
      else
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, v14, v15);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)&unk_140E37FC0, v13);
        LOBYTE(v26) = v47;
        MiUnlockWorkingSetShared(&unk_140E37FC0, v26);
        v41 = MiOffsetToProtos(v45, v25, (unsigned __int64 *)&v42);
        v27 = v41;
        MiLockWorkingSetShared((__int64)&unk_140E37FC0);
        MiLockNestedPageTable((__int64)&unk_140E37FC0, v13);
        v14 = v42;
      }
      v28 = v27[11] - (unsigned __int64)(v27[13] & 0x3FFFFFFF) - (_QWORD)v14;
      v12 = (v27[8] >> 1) & 0x1F;
      v43 = v8 + 8 * (v28 - 1);
      if ( (v12 & 5) == 5 )
      {
        v12 &= ~1u;
      }
    }
    v19 = *(_QWORD *)v8;
    if ( a5 )
    {
      v20 = MiRestrictSystemCodeProtection(*(_QWORD *)v8, v12);
    }
    else
    {
      v20 = v12;
    }
    v38 = v20;
    if ( (v19 & 1) != 0 )
    {
      v44 = (v19 >> 12) & 0xFFFFFFFFFFLL;
      v21 = 48 * v44 - 0x220000000000LL;
      if ( *(__int64 *)(v21 + 40) >= 0 )
      {
        if ( (MiGetPagePrivilege(48 * v44 - 0x220000000000LL, 2, 0LL) & 0x40) != 0 )
        {
          if ( (v38 & 6) != 0 )
          {
            goto LABEL_41;
          }
        }
        else if ( (MiFlags & 0x8000) != 0 && (v38 & 4) != 0 && ((*(_QWORD *)(v21 + 40) >> 60) & 7) == 3 )
        {
LABEL_41:
          v10 = 0;
          break;
        }
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v21 + 24) < 0 );
        }
        *(_QWORD *)(v21 + 16) = (32LL * v38) ^ (*(_QWORD *)(v21 + 16) ^ (32LL * v38)) & 0xFFFFFFFFFFFFFC1FuLL;
        if ( v40 )
        {
          MiMarkPfnVerified(v21, 4);
        }
        v16 = 0LL;
        if ( (v19 & 0x42) != 0 )
        {
          v16 = MiCaptureDirtyBitToPfn(v21);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v16 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL)), v16, 1);
        }
        ValidPte = MiMakeValidPte(v8, v44, v38);
        if ( (v38 & 4) != 0 && (v19 & 0x42) != 0 && (v38 & 1) == 0 )
        {
          ValidPte |= 0x42uLL;
        }
        MiWriteValidPteNewProtection(v8, ValidPte);
        if ( (MiFlags & 0x100) == 0 && (MiFlags & 0x200) == 0
          || (LOBYTE(v18) = MI_TIGHTER_PERMISSIONS(v19, ValidPte), v18) )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)&unk_140E37FC0,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v11, 1LL, 0);
        }
LABEL_21:
        v6 = v49;
      }
LABEL_22:
      v8 += 8LL;
      v11 += 4096LL;
LABEL_23:
      v13 = v39;
    }
    else
    {
      if ( (v19 & 0x400) != 0 )
      {
        goto LABEL_22;
      }
      if ( (v19 & 0x800) == 0 )
      {
        if ( v19 && v6 != 256 )
        {
          *(_QWORD *)v8 = (32LL * v20) ^ (v19 ^ (32LL * v20)) & 0xFFFFFFFFFFFFFC1FuLL;
        }
        goto LABEL_22;
      }
      while ( 1 )
      {
        v29 = MI_READ_PTE_LOCK_FREE(v8);
        v6 = v49;
        v30 = v29;
        v13 = v39;
        if ( (v29 & 0x800) == 0 )
        {
          break;
        }
        if ( MiInvalidPteConforms(v29) )
        {
          if ( qword_140E2DE00 )
          {
            if ( (v30 & 0x10) != 0 )
            {
              v31 &= ~0x10uLL;
            }
            else
            {
              v31 = v30 & ~qword_140E2DE00;
            }
          }
          v32 = (v31 >> 12) & 0xFFFFFFFFFFLL;
          v33 = 48 * v32 - 0x220000000000LL;
          if ( v32 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v32 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            v34 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v34 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v34);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v33 + 24) < 0 );
            }
            if ( MI_READ_PTE_LOCK_FREE(v8) == v30 )
            {
              v14 = qword_140E30208;
              if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v33 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
              {
                v6 = v49;
                v33 = MiLockSpecialPurposeMemoryCachedPage(v33, 0);
                if ( !v33 )
                {
                  goto LABEL_23;
                }
              }
              if ( (*(_QWORD *)(v33 + 8) | 0x8000000000000000uLL) != v8
                && (*(_QWORD *)(v33 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, v8, v30, *(_QWORD *)(v33 + 8));
              }
              v6 = v49;
              v35 = v33 == 0;
              v13 = v39;
              if ( !v35 )
              {
                v36 = *(_QWORD *)v8;
                v37 = *(_QWORD *)v8;
                if ( qword_140E2DE00 )
                {
                  if ( (v36 & 0x10) != 0 )
                  {
                    v37 &= ~0x10uLL;
                  }
                  else
                  {
                    v37 = v36 & ~qword_140E2DE00;
                  }
                }
                v15 = 32LL * v38;
                v14 = (PVOID)(v15 ^ (*(_QWORD *)(48 * ((v37 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) ^ v15) & 0xFFFFFFFFFFFFFC1FuLL);
                *(_QWORD *)(48 * ((v37 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) = v14;
                *(_QWORD *)v8 = v15 ^ (v36 ^ v15) & 0xFFFFFFFFFFFFFC1FuLL;
                _InterlockedAnd64(
                  (volatile signed __int64 *)(48 * ((v37 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL),
                  0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_21;
              }
              goto LABEL_24;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
    }
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList(ProcessorFlushList, v14, v15);
    MiReleaseProcessorFlushList();
  }
  v23 = v39;
  if ( v39 )
  {
    MiUnlockPageTable((__int64)&unk_140E37FC0, v39);
  }
  LOBYTE(v23) = v47;
  MiUnlockWorkingSetShared(&unk_140E37FC0, v23);
  return v10;
}
