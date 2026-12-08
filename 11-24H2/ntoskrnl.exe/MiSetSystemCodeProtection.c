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
  unsigned __int64 v14; // rax
  unsigned __int64 ValidPte; // rbx
  int v16; // eax
  unsigned __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // ebp
  unsigned __int64 v22; // rbx
  unsigned int *v23; // r14
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  ULONG_PTR v27; // rbx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  __int64 v30; // rdi
  unsigned int v31; // ebp
  bool v32; // zf
  volatile signed __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  unsigned int v36; // [rsp+30h] [rbp-98h]
  unsigned __int64 v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+40h] [rbp-88h]
  unsigned int *v39; // [rsp+48h] [rbp-80h]
  unsigned __int64 v40; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  unsigned __int64 v43; // [rsp+68h] [rbp-60h]
  unsigned __int8 v45; // [rsp+D8h] [rbp+10h]
  unsigned int v47; // [rsp+E8h] [rbp+20h]

  v47 = a4;
  ProcessorFlushList = 0LL;
  v6 = a4;
  v40 = 0LL;
  v8 = a2;
  v10 = 1;
  if ( a4 != 24 && (a4 & 0x10) != 0 )
  {
    v6 = a4 & 0xFFFFFFEF;
    v38 = 1;
    v47 = a4 & 0xFFFFFFEF;
  }
  else
  {
    v38 = 0;
  }
  v11 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v11) )
  {
    return v10;
  }
  v12 = v6;
  if ( v6 == 256 )
  {
    v43 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    v39 = 0LL;
    v41 = 0LL;
  }
  else
  {
    v41 = a3;
    v43 = 0LL;
    v12 = v6 & 0xFFFFFFFE;
    v39 = 0LL;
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
  v37 = 0LL;
  v45 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37EC0);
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
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)&unk_140E37EC0, v13);
LABEL_51:
      v13 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v37 = v13;
      MiLockNestedPageTable((__int64)&unk_140E37EC0, v13);
    }
    if ( v8 > v41 )
    {
      v22 = v11 - *(_QWORD *)(a1 + 48);
      if ( v39 )
      {
        v23 = (unsigned int *)*((_QWORD *)v39 + 2);
        v24 = 0LL;
        v39 = v23;
        v40 = 0LL;
      }
      else
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)&unk_140E37EC0, v13);
        MiUnlockWorkingSetShared((__int64)&unk_140E37EC0, v45);
        v39 = MiOffsetToProtos(v43, v22, &v40);
        v23 = v39;
        MiLockWorkingSetShared((_KPROCESS *)&unk_140E37EC0);
        MiLockNestedPageTable((__int64)&unk_140E37EC0, v13);
        v24 = v40;
      }
      v25 = v23[11] - (unsigned __int64)(v23[13] & 0x3FFFFFFF) - v24;
      v12 = (v23[8] >> 1) & 0x1F;
      v41 = v8 + 8 * (v25 - 1);
      if ( (v12 & 5) == 5 )
      {
        v12 &= ~1u;
      }
    }
    v17 = *(_QWORD *)v8;
    if ( a5 )
    {
      v18 = MiRestrictSystemCodeProtection(*(_QWORD *)v8, v12);
    }
    else
    {
      v18 = v12;
    }
    v36 = v18;
    if ( (v17 & 1) != 0 )
    {
      v42 = (v17 >> 12) & 0xFFFFFFFFFFLL;
      v19 = 48 * v42 - 0x220000000000LL;
      if ( *(__int64 *)(v19 + 40) >= 0 )
      {
        if ( (MiGetPagePrivilege(48 * v42 - 0x220000000000LL, 2, 0LL) & 0x40) != 0 )
        {
          if ( (v36 & 6) != 0 )
          {
            goto LABEL_41;
          }
        }
        else if ( (MiFlags & 0x8000) != 0 && (v36 & 4) != 0 && ((*(_QWORD *)(v19 + 40) >> 60) & 7) == 3 )
        {
LABEL_41:
          v10 = 0;
          break;
        }
        v20 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
        *(_QWORD *)(v19 + 16) = (32LL * v36) ^ (*(_QWORD *)(v19 + 16) ^ (32LL * v36)) & 0xFFFFFFFFFFFFFC1FuLL;
        if ( v38 )
        {
          MiMarkPfnVerified(v19, 4);
        }
        v14 = 0LL;
        if ( (v17 & 0x42) != 0 )
        {
          v14 = MiCaptureDirtyBitToPfn(v19);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v14 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL)), v14, 1);
        }
        ValidPte = MiMakeValidPte(v8, v42, v36);
        if ( (v36 & 4) != 0 && (v17 & 0x42) != 0 && (v36 & 1) == 0 )
        {
          ValidPte |= 0x42uLL;
        }
        MiWriteValidPteNewProtection(v8, ValidPte);
        if ( (MiFlags & 0x100) == 0 && (MiFlags & 0x200) == 0
          || (LOBYTE(v16) = MI_TIGHTER_PERMISSIONS(v17, ValidPte), v16) )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)&unk_140E37EC0,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v11, 1LL, 0);
        }
