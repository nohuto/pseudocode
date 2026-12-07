/*
 * XREFs of CmpCheckLeaf
 * Callers:
 *     CmpCheckKey
 * Callees:
 *     CmpGenerateFastLeafHintForUnicodeString
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     HvIsCellAllocated
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckLeaf(ULONG_PTR BugCheckParameter3, int a2, _WORD *a3, unsigned int a4, __int64 a5)
{
  _WORD *v7; // r8
  unsigned int i; // ecx
  __int64 v9; // rbx
  ULONG_PTR v10; // rdx
  _BYTE *v11; // r15
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned __int8 *v16; // r9
  __int16 v17; // ax
  int FastLeafHintForUnicodeString; // eax
  int v19; // r14d
  unsigned int v20; // ebx
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // [rsp+30h] [rbp-20h]
  int v26; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __m128i v28; // [rsp+40h] [rbp-10h] BYREF
  char v30; // [rsp+A0h] [rbp+50h]

  v27 = 0LL;
  v30 = 0;
  v28 = 0LL;
  HvpGetCellContextInitialize((__int64)&v27);
  if ( ((*v7 - 26220) & 0xFDFF) != 0 )
  {
    return 0;
  }
  for ( i = 0; ; i = v25 + 1 )
  {
    v25 = i;
    if ( i >= (unsigned __int16)a3[1] )
    {
      return v30 != 0 ? 0x8000002A : 0;
    }
    v9 = i;
    if ( HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)&a3[4 * i + 2]) )
    {
      break;
    }
LABEL_12:
    ;
  }
  v10 = *(unsigned int *)&a3[4 * v9 + 2];
  v11 = (_BYTE *)(BugCheckParameter3 + 140);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v10, &v27);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)&v27);
  }
  v13 = CellFlat;
  if ( !CellFlat )
  {
    v20 = -1073741670;
    SetFailureLocation(a5, 0, 23, -1073741670, 0);
    return v20;
  }
  v14 = -4 - *(_DWORD *)(CellFlat - 4);
  if ( v14 < 0x4C )
  {
    goto LABEL_10;
  }
  v15 = *(unsigned __int16 *)(v13 + 72);
  if ( v15 > v14 - 76 )
  {
    goto LABEL_10;
  }
  v16 = (unsigned __int8 *)(v13 + 76);
  v17 = *(_WORD *)(v13 + 2) & 0x20;
  v28.m128i_i16[1] = *(_WORD *)(v13 + 72);
  v28.m128i_i16[0] = v15;
  v28.m128i_i64[1] = v13 + 76;
  if ( *a3 == 26732 )
  {
    if ( v17 )
    {
      FastLeafHintForUnicodeString = CmpHashCompressedComponent(v16, v15);
    }
    else
    {
      if ( (v15 & 1) != 0 )
      {
LABEL_10:
        if ( (*v11 & 1) == 0 )
        {
          goto LABEL_11;
        }
LABEL_23:
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
        goto LABEL_12;
      }
      FastLeafHintForUnicodeString = CmpHashUnicodeComponent(&v28);
    }
    goto LABEL_17;
  }
  if ( !v17 )
  {
    FastLeafHintForUnicodeString = CmpGenerateFastLeafHintForUnicodeString((unsigned __int16 *)&v28);
LABEL_17:
    v19 = FastLeafHintForUnicodeString;
    goto LABEL_18;
  }
  v26 = 0;
  v19 = 0;
  if ( v15 >= 4 )
  {
    v15 = 4;
  }
  else if ( !v15 )
  {
    goto LABEL_18;
  }
  memmove(&v26, v16, v15);
  v19 = v26;
LABEL_18:
  if ( *(_DWORD *)&a3[4 * v9 + 4] == v19 )
  {
    goto LABEL_19;
  }
  v22 = -1073741492;
  v20 = -1073741492;
  v30 = 1;
  if ( (a2 & 0x20000) == 0 && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) )
  {
    SetFailureLocation(a5, 1, 23, -1073741492, 32);
    v23 = HvpMarkCellDirty(BugCheckParameter3, a4, 0, 0);
    v20 = v23;
    if ( v23 < 0 )
    {
      v22 = v23;
      v24 = 48;
      goto LABEL_44;
    }
    *(_DWORD *)&a3[4 * v25 + 4] = v19;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
LABEL_19:
    if ( (*v11 & 1) == 0 )
    {
LABEL_11:
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v27);
      goto LABEL_12;
    }
    goto LABEL_23;
  }
  v24 = 16;
LABEL_44:
  SetFailureLocation(a5, 0, 23, v22, v24);
  if ( (*v11 & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v27);
  }
  return v20;
}
