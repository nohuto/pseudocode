/*
 * XREFs of MiOutSwapWorkingSetPte
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiClearPageFileReservation
 *     MiGetWsleContents
 *     MiInsertPageInList
 *     MiInvalidPteConforms
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReservePageFileSpaceForPage
 *     MiSanitizeShadowPxe
 *     MiSetStoreVirtualPagefileValue
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 *     MiWritePteShadow
 */

__int64 __fastcall MiOutSwapWorkingSetPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r12
  unsigned int v5; // r15d
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  char v8; // si
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  char v11; // bl
  unsigned __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 *v18; // r8
  __int64 v19; // r13
  __int64 *v20; // rcx
  __int64 v21; // rbx
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned int v27; // ebx
  char v28; // si
  ULONG_PTR v29; // rax
  unsigned __int64 v30; // rdx
  __int64 updated; // rax
  __int64 v32; // r8
  bool v33; // zf
  unsigned int v34; // eax
  unsigned __int64 v35; // [rsp+30h] [rbp-58h] BYREF
  __int64 v36; // [rsp+38h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-48h]
  unsigned __int64 v38; // [rsp+90h] [rbp+8h]
  __int64 v39; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 184);
  v36 = *(_QWORD *)(v3 + 16);
  if ( !a3 )
  {
    v5 = 0;
    v39 = *(_QWORD *)(v3 + 24);
    v6 = 0LL;
    v38 = 0LL;
    v7 = 0LL;
    v8 = 0;
    while ( 1 )
    {
LABEL_3:
      v9 = 0LL;
LABEL_4:
      v10 = MI_READ_PTE_LOCK_FREE(a2);
      v35 = v10;
      v11 = v10;
      if ( (v10 & 1) != 0 )
      {
        v12 = (v10 >> 12) & 0xFFFFFFFFFFLL;
        if ( v12 > qword_140E2DD60 || ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          return 0LL;
        }
        v9 = 48 * v12 - 0x220000000000LL;
        if ( *(__int64 *)(v9 + 40) >= 0 )
        {
          if ( (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) != a2 )
          {
            return 0LL;
          }
          v28 = 1;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v5 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v5);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v9 + 24) < 0 );
          }
          if ( (*(_BYTE *)(v9 + 34) & 8) != 0 )
          {
            goto LABEL_30;
          }
          if ( (*(_DWORD *)(v9 + 16) & 2) != 0 )
          {
            v6 = *(_QWORD *)(v9 + 16);
            v38 = v6;
            *(_QWORD *)(v9 + 16) = v6 & 0xFFFFFFFFFFFFFFFDuLL;
          }
          if ( !*(_DWORD *)(v3 + 144)
            && ((unsigned __int16)*(_DWORD *)(v9 + 32) != 1
             || (*(_DWORD *)(v36 + 184) & 0xF) == 0
             && (MiGetWsleContents(0xFFFFF68000000000uLL, (__int64)(a2 << 25) >> 16) & 0xF) == 8) )
          {
            goto LABEL_30;
          }
          if ( (v11 & 0x42) == 0 && (*(_BYTE *)(v9 + 34) & 0x10) == 0 )
          {
            if ( (*(_DWORD *)(v9 + 16) & 4) == 0 )
            {
              goto LABEL_30;
            }
            v28 = 3;
          }
          v7 = MiCaptureDirtyBitToPfn(v9);
          if ( (HIWORD(*(_DWORD *)(v9 + 32)) & 0xC0) != 0x40 )
          {
            if ( (HIWORD(*(_DWORD *)(v9 + 32)) & 0xC0) == 0x80 )
            {
              v28 |= 4u;
            }
            else if ( BYTE2(*(_DWORD *)(v9 + 32)) < 0x40u )
            {
              v28 |= 8u;
            }
          }
          if ( *(_DWORD *)(v3 + 32) == -1 )
          {
            v35 = MiSetStoreVirtualPagefileValue(v39, *(_QWORD *)(v9 + 16), 2u);
            *(_QWORD *)(v9 + 16) = v35;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v16 = *(unsigned int *)(v3 + 32);
          v8 = v28 & 0xFE;
          v13 = *(_QWORD **)v3;
          if ( (_DWORD)v16 != -1 )
          {
            v29 = v3 + 16 * v16 + 40;
            BugCheckParameter3 = v29;
            if ( (unsigned int)v16 >= 5 || !*(_DWORD *)(v29 + 8) )
            {
              goto LABEL_29;
            }
            MiReservePageFileSpaceForPage(v39, a2, 0x80u, (unsigned __int64 *)v29);
            v30 = *(_QWORD *)BugCheckParameter3;
            if ( qword_140E2DD00 && (v30 & 0x10) == 0 )
            {
              v30 &= ~qword_140E2DD00;
            }
            updated = MiUpdatePageFileHighInPte(*(_QWORD *)BugCheckParameter3, HIDWORD(v30) + 1);
            v33 = (*(_DWORD *)(v32 + 8))-- == 1;
            *(_QWORD *)v32 = updated;
            if ( v33 )
            {
              ++*(_DWORD *)(v3 + 32);
            }
            v8 |= 0x10u;
          }
        }
        else
        {
          v13 = *(_QWORD **)(v3 + 8);
          if ( !v13 )
          {
            return 0LL;
          }
        }
        v17 = v13[2];
        if ( v17 < v13[1] )
        {
          v18 = (__int64 *)(*v13 + 16 * v17);
          v19 = (__int64)(a2 << 25) >> 16;
          v20 = v18 - 2;
          if ( !v17 || *v20 + v20[1] != v19 )
          {
            v20 = (__int64 *)(*v13 + 16 * v17);
            v13[2] = v17 + 1;
            *v18 = v19;
            v18[1] = 0LL;
          }
          v20[1] += 4096LL;
          ++v13[3];
          if ( (v8 & 2) != 0 )
          {
            ++*(_QWORD *)(v3 + 136);
          }
          if ( (v8 & 4) != 0 )
          {
            ++*(_QWORD *)(v3 + 120);
          }
          else if ( (v8 & 8) != 0 )
          {
            ++*(_QWORD *)(v3 + 128);
          }
        }
        goto LABEL_29;
      }
      if ( (v10 & 0x400) != 0 )
      {
        return 0LL;
      }
      if ( (v10 & 0x800) == 0 )
      {
        break;
      }
      while ( 1 )
      {
        v23 = MI_READ_PTE_LOCK_FREE(a2);
        BugCheckParameter3 = v23;
        v24 = v23;
        if ( (v23 & 0x800) == 0 )
        {
          break;
        }
        if ( MiInvalidPteConforms(v23) )
        {
          if ( qword_140E2DD00 )
          {
            if ( (v24 & 0x10) != 0 )
            {
              v25 &= ~0x10uLL;
            }
            else
            {
              v25 = v24 & ~qword_140E2DD00;
            }
          }
          v26 = (v25 >> 12) & 0xFFFFFFFFFFLL;
          v9 = 48 * v26 - 0x220000000000LL;
          if ( v26 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            v27 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v27 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v27);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v9 + 24) < 0 );
            }
            if ( MI_READ_PTE_LOCK_FREE(a2) == BugCheckParameter3 )
            {
              if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
              {
                v9 = MiLockSpecialPurposeMemoryCachedPage(v9, 0);
                if ( !v9 )
                {
                  goto LABEL_3;
                }
              }
              if ( (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) != a2 && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, a2, BugCheckParameter3, *(_QWORD *)(v9 + 8));
              }
              if ( v9 )
              {
                if ( (*(_BYTE *)(v9 + 34) & 0x28) == 0 && (*(_QWORD *)(v9 + 16) & 2) != 0 )
                {
                  v6 = *(_QWORD *)(v9 + 16);
                  v38 = v6;
                  if ( (unsigned __int16)*(_DWORD *)(v9 + 32) || (*(_BYTE *)(v9 + 34) & 7) != 3 )
                  {
                    *(_QWORD *)(v9 + 16) &= ~2uLL;
                  }
                  else
                  {
                    MiUnlinkPageFromListEx(v9, 0);
                    *(_QWORD *)(v9 + 16) &= ~2uLL;
                    MiInsertPageInList(v9, 8u);
                  }
                }
                goto LABEL_30;
              }
              goto LABEL_4;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
    }
    if ( (v10 & 2) == 0 )
    {
      return 0LL;
    }
    v38 = v10;
    v6 = v10;
    MiClearPageFileReservation((__int64 *)&v35);
    v14 = v35;
    v36 = v35;
    if ( MiPteInShadowRange(a2) )
    {
      v34 = MiSanitizeShadowPxe(v15, (__int64)&v36);
      v14 = v36;
      v5 = v34;
    }
    *(_QWORD *)a2 = v14;
    if ( v5 )
    {
      MiWritePteShadow(a2, v14);
LABEL_29:
      if ( (v8 & 1) == 0 )
      {
        goto LABEL_31;
      }
LABEL_30:
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
LABEL_31:
    if ( v6 )
    {
      if ( (v6 & 4) != 0 )
      {
        v6 = v38 & 0xFFFFFFFFFFFFFFFBuLL;
      }
      v21 = v39;
      MiReleasePageFileInfo(v39, v6, 1);
    }
    else
    {
      v21 = v39;
    }
    if ( v7 )
    {
      MiReleasePageFileInfo(v21, v7, 1);
    }
  }
  return 0LL;
}
