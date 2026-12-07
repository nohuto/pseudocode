/*
 * XREFs of MiScrubLargePage
 * Callers:
 *     MiScrubLargePageRegions
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MiBeginPageAccessor
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetPfnPageSizeIndex
 *     MiGetUltraMapping
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPreparePageAccessor
 *     MiRemoveFaultNode
 *     MiSafeLockPage
 *     MiScrubInterrupted
 *     MiScrubPage
 *     MiStopPageAccessor
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockPage
 *     MiUpdatePageMoveInProgressInternal
 *     MiWriteLargePte
 *     MiZeroPageWorkMapping
 *     MmMarkPhysicalMemoryAsBad
 */

__int64 __fastcall MiScrubLargePage(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  unsigned int v3; // r13d
  unsigned int v5; // r14d
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  char v9; // r12
  __int64 v10; // rbx
  unsigned __int64 UltraMapping; // r15
  int v12; // r8d
  unsigned __int64 v13; // rsi
  __int64 *v14; // rsi
  ULONG_PTR ValidPte; // rbx
  __int64 v16; // rax
  ULONG_PTR v17; // rbx
  unsigned __int64 v18; // r12
  char v19; // al
  __int64 v20; // rcx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r12
  int v24; // eax
  char v25; // r15
  signed __int32 v27[8]; // [rsp+0h] [rbp-258h] BYREF
  char v28; // [rsp+30h] [rbp-228h]
  int v29; // [rsp+34h] [rbp-224h]
  unsigned int v30; // [rsp+38h] [rbp-220h]
  __int64 v31; // [rsp+40h] [rbp-218h]
  unsigned __int64 v32; // [rsp+48h] [rbp-210h] BYREF
  __int64 v33; // [rsp+50h] [rbp-208h]
  __int64 *v34; // [rsp+58h] [rbp-200h]
  __int64 v35; // [rsp+60h] [rbp-1F8h]
  ULONG_PTR v36; // [rsp+68h] [rbp-1F0h]
  __int64 v37; // [rsp+70h] [rbp-1E8h] BYREF
  unsigned int v38; // [rsp+78h] [rbp-1E0h]
  unsigned __int64 v39; // [rsp+80h] [rbp-1D8h]
  _BYTE *v40; // [rsp+88h] [rbp-1D0h]
  __int64 *v41; // [rsp+90h] [rbp-1C8h]
  __int64 v42; // [rsp+98h] [rbp-1C0h]
  ULONG_PTR v43; // [rsp+A0h] [rbp-1B8h]
  _DWORD *v44; // [rsp+A8h] [rbp-1B0h]
  ULONG_PTR v45; // [rsp+B0h] [rbp-1A8h]
  _BYTE v46[24]; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-180h] BYREF
  __int64 *v48; // [rsp+1E0h] [rbp-78h]
  unsigned __int64 v49; // [rsp+1E8h] [rbp-70h]
  unsigned __int64 v50; // [rsp+1F0h] [rbp-68h]
  char v51; // [rsp+206h] [rbp-52h]

  v3 = a3;
  v30 = a3;
  v36 = a2;
  v35 = a1;
  v42 = a1;
  v43 = a2;
  v38 = a3;
  v5 = 0;
  v37 = 0LL;
  v32 = 0LL;
  v29 = 0;
  v31 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  CurrentThread = KeGetCurrentThread();
  v7 = a3;
  v34 = &MiPageSizes[a3];
  v33 = *v34;
  v40 = v46;
  memset_0(v46, 0, 0x148uLL);
  MiPreparePageAccessor((__int64)v46);
  v51 = 1;
  v44 = (_DWORD *)&CurrentThread[1].SwapListEntry + 3;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x100u;
  v8 = 48 * a2 - 0x220000000000LL;
  v39 = v8;
  v9 = MiSafeLockPage(a2);
  if ( v9 != 17 )
  {
    if ( (*(_BYTE *)(v8 + 34) & 7u) > 1
      || (unsigned int)MiGetPfnPageSizeIndex(48 * a2 - 0x220000000000LL) != v3
      || *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) != v31 )
    {
      goto LABEL_42;
    }
    if ( (unsigned __int16)*(_DWORD *)(v8 + 32) )
    {
      KeBugCheckEx(0x4Eu, 0x8DuLL, a2, *(unsigned int *)(v8 + 32), *(_QWORD *)(v8 + 8));
    }
    if ( ((*(_BYTE *)(v8 + 34) & 7) != 0
       || (v10 = *(_QWORD *)(v31 + 16) + 57216LL * (unsigned int)MI_NODE_FROM_PFN(48 * a2 - 0x220000000000LL),
           MiUpdatePageMoveInProgressInternal(v10, v3, 1, 0),
           MiUnlinkFreeOrZeroedPage(a2, 0LL, 0),
           MiInsertPageInFreeOrZeroedList(a2, 66),
           MiUpdatePageMoveInProgressInternal(v10, v3, 0, 0),
           _InterlockedOr(v27, 0),
           (*(_BYTE *)(v8 + 34) & 7) == 1))
      && (unsigned int)MiBeginPageAccessor((unsigned __int64)v46, v3, 48 * a2 - 0x220000000000LL, 0) )
    {
      v41 = &v47;
      UltraMapping = MiGetUltraMapping(32 * v7 + v35 + 48, v3, *v34, 4);
      v49 = UltraMapping;
      v50 = UltraMapping + (v33 << 12) - 1;
      v12 = MiMakeProtectionPfnCompatible(4, 48 * a2 - 0x220000000000LL) | 0xA0000000;
      if ( v3 > 1 )
      {
        v14 = (__int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v48 = v14;
        ValidPte = MiMakeValidPte((unsigned __int64)v14, v36, v12);
        v16 = 8 * v33;
        v31 = 8 * v33;
        v34 = &v14[v33];
        if ( v14 < v34 )
        {
          do
          {
            v45 = ValidPte;
            if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v14 >= 0xFFFFF6C000000000uLL )
            {
              MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v14, ValidPte, 128);
            }
            *v14 = ValidPte;
            ValidPte = ((ValidPte & 0xFFFFFFFFFFFFF000uLL) + 4096) ^ (((ValidPte & 0xFFFFFFFFFFFFF000uLL) + 4096) ^ ValidPte) & 0xFFF0000000000FFFuLL;
            ++v14;
          }
          while ( v14 < v34 );
          v3 = v30;
          v16 = v31;
        }
        v13 = (unsigned __int64)v14 - v16;
      }
      else
      {
        v13 = MiWriteLargePte(UltraMapping, a2, v3, v12 | 0x4000000u);
        v48 = (__int64 *)v13;
      }
      v31 = v13;
      MiUnlockPage(v8, v9);
      v30 = 0;
      v29 = 0;
      v17 = v8;
      v34 = (__int64 *)v8;
      v18 = v8 + 48 * v33;
      v37 = v18;
      while ( 1 )
      {
        v33 = UltraMapping;
        if ( v8 >= v18 )
        {
          v24 = v30;
          v23 = (__int64)v40;
          goto LABEL_34;
        }
        v29 = MiScrubPage(v35, v8, UltraMapping, 0);
        LODWORD(v32) = MiScrubInterrupted(v35);
        v19 = MiSafeLockPage(v36);
        v28 = v19;
        v20 = *v41;
        v21 = v29;
        if ( (*v41 & 2) != 0 )
        {
          v21 = 0;
        }
        v29 = v21;
        v22 = v20 & 1;
        if ( v22 || (_DWORD)v32 || v21 < 0 )
        {
          break;
        }
        MiUnlockPage(v17, v19);
        v8 += 48LL;
        v39 = v8;
        UltraMapping += 4096LL;
      }
      if ( !v22 )
      {
        MiStopPageAccessor(v17, 0, 0LL);
        MiZeroPageWorkMapping(v3, v13, 0);
        v19 = v28;
      }
      if ( v19 != 17 )
      {
        MiUnlockPage(v17, v19);
      }
      v23 = (__int64)v40;
      MiRemoveFaultNode((__int64)v40, 0);
      v24 = 1;
LABEL_34:
      if ( !v24 )
      {
        v25 = MiSafeLockPage(v36);
        if ( (*v41 & 1) == 0 )
        {
          MiStopPageAccessor(v17, 0, 0LL);
          MiZeroPageWorkMapping(v3, v13, 0);
        }
        if ( v25 != 17 )
        {
          MiUnlockPage(v17, v25);
        }
        MiRemoveFaultNode(v23, 0);
      }
      if ( v29 < 0 )
      {
        v37 = 4096LL;
        v32 = (0xAAAAAAAAAAAAB000uLL * ((__int64)(v8 + 0x220000000000LL) >> 4)) | 1;
        MmMarkPhysicalMemoryAsBad((int *)&v32, &v37);
      }
    }
    else
    {
LABEL_42:
      MiUnlockPage(48 * a2 - 0x220000000000LL, v9);
    }
  }
  *v44 &= ~0x100u;
  LOBYTE(v5) = v29 >= 0;
  return v5;
}
