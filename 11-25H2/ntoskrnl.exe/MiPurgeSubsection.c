/*
 * XREFs of MiPurgeSubsection
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiDeleteSubsectionPages
 *     MiPurgeImageSection
 *     MmPurgeSection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangingSubsectionProtos
 *     MiChargeCommit
 *     MiCheckProtoPtePageState
 *     MiDeleteSectionCluster
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeDemandZeroPte
 *     MiMakeGlobalSubsectionPte
 *     MiPurgeValidPage
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSubsectionProtosCreated
 *     MiUnlockProtoPoolPage
 *     MiWaitForPageWriteCompletion
 */

void __fastcall MiPurgeSubsection(__int64 *BugCheckParameter2, __int64 a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v9; // r9
  unsigned __int64 v11; // r15
  unsigned __int16 *v12; // r11
  char v13; // al
  int v14; // ecx
  ULONG_PTR v15; // rsi
  unsigned int v16; // r14d
  unsigned __int64 BugCheckParameter4; // rbx
  unsigned __int64 v18; // rbx
  unsigned __int64 *v19; // rdx
  __int64 v20; // rbx
  int v21; // r8d
  unsigned __int64 v22; // rax
  char v23; // r9
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rbx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // r14
  unsigned int v30; // edi
  PVOID v31; // rcx
  unsigned __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int i; // ecx
  char v35; // al
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+30h] [rbp-A8h]
  _QWORD *v40; // [rsp+38h] [rbp-A0h]
  __int64 v41; // [rsp+48h] [rbp-90h]
  _OWORD v42[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v43; // [rsp+90h] [rbp-48h]
  int v45; // [rsp+E8h] [rbp+10h]
  int v46; // [rsp+F0h] [rbp+18h]
  unsigned __int8 v47; // [rsp+F8h] [rbp+20h] BYREF

  v5 = *BugCheckParameter2;
  v6 = a5;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  *(_OWORD *)a5 = 0LL;
  v9 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  v11 = a2;
  v41 = v5;
  v12 = (unsigned __int16 *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v5 + 60) & 0x3FF));
  v13 = *(_BYTE *)(v5 + 62);
  v39 = (__int64)v12;
  if ( (v13 & 0xC) == 0 )
  {
    v14 = 0;
LABEL_5:
    v46 = v14;
    goto LABEL_6;
  }
  LOBYTE(v14) = 1;
  v46 = 1;
  if ( (v13 & 0xC) == 8 )
  {
    v14 = 3;
    goto LABEL_5;
  }
