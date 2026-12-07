/*
 * XREFs of CmQueryMultipleValueForLayeredKey
 * Callers:
 *     CmQueryMultipleValueKey
 * Callees:
 *     CmpCleanupKcbStack
 *     CmpFindNameInListWithStatus
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetValueData
 *     CmpIsValueTombstone
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     ExFreePoolWithTag
 *     Feature_2581224761__private_IsEnabledDeviceUsageNoInline
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueForLayeredKey(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  char v6; // r12
  __int64 v7; // rsi
  unsigned int v8; // r8d
  __int64 v9; // r14
  int v10; // r8d
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  __int64 v13; // rdx
  int started; // edi
  __int64 v15; // rax
  __int64 v16; // r12
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  __int16 i; // si
  __int64 KcbAtLayerHeight; // r15
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v22; // rcx
  ULONG_PTR v23; // rcx
  __int64 CellFlat; // rax
  unsigned int v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // r15d
  unsigned int v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v35; // [rsp+41h] [rbp-B7h]
  _WORD BugCheckParameter4[5]; // [rsp+42h] [rbp-B6h] BYREF
  int v37; // [rsp+4Ch] [rbp-ACh] BYREF
  size_t Size; // [rsp+50h] [rbp-A8h] BYREF
  void *Src; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-90h]
  int v42; // [rsp+6Ch] [rbp-8Ch]
  _QWORD v43[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-78h]
  __int64 v45; // [rsp+88h] [rbp-70h]
  __int64 v46; // [rsp+90h] [rbp-68h]
  _WORD v47[48]; // [rsp+98h] [rbp-60h] BYREF

  memset(v47, 0, 32);
  v47[1] = -1;
  v6 = 0;
  v7 = 0LL;
  v40 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v40 + 2);
  v43[0] = v8;
  HvpGetBinContextInitialize((_WORD *)v43 + 2);
  v9 = 0LL;
  v44 = 0LL;
  Src = 0LL;
  LOBYTE(BugCheckParameter4[0]) = 0;
  v37 = 0;
  *(_DWORD *)&BugCheckParameter4[3] = v10;
  HvpGetBinContextInitialize(&v37);
  v11 = 0;
  v12 = 0;
  v41 = 0;
  v35 = 0;
  v46 = *(_QWORD *)(v13 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v47, v46);
  if ( started < 0 )
  {
    goto LABEL_59;
  }
  CmpLockKcbStackShared((__int64)v47);
  v6 = 1;
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_59;
  }
  v15 = 0LL;
  while ( 1 )
  {
    v42 = v15;
    if ( (unsigned int)v15 >= a3 )
    {
      *a5 = v11;
      if ( a6 )
      {
        *a6 = v12;
      }
      started = -2147483643;
      if ( !v35 )
      {
        started = 0;
      }
      goto LABEL_58;
    }
    v45 = 3 * v15;
    v16 = *(_QWORD *)(a2 + 24 * v15);
    v17 = *(_WORD *)v16;
    if ( *(_WORD *)v16 )
    {
      v18 = *(_QWORD *)(v16 + 8);
      do
      {
        if ( *(_WORD *)(v18 + 2 * (((unsigned __int64)v17 - 1) >> 1)) )
        {
          break;
        }
        v17 -= 2;
        *(_WORD *)v16 = v17;
      }
      while ( v17 );
    }
    *(_DWORD *)&BugCheckParameter4[1] = -1;
    for ( i = *(_WORD *)(v46 + 66); i >= 0; --i )
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v47, i);
      if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, a1) == 1 )
      {
        break;
      }
      if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
      {
        KeyNodeForKcb = CmpGetKeyNodeForKcb(KcbAtLayerHeight, (unsigned int *)v43, 0);
        started = CmpFindNameInListWithStatus(
                    *(_QWORD *)(KcbAtLayerHeight + 32),
                    (unsigned int *)(KeyNodeForKcb + 36),
                    (unsigned __int16 *)v16,
                    0,
                    0LL,
                    &BugCheckParameter4[1]);
        v22 = *(_QWORD *)(KcbAtLayerHeight + 32);
        if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v22, (__int64)v43);
        }
        else
        {
          HvpReleaseCellPaged(v22, (unsigned int *)v43);
        }
        if ( started >= 0 )
        {
          v9 = KcbAtLayerHeight;
          v44 = KcbAtLayerHeight;
          break;
        }
        if ( started != -1073741772 )
        {
          goto LABEL_23;
        }
        if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, a1) )
        {
          break;
        }
      }
    }
    if ( *(_DWORD *)&BugCheckParameter4[1] == -1 )
    {
      break;
    }
    v23 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v23, *(unsigned int *)&BugCheckParameter4[1], &v40);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v23, *(unsigned int *)&BugCheckParameter4[1], (__int64)&v40);
    }
    v7 = CellFlat;
    v43[1] = CellFlat;
    if ( CmpIsValueTombstone(*(_QWORD *)(v9 + 32), CellFlat) )
    {
      started = -1073741772;
LABEL_29:
      v6 = 1;
      goto LABEL_59;
    }
    v25 = *(_DWORD *)(v7 + 4);
    v26 = v25 + 0x80000000;
    if ( v25 < 0x80000000 )
    {
      v26 = *(_DWORD *)(v7 + 4);
    }
    LODWORD(Size) = v26;
    v27 = (v11 + 3) & 0xFFFFFFFC;
    v28 = (v41 + 3) & 0xFFFFFFFC;
    if ( (unsigned int)Feature_2581224761__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v35 || v27 + v26 > *a5 || v27 + v26 < v27 )
      {
LABEL_49:
        v35 = 1;
        goto LABEL_50;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v9 + 32),
              *(unsigned int *)&BugCheckParameter4[1],
              v7,
              (unsigned int *)&Size,
              (__int64)&Src,
              (__int64)BugCheckParameter4,
              &BugCheckParameter4[3]) )
      {
LABEL_37:
        started = -1073741670;
        goto LABEL_29;
      }
    }
    else
    {
      v11 = (v11 + 3) & 0xFFFFFFFC;
      if ( v35 || v26 + v27 > *a5 || v26 + v27 < v27 )
      {
        goto LABEL_49;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v9 + 32),
              *(unsigned int *)&BugCheckParameter4[1],
              v7,
              (unsigned int *)&Size,
              (__int64)&Src,
              (__int64)BugCheckParameter4,
              &BugCheckParameter4[3]) )
      {
        goto LABEL_37;
      }
    }
    v26 = Size;
    memmove((void *)(a4 + v27), Src, (unsigned int)Size);
    v29 = v45;
    *(_DWORD *)(a2 + 8 * v45 + 16) = *(_DWORD *)(v7 + 12);
    *(_DWORD *)(a2 + 8 * v29 + 8) = v26;
    *(_DWORD *)(a2 + 8 * v29 + 12) = v27;
    v11 = v27 + v26;
    if ( LOBYTE(BugCheckParameter4[0]) )
    {
      ExFreePoolWithTag(Src, 0);
    }
    else
    {
      v30 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v30, (__int64)&BugCheckParameter4[3]);
      }
      else
      {
        HvpReleaseCellPaged(v30, (unsigned int *)&BugCheckParameter4[3]);
      }
    }
    Src = 0LL;
LABEL_50:
    v12 = v28 + v26;
    v41 = v28 + v26;
    v31 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v31 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v31, (__int64)&v40);
    }
    else
    {
      HvpReleaseCellPaged(v31, (unsigned int *)&v40);
    }
    v15 = (unsigned int)(v42 + 1);
    v6 = 1;
  }
  started = -1073741772;
LABEL_23:
  v6 = 1;
LABEL_58:
  v7 = 0LL;
LABEL_59:
  if ( Src )
  {
    if ( LOBYTE(BugCheckParameter4[0]) )
    {
      ExFreePoolWithTag(Src, 0);
    }
    else
    {
      v32 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v32, (__int64)&BugCheckParameter4[3]);
      }
      else
      {
        HvpReleaseCellPaged(v32, (unsigned int *)&BugCheckParameter4[3]);
      }
    }
  }
  if ( v7 )
  {
    v33 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v33, (__int64)&v40);
    }
    else
    {
      HvpReleaseCellPaged(v33, (unsigned int *)&v40);
    }
  }
  if ( v6 )
  {
    CmpUnlockKcbStack((__int64)v47);
  }
  CmpCleanupKcbStack((__int64)v47);
  return (unsigned int)started;
}
