/*
 * XREFs of MmSetAddressRangeModifiedEx
 * Callers:
 *     CcFlushCacheOneRange
 *     CcPurgeAndClearCacheSection
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 *     MmSetAddressRangeModified
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiGetMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiLockWorkingSetOptimal
 *     MiMakeProtectionMask
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiSanitizeShadowPxe
 *     MiUnlockWorkingSetOptimal
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 *     qsort
 */

__int64 __fastcall MmSetAddressRangeModifiedEx(unsigned __int64 a1, __int64 a2, int a3)
{
  unsigned __int8 v4; // r13
  int v5; // edi
  unsigned int v6; // r12d
  __int64 v7; // r15
  unsigned __int64 *v8; // r14
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 MultiplexedVm; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rbp
  __int64 v18; // r12
  ULONG_PTR v19; // rdi
  int v20; // ebx
  __int64 *ProcessorFlushList; // rax
  int v22; // eax
  __int64 v23; // rbx
  unsigned __int64 v24; // rdi
  int i; // ebp
  __int64 v26; // r9
  __int64 v27; // r10
  __int64 v28; // rax
  unsigned __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 *v32; // r10
  __int64 v34; // rdx
  int v35; // r9d
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+30h] [rbp-68h]
  unsigned __int64 v42; // [rsp+40h] [rbp-58h]
  unsigned __int64 v43; // [rsp+A0h] [rbp+8h]
  int ProtectionMask; // [rsp+A8h] [rbp+10h]
  int v45; // [rsp+B0h] [rbp+18h] BYREF
  int v46; // [rsp+B8h] [rbp+20h]

  v45 = a3;
  LOBYTE(v45) = 0;
  v4 = 0;
  ProtectionMask = MiMakeProtectionMask(4u);
  v5 = ProtectionMask;
  v6 = 0;
  v7 = 0LL;
  v8 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v40 = (((a1 + v9 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v43 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v10 = 0LL;
  v42 = MiLockWorkingSetOptimal((__int64)&unk_140E3D800, (unsigned __int64)v8, (unsigned __int8 *)&v45);
  MultiplexedVm = MiGetMultiplexedVm(v11, a1 & 0xFFFFFFFFFFFFF000uLL);
  v13 = v40;
  v41 = MultiplexedVm;
  v14 = a1 & 0xFFFFFFFFFFFFF000uLL;
  do
  {
    v15 = *v8;
    if ( (*v8 & 1) != 0 )
    {
      v46 = 0;
      v16 = 0LL;
      v17 = 48 * ((v15 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v17 + 24) < 0 );
      }
      v18 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
      if ( (*(_BYTE *)(v17 + 34) & 0x10) == 0 || (*(_DWORD *)(v17 + 16) & 0x400LL) == 0 )
      {
        v16 = MiCaptureDirtyBitToPfn(v17);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v16 )
      {
        MiReleasePageFileInfo(v18, v16, 0);
      }
      v5 = ProtectionMask;
      if ( ProtectionMask == 2 && (v15 & 0x800) != 0 )
      {
        v10 = (v15 >> 12 << 12) ^ ((v15 >> 12 << 12) ^ v10) & 0xFFF0000000000FFFuLL;
        MiWriteValidPteNewProtection((ULONG_PTR)v8, v10);
        if ( ((MiFlags & 0x100) != 0 || (MiFlags & 0x200) != 0)
          && (LOBYTE(v37) = MI_TIGHTER_PERMISSIONS(v15, v10), !v37) )
        {
          v38 = v46;
        }
        else
        {
          v38 = 1;
        }
        if ( (v15 & 0x42) != 0 )
        {
          v4 = 1;
        }
        v6 = 0;
        if ( v38 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        if ( (v15 & 0x42) != 0 )
        {
          v6 = 0;
          v19 = v15 & 0x80FFFFFFFFFFFFBDuLL | MI_READ_PTE_LOCK_FREE((unsigned __int64)v8) & 0x7F00000000000000LL;
          v20 = 0;
          if ( MiPteInShadowRange((unsigned __int64)v8) )
          {
            v20 = MiSanitizeShadowPxe();
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v19 & 0x20) == 0 && (unsigned __int64)v8 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v8, v19, 128);
          }
          *v8 = v19;
          if ( v20 )
          {
            MiWritePteShadow((__int64)v8);
          }
          v4 = 1;
LABEL_17:
          if ( v7 )
          {
LABEL_23:
            v23 = 1LL;
            v24 = v43;
            if ( *(_DWORD *)(v7 + 8) != 1 )
            {
              v36 = *(_DWORD *)(v7 + 16);
              if ( (v36 & 4) == 0 && v43 >= 0xFFFFF68000000000uLL && v43 <= 0xFFFFF6FFFFFFFFFFuLL )
              {
                *(_DWORD *)(v7 + 16) = v36 | 4;
              }
            }
LABEL_24:
            for ( i = 0; ; i = 1 )
            {
              v26 = *(unsigned int *)(v7 + 28);
              if ( (_DWORD)v26 )
              {
                if ( (*(_DWORD *)(v7 + 16) & 2) == 0 )
                {
                  v27 = v7 + 8LL * (unsigned int)(v26 - 1);
                  v28 = *(_QWORD *)(v27 + 40);
                  if ( (v28 & 0xC00) == 0 )
                  {
                    v29 = *(_QWORD *)(v27 + 40) & 0x3FFLL;
                    if ( (v28 & 0xFFFFFFFFFFFFF000uLL) + ((v29 + 1) << 12) == v24
                      && v23 + v29 > v29
                      && v23 + v29 <= 0x3FF )
                    {
                      *(_QWORD *)(v7 + 32) += v23;
                      *(_QWORD *)(v27 + 40) = (v28 + v23) ^ ((v28 + v23) ^ v28) & 0xFFFFFFFFFFFFFC00uLL;
                      goto LABEL_43;
                    }
                    v30 = (unsigned int)(v26 - 1) + 5LL;
                    v31 = *(_QWORD *)(v7 + 8 * v30);
                    v32 = (unsigned __int64 *)(v7 + 8 * v30);
                    if ( (v31 & 0xFFFFFFFFFFFFF000uLL) == v24 + (v23 << 12) )
                    {
                      v39 = v31 & 0x3FF;
                      if ( v23 + v39 <= 0x3FF && v23 + v39 > v39 )
                      {
                        *(_QWORD *)(v7 + 32) += v23;
                        *v32 = (v31 - (v23 << 12) + v23) ^ ((v31 - (v23 << 12) + v23) ^ (v31 - (v23 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
                        goto LABEL_43;
                      }
                    }
                  }
                }
              }
              if ( (_DWORD)v26 != *(_DWORD *)(v7 + 12) )
              {
                break;
              }
              if ( i )
              {
                if ( !*(_BYTE *)(v7 + 25) )
                {
                  *(_BYTE *)(v7 + 25) = 1;
                }
                goto LABEL_43;
              }
              if ( *(_BYTE *)(v7 + 25) )
              {
                goto LABEL_43;
              }
              qsort((void *)(v7 + 40), *(unsigned int *)(v7 + 28), 8uLL, MiTbFlushSort);
              MiCompressTbFlushList(v7);
            }
            while ( v23 )
            {
              v34 = 1024LL;
              if ( (unsigned __int64)(v23 - 1) <= 0x3FF )
              {
                v34 = v23;
              }
              *(_QWORD *)(v7 + 8 * v26 + 40) = v24 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v34 - 1) & 0x3FF;
              v35 = *(_DWORD *)(v7 + 28);
              *(_QWORD *)(v7 + 32) += v34;
              v26 = (unsigned int)(v35 + 1);
              v24 += v34 << 12;
              *(_DWORD *)(v7 + 28) = v26;
              v23 -= v34;
              if ( v23 && (_DWORD)v26 == *(_DWORD *)(v7 + 12) )
              {
                goto LABEL_24;
              }
            }
LABEL_43:
            v5 = ProtectionMask;
            goto LABEL_44;
          }
          ProcessorFlushList = MiGetProcessorFlushList();
          v7 = (__int64)ProcessorFlushList;
          *((_DWORD *)ProcessorFlushList + 4) = 0;
          *((_DWORD *)ProcessorFlushList + 5) = 32;
          *ProcessorFlushList = v41;
          *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v41 + 184) & 0x800) != 0;
          if ( (*(_DWORD *)(v41 + 184) & 0xF) != 0
            || (struct _LIST_ENTRY **)v41 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            if ( (*(_DWORD *)(v41 + 184) & 0xF) == 0 )
            {
              v22 = 1;
LABEL_22:
              *(_DWORD *)(v7 + 16) &= 0xFFFFFFDB;
              *(_DWORD *)(v7 + 8) = v22;
              *(_WORD *)(v7 + 25) = 0;
              *(_DWORD *)(v7 + 28) = 0;
              *(_QWORD *)(v7 + 32) = 0LL;
              *(_QWORD *)(v7 + 40) = 0LL;
              goto LABEL_23;
            }
          }
          else
          {
            *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          }
          v22 = 0;
          goto LABEL_22;
        }
        v6 = 0;
      }
LABEL_44:
      v14 = v43;
      v13 = v40;
      goto LABEL_45;
    }
    if ( v5 == 2 && (v15 & 8) == 0 )
    {
      *v8 = v15 | 8;
    }
LABEL_45:
    v14 += 4096LL;
    ++v8;
    v43 = v14;
  }
  while ( (unsigned __int64)v8 <= v13 );
  if ( v7 )
  {
    MiFlushTbList(v7, 0xFFFFDE0000000000uLL, 0xFFFFFFFFFFLL);
    MiReleaseProcessorFlushList();
  }
  MiUnlockWorkingSetOptimal(v41, v42, v45);
  return v4;
}