LABEL_6:
  v47 = 17;
  v40 = 0LL;
  v15 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v16 = 1;
    v45 = 1;
  }
  else
  {
    v45 = 0;
    v16 = 0;
    if ( (v14 & 1) != 0 )
    {
      MiChangingSubsectionProtos(BugCheckParameter2, 32, (__int64)v42);
      goto LABEL_31;
    }
  }
  while ( 1 )
  {
    v25 = 0xFFFFFFFFFFLL;
    while ( 1 )
    {
      if ( v11 >= a3 )
      {
        goto LABEL_94;
      }
      if ( (v11 & 0xFFF) != 0 )
      {
        if ( v47 != 17 )
        {
          break;
        }
      }
      else if ( v47 != 17 )
      {
        MiUnlockProtoPoolPage(v15, v47);
      }
      v37 = MiCheckProtoPtePageState(v5, v11, v16, &v47);
      v12 = (unsigned __int16 *)v39;
      v15 = v37;
      v40 = (_QWORD *)v37;
      v25 = 0xFFFFFFFFFFLL;
      if ( v37 )
      {
        break;
      }
      v11 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    if ( (a4 & 4) != 0 )
    {
      break;
    }
    if ( (unsigned __int64)((__int64)(a3 - v11) >> 3) < 0x10 )
    {
      break;
    }
    if ( ((4096 - (v11 & 0xFFF)) & 0xFFFFFFF8) < 0x80 )
    {
      break;
    }
    v32 = *(_QWORD *)v11;
    if ( (*(_QWORD *)v11 & 0xC01LL) != 0x800 )
    {
      break;
    }
    if ( qword_140E2DE00 )
    {
      if ( (v32 & 0x10) != 0 )
      {
        v32 &= ~0x10uLL;
      }
      else
      {
        v32 &= ~qword_140E2DE00;
      }
    }
    v33 = (v32 >> 12) & 0xFFFFFFFFFFLL;
    if ( (v33 & 0xF) != 0 )
    {
      break;
    }
    a2 = v33 + 1;
    for ( i = 1; i < 0x10uLL; ++i )
    {
      if ( ((*(_QWORD *)(v11 + 8LL * i) >> 12) & 0xFFFFFFFFFFLL) != a2 )
      {
        goto LABEL_37;
      }
      ++a2;
    }
    v38 = MiDeleteSectionCluster(v12, (__int64 *)v11, a4);
    if ( !v38 )
    {
      break;
    }
    *(_QWORD *)v6 += v38;
    v11 += 8 * v38;
    v15 = (ULONG_PTR)v40;
LABEL_31:
    v12 = (unsigned __int16 *)v39;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_37:
      v26 = *(_QWORD *)v11;
      v27 = *(_QWORD *)v11;
      if ( (*(_QWORD *)v11 & 1) != 0 )
      {
        goto LABEL_44;
      }
      if ( (*(_QWORD *)v11 & 0xC00LL) != 0x800 )
      {
        BugCheckParameter4 = *(_QWORD *)v11;
LABEL_58:
        if ( (BugCheckParameter4 & 0x400) != 0 )
        {
          goto LABEL_63;
        }
        if ( (a4 & 2) != 0 )
        {
          a2 = BugCheckParameter4;
          if ( ((BugCheckParameter4 & 4) != 0 || (BugCheckParameter4 & 2) != 0) && BugCheckParameter4 )
          {
            MiReleasePageFileInfo(v39, BugCheckParameter4, 1);
            v6 = a5;
            v11 += 8LL;
            v5 = v41;
            goto LABEL_29;
          }
        }
        else if ( (a4 & 4) != 0 )
        {
          if ( BugCheckParameter4 != MiMakeDemandZeroPte(24, a2, v25, v9) )
          {
            MiReleasePageFileSpace(v39, BugCheckParameter4, 1);
            *(_QWORD *)v11 = MiMakeGlobalSubsectionPte((__int64)BugCheckParameter2, v11);
          }
        }
        else if ( (BugCheckParameter4 & 0x800) == 0 && BugCheckParameter4 )
        {
          KeBugCheckEx(0xDEu, 4uLL, (ULONG_PTR)BugCheckParameter2, v11, BugCheckParameter4);
        }
LABEL_63:
        v6 = a5;
        v11 += 8LL;
        v5 = v41;
LABEL_29:
        v15 = (ULONG_PTR)v40;
LABEL_30:
        v16 = v45;
        goto LABEL_31;
      }
      if ( !v26 || !qword_140E2DE00 || (v26 & qword_140E2DE00) != 0 )
      {
        v27 = *(_QWORD *)v11;
        if ( qword_140E2DE00 )
        {
          if ( (v26 & 0x10) != 0 )
          {
            v27 = v26 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v27 = v26 & ~qword_140E2DE00;
          }
        }
LABEL_44:
        v25 = 0xFFFFFFFFFFLL;
        v28 = (v27 >> 12) & 0xFFFFFFFFFFLL;
        if ( v28 <= qword_140E2DE60 && (*(_QWORD *)(48 * v28 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          break;
        }
      }
    }
    v29 = 48 * v28 - 0x220000000000LL;
    v30 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v30 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v30);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v29 + 24) < 0 );
    }
    if ( *(_QWORD *)v11 == v26 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v31 = qword_140E30208;
  if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v29 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v29 = MiLockSpecialPurposeMemoryCachedPage(v29, 0);
  }
  BugCheckParameter4 = *(_QWORD *)v11;
  if ( !v29 )
  {
    goto LABEL_58;
  }
  if ( (BugCheckParameter4 & 1) != 0 )
  {
    v6 = a5;
    if ( (a4 & 2) != 0 )
    {
      MiPurgeValidPage((__int64)v31, *(_QWORD *)v11, a5);
      _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v5 = v41;
      v11 += 8LL;
      v15 = (ULONG_PTR)v40;
      goto LABEL_30;
    }
    goto LABEL_131;
  }
  if ( (BugCheckParameter4 & 0x400) != 0
    || (*(_BYTE *)(v29 + 16) & 1) != 0
    || (*(_QWORD *)(v29 + 8) | 0x8000000000000000uLL) != v11
    || (a2 = *(_QWORD *)(v29 + 16), (a4 & 6) == 0 && (a2 & 0x400) == 0) )
  {
    KeBugCheckEx(0xDEu, 1uLL, v11, *(_QWORD *)(v29 + 8), *(_QWORD *)v11);
  }
  if ( qword_140E2DE00 )
  {
    if ( (BugCheckParameter4 & 0x10) != 0 )
    {
      BugCheckParameter4 &= ~0x10uLL;
    }
    else
    {
      BugCheckParameter4 &= ~qword_140E2DE00;
    }
  }
  v18 = BugCheckParameter4 >> 12;
  if ( (a4 & 4) != 0 && (((a2 & 0x400) != 0) & (unsigned __int8)~(*(_BYTE *)(v29 + 34) >> 4)) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_63;
  }
  if ( (a4 & 2) == 0 )
  {
    v6 = a5;
    if ( (*(_BYTE *)(v29 + 34) & 0x10) != 0 )
    {
      if ( (a4 & 1) == 0 )
      {
        goto LABEL_131;
      }
      *(_BYTE *)(a5 + 10) = 1;
    }
    if ( !(unsigned __int16)*(_DWORD *)(v29 + 32) )
    {
      v35 = v46;
      goto LABEL_90;
    }
    if ( (a4 & 8) == 0 )
    {
      if ( (((a4 & 4) == 0) & (*(_BYTE *)(v29 + 34) >> 3)) != 0 )
      {
        v15 = (ULONG_PTR)v40;
        v5 = v41;
        MiWaitForPageWriteCompletion(v29, v41, (ULONG_PTR)v40, v47);
        goto LABEL_104;
      }
      v35 = v46;
      if ( !v46 )
      {
        goto LABEL_13;
      }
      *(_BYTE *)(v6 + 9) = 1;
LABEL_90:
      if ( (v35 & 2) != 0 )
      {
        *(_BYTE *)(v6 + 9) = 1;
      }
      goto LABEL_13;
    }
LABEL_131:
    _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(v6 + 8) = 1;
    goto LABEL_93;
  }