LABEL_21:
        v6 = v47;
      }
LABEL_22:
      v8 += 8LL;
      v11 += 4096LL;
LABEL_23:
      v13 = v37;
    }
    else
    {
      if ( (v17 & 0x400) != 0 )
      {
        goto LABEL_22;
      }
      if ( (v17 & 0x800) == 0 )
      {
        if ( v17 && v6 != 256 )
        {
          *(_QWORD *)v8 = (32LL * v18) ^ (v17 ^ (32LL * v18)) & 0xFFFFFFFFFFFFFC1FuLL;
        }
        goto LABEL_22;
      }
      while ( 1 )
      {
        v26 = MI_READ_PTE_LOCK_FREE(v8);
        v6 = v47;
        v27 = v26;
        v13 = v37;
        if ( (v26 & 0x800) == 0 )
        {
          break;
        }
        if ( MiInvalidPteConforms(v26) )
        {
          if ( qword_140E2DD00 )
          {
            if ( (v27 & 0x10) != 0 )
            {
              v28 &= ~0x10uLL;
            }
            else
            {
              v28 = v27 & ~qword_140E2DD00;
            }
          }
          v29 = (v28 >> 12) & 0xFFFFFFFFFFLL;
          v30 = 48 * v29 - 0x220000000000LL;
          if ( v29 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v29 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            v31 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v31 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v31);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v30 + 24) < 0 );
            }
            if ( MI_READ_PTE_LOCK_FREE(v8) == v27 )
            {
              if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
              {
                v6 = v47;
                v30 = MiLockSpecialPurposeMemoryCachedPage(v30, 0);
                if ( !v30 )
                {
                  goto LABEL_23;
                }
              }
              if ( (*(_QWORD *)(v30 + 8) | 0x8000000000000000uLL) != v8
                && (*(_QWORD *)(v30 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, v8, v27, *(_QWORD *)(v30 + 8));
              }
              v6 = v47;
              v32 = v30 == 0;
              v13 = v37;
              if ( !v32 )
              {
                v33 = *(_QWORD *)v8;
                v34 = *(_QWORD *)v8;
                if ( qword_140E2DD00 )
                {
                  if ( (v33 & 0x10) != 0 )
                  {
                    v34 &= ~0x10uLL;
                  }
                  else
                  {
                    v34 = v33 & ~qword_140E2DD00;
                  }
                }
                v35 = 32LL * v36;
                *(_QWORD *)(48 * ((v34 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) = v35 ^ (*(_QWORD *)(48 * ((v34 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) ^ v35) & 0xFFFFFFFFFFFFFC1FuLL;
                *(_QWORD *)v8 = v35 ^ (v33 ^ v35) & 0xFFFFFFFFFFFFFC1FuLL;
                _InterlockedAnd64(
                  (volatile signed __int64 *)(48 * ((v34 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL),
                  0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_21;
              }
              goto LABEL_24;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
    }
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( v37 )
  {
    MiUnlockPageTable((__int64)&unk_140E37EC0, v37);
  }
  MiUnlockWorkingSetShared((__int64)&unk_140E37EC0, v45);
  return v10;
}
