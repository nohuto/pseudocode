/*
 * XREFs of CmpFindNameInListWithStatus
 * Callers:
 *     CmDeleteValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpFindNameInList
 *     CmpFindValueByName
 *     CmpGetSymbolicLinkTarget
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMergeKeyValues
 *     CmQueryMultipleValueForLayeredKey
 *     CmSetValueKey
 * Callees:
 *     CmpCompareTwoCompressedNames
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindNameInListWithStatus(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        unsigned __int16 *a3,
        int a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned __int64 v7; // r15
  int v8; // r12d
  unsigned __int16 *v9; // rsi
  _DWORD *v11; // rdx
  ULONG_PTR v12; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int i; // r13d
  ULONG_PTR v18; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v20; // r14
  unsigned __int8 *v21; // r8
  int v22; // ecx
  WCHAR *v23; // r12
  unsigned __int16 j; // r15
  WCHAR v25; // bx
  unsigned int v26; // esi
  int v27; // ebx
  int v28; // eax
  unsigned __int8 *v29; // r12
  unsigned __int16 v30; // r15
  unsigned __int16 k; // r14
  WCHAR v32; // bx
  unsigned int v33; // esi
  int v34; // ebx
  unsigned __int64 v35; // [rsp+30h] [rbp-20h]
  __int64 v36; // [rsp+38h] [rbp-18h] BYREF
  __int64 v37; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 *v38; // [rsp+48h] [rbp-8h]
  unsigned int v39; // [rsp+98h] [rbp+48h]

  v37 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  v8 = a4;
  v9 = a3;
  HvpGetCellContextInitialize((__int64)&v37);
  if ( *v11 )
  {
    v12 = (unsigned int)v11[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v12, &v37);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v12, (__int64)&v37);
    }
    v35 = CellFlat;
    v7 = CellFlat;
  }
  v39 = *a2;
  v36 = 0LL;
  HvpGetCellContextInitialize((__int64)&v36);
  if ( !v14 )
  {
    v15 = -1073741772;
    *a6 = -1;
    if ( a5 )
    {
      *a5 = 0;
    }
    goto LABEL_8;
  }
  for ( i = 0; i < v14; ++i )
  {
    v18 = *(unsigned int *)(v7 + 4LL * i);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v18, &v36);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v18, (__int64)&v36);
    }
    v20 = *(unsigned __int16 *)(CellPaged + 2);
    v21 = (unsigned __int8 *)(CellPaged + 20);
    v22 = v8 & 0x10000;
    if ( (*(_BYTE *)(CellPaged + 16) & 1) != 0 )
    {
      if ( !v22 )
      {
        v23 = (WCHAR *)*((_QWORD *)v9 + 1);
        for ( j = *v9 >> 1; j && (_WORD)v20; --j )
        {
          v25 = *v23++;
          v26 = *v21++;
          v38 = v21;
          if ( v25 != (_WORD)v26 )
          {
            if ( v25 >= 0x61u )
            {
              if ( v25 > 0x7Au )
              {
                v25 = RtlUpcaseUnicodeChar(v25);
              }
              else
              {
                v25 -= 32;
              }
            }
            if ( v26 >= 0x61 )
            {
              if ( v26 > 0x7A )
              {
                LOWORD(v26) = RtlUpcaseUnicodeChar(v26);
              }
              else
              {
                LOWORD(v26) = v26 - 32;
              }
            }
            v27 = v25 - (unsigned __int16)v26;
            if ( v27 )
            {
              goto LABEL_33;
            }
            v21 = v38;
          }
          LOWORD(v20) = v20 - 1;
        }
        v27 = j - (unsigned __int16)v20;
LABEL_33:
        v7 = v35;
        v8 = a4;
        goto LABEL_34;
      }
      v28 = CmpCompareTwoCompressedNames(*((unsigned __int8 **)v9 + 1), *v9, v21, v20);
    }
    else
    {
      if ( v22 )
      {
        v29 = (unsigned __int8 *)*((_QWORD *)v9 + 1);
        v30 = *v9;
        for ( k = (unsigned __int16)v20 >> 1; k && v30; --k )
        {
          v32 = *(_WORD *)v21;
          v21 += 2;
          v33 = *v29++;
          v38 = v21;
          if ( v32 != (_WORD)v33 )
          {
            if ( v32 >= 0x61u )
            {
              if ( v32 > 0x7Au )
              {
                v32 = RtlUpcaseUnicodeChar(v32);
              }
              else
              {
                v32 -= 32;
              }
            }
            if ( v33 >= 0x61 )
            {
              if ( v33 > 0x7A )
              {
                LOWORD(v33) = RtlUpcaseUnicodeChar(v33);
              }
              else
              {
                LOWORD(v33) = v33 - 32;
              }
            }
            v34 = v32 - (unsigned __int16)v33;
            if ( v34 )
            {
              goto LABEL_65;
            }
            v21 = v38;
          }
          --v30;
        }
        v34 = k - v30;
LABEL_65:
        v27 = -v34;
        goto LABEL_33;
      }
      v28 = RtlCompareUnicodeStrings(*((PCWCH *)v9 + 1), (unsigned __int64)*v9 >> 1, (PCWCH)v21, v20 >> 1, 1u);
    }
    v27 = v28;
LABEL_34:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v36);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v36);
    }
    if ( !v27 )
    {
      v15 = 0;
      *a6 = *(_DWORD *)(v7 + 4LL * i);
      if ( a5 )
      {
        *a5 = i;
      }
      goto LABEL_8;
    }
    v14 = v39;
    v9 = a3;
  }
  v15 = -1073741772;
  *a6 = -1;
  if ( a5 )
  {
    *a5 = v14;
  }
LABEL_8:
  if ( v7 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v37);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v37);
    }
  }
  return v15;
}