LABEL_13:
  if ( (a4 & 4) != 0 && (unsigned __int16)*(_DWORD *)(v29 + 32) && (*(_DWORD *)(v29 + 16) & 0x400LL) == 0 )
  {
    v39 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v29 + 40) >> 43) & 0x3FFLL));
    MiChargeCommit(v39, 1uLL, 4);
  }
  v19 = (unsigned __int64 *)(v11 + 8);
  v20 = (unsigned int)v18 & 0xFFFFFFF0;
  v21 = 8;
  if ( v11 + 8 < a3 )
  {
    while ( ((unsigned __int16)v19 & 0xFFF) != 0 )
    {
      v22 = *v19;
      if ( (*v19 & 1) == 0 && (*v19 & 0xC00) == 0x800 )
      {
        if ( qword_140E2DE00 )
        {
          if ( (v22 & 0x10) != 0 )
          {
            v22 &= ~0x10uLL;
          }
          else
          {
            v22 &= ~qword_140E2DE00;
          }
        }
        if ( ((v22 >> 12) & 0xFFFFFFF0) == v20 )
        {
          v23 = 1;
          goto LABEL_24;
        }
      }
      if ( !--v21 )
      {
        break;
      }
    }
  }
  v23 = 0;
LABEL_24:
  v24 = MiDeleteTransitionPte((__int64 *)v11, v29, 0x11u, v23);
  v6 = a5;
  if ( v24 == 3 && (a4 & 2) != 0 )
  {
    ++*(_QWORD *)(a5 + 32);
  }
  v5 = v41;
  ++*(_QWORD *)v6;
  if ( (*(_DWORD *)(v41 + 56) & 0xA0) != 0x80 || *(_QWORD *)(v41 + 32) )
  {
    if ( (a4 & 4) != 0 )
    {
      *(_QWORD *)v11 = MiMakeGlobalSubsectionPte((__int64)BugCheckParameter2, v11);
    }
    v11 += 8LL;
    if ( (*(_BYTE *)v6 & 0xF) == 0 )
    {
      v15 = (ULONG_PTR)v40;
      if ( (*v40 & 0xFFFFFFFFFFELL) != 0 || KeShouldYieldProcessor() )
      {
        MiUnlockProtoPoolPage((ULONG_PTR)v40, v47);
LABEL_104:
        v47 = 17;
        goto LABEL_30;
      }
    }
    goto LABEL_29;
  }
LABEL_93:
  v15 = (ULONG_PTR)v40;
LABEL_94:
  if ( v47 != 17 )
  {
    MiUnlockProtoPoolPage(v15, v47);
  }
  if ( v46 && (a4 & 2) == 0 )
  {
    MiSubsectionProtosCreated((ULONG_PTR)BugCheckParameter2, (__int64)v42, 0, *(_QWORD *)v6 != 0LL);
  }
  v36 = *(_QWORD **)(v6 + 16);
  if ( v36 )
  {
    *(_QWORD *)(v6 + 32) += MiDeleteSubsectionLargePages(BugCheckParameter2, v36, *(_QWORD *)(v6 + 24));
  }
}
