/*
 * XREFs of CmpFindSubKeyByNameWithStatus
 * Callers:
 *     CmpCopySyncTree2
 *     CmpFindControlSet
 *     CmpFindPathByNameEx
 *     CmpFindSubKeyByName
 *     CmpMarkCurrentValueDirty
 *     CmpSyncSubKeysAfterDelete
 *     CmpWalkUnicodeStringPath
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubKeyByNameWithStatus(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  unsigned int v4; // r14d
  unsigned __int16 *v5; // r12
  ULONG_PTR v6; // r15
  unsigned int SubKeyInLeafWithStatus; // ebx
  ULONG_PTR v8; // rdx
  __int16 *CellFlat; // rax
  __int16 *v10; // rdi
  int v11; // esi
  unsigned __int16 v12; // ax
  WCHAR *v13; // rbx
  unsigned __int64 v14; // r14
  WCHAR v15; // ax
  unsigned __int16 i; // bx
  int v17; // ecx
  bool v18; // zf
  ULONG_PTR v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  const WCHAR *v22; // r8
  WCHAR *v23; // rax
  unsigned __int16 v24; // r13
  unsigned __int16 j; // r12
  WCHAR v26; // r14
  unsigned int v27; // r15d
  LONG v28; // r14d
  __int64 v29; // rax
  unsigned __int64 CellPaged; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v34[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v35[2]; // [rsp+48h] [rbp-30h] BYREF
  WCHAR *v36; // [rsp+50h] [rbp-28h]
  __m128i v37; // [rsp+58h] [rbp-20h]
  __int64 v39; // [rsp+C8h] [rbp+50h]

  v39 = a2;
  v34[0] = -1;
  v34[1] = 0;
  v4 = 0;
  BugCheckParameter4 = 0LL;
  v5 = a3;
  LODWORD(v33) = 0;
  v6 = BugCheckParameter3;
  SubKeyInLeafWithStatus = -1073741772;
  *a4 = -1;
  while ( 1 )
  {
    if ( v4 >= *(_DWORD *)(v6 + 216) )
    {
      return SubKeyInLeafWithStatus;
    }
    if ( *(_DWORD *)(a2 + 4LL * v4 + 20) )
    {
      break;
    }
LABEL_26:
    HIDWORD(BugCheckParameter4) = ++v4;
  }
  v8 = *(unsigned int *)(a2 + 4LL * v4 + 28);
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    CellFlat = (__int16 *)HvpGetCellFlat(v6, v8, v34);
  }
  else
  {
    CellFlat = (__int16 *)HvpGetCellPaged(v6, v8, (__int64)v34);
  }
  v10 = CellFlat;
  if ( CellFlat )
  {
    if ( *CellFlat == 26994 )
    {
      if ( (int)CmpFindSubKeyInRoot(v6, (__int64)CellFlat, v5, 0LL, &BugCheckParameter4) < 0 )
      {
LABEL_72:
        SubKeyInLeafWithStatus = -1073741670;
LABEL_57:
        if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v6, (__int64)v34);
        }
        else
        {
          HvpReleaseCellPaged(v6, v34);
        }
        return SubKeyInLeafWithStatus;
      }
      if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v6, (__int64)v34);
      }
      else
      {
        HvpReleaseCellPaged(v6, v34);
      }
      if ( (_DWORD)BugCheckParameter4 == -1 )
      {
        goto LABEL_25;
      }
      if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v6, (unsigned int)BugCheckParameter4, v34);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v6, BugCheckParameter4, (__int64)v34);
      }
      v10 = (__int16 *)CellPaged;
      if ( !CellPaged )
      {
        return 3221225626LL;
      }
    }
    if ( *v10 == 26732 )
    {
      v11 = 0;
      v12 = _mm_cvtsi128_si32(*(__m128i *)v5);
      v37 = *(__m128i *)v5;
      if ( v12 >= 2u )
      {
        v13 = (WCHAR *)v37.m128i_i64[1];
        v14 = (unsigned __int64)v12 >> 1;
        do
        {
          v15 = *v13;
          if ( *v13 >= 0x61u )
          {
            if ( v15 > 0x7Au )
            {
              v15 = RtlUpcaseUnicodeChar(v15);
            }
            else
            {
              v15 -= 32;
            }
          }
          ++v13;
          v11 = v15 + 37 * v11;
          --v14;
        }
        while ( v14 );
      }
      LODWORD(BugCheckParameter4) = -1;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned __int16)v10[1] )
        {
          v4 = HIDWORD(BugCheckParameter4);
          SubKeyInLeafWithStatus = -1073741772;
          goto LABEL_23;
        }
        if ( v11 == *(_DWORD *)&v10[4 * i + 4] )
        {
          v18 = (*(_BYTE *)(v6 + 140) & 1) == 0;
          v19 = *(unsigned int *)&v10[4 * i + 2];
          v35[0] = -1;
          v35[1] = 0;
          if ( v18 )
          {
            v20 = HvpGetCellPaged(v6, v19, (__int64)v35);
          }
          else
          {
            v20 = HvpGetCellFlat(v6, v19, v35);
          }
          v21 = v20;
          if ( !v20 )
          {
            goto LABEL_72;
          }
          v22 = (const WCHAR *)(v20 + 76);
          if ( (*(_BYTE *)(v20 + 2) & 0x20) != 0 )
          {
            v23 = (WCHAR *)*((_QWORD *)v5 + 1);
            v24 = *(_WORD *)(v21 + 72);
            for ( j = *v5 >> 1; j && v24; --j )
            {
              v26 = *v23++;
              v27 = *(unsigned __int8 *)v22;
              v22 = (const WCHAR *)((char *)v22 + 1);
              v36 = v23;
              v37.m128i_i64[0] = (__int64)v22;
              if ( v26 != (_WORD)v27 )
              {
                if ( v26 >= 0x61u )
                {
                  if ( v26 > 0x7Au )
                  {
                    v26 = RtlUpcaseUnicodeChar(v26);
                  }
                  else
                  {
                    v26 -= 32;
                  }
                }
                if ( v27 >= 0x61 )
                {
                  if ( v27 > 0x7A )
                  {
                    LOWORD(v27) = RtlUpcaseUnicodeChar(v27);
                  }
                  else
                  {
                    LOWORD(v27) = v27 - 32;
                  }
                }
                v28 = v26 - (unsigned __int16)v27;
                if ( v28 )
                {
                  goto LABEL_46;
                }
                v23 = v36;
                v22 = (const WCHAR *)v37.m128i_i64[0];
              }
              --v24;
            }
            v28 = j - v24;
LABEL_46:
            v6 = BugCheckParameter3;
            v5 = a3;
          }
          else
          {
            v28 = RtlCompareUnicodeStrings(
                    *((PCWCH *)v5 + 1),
                    (unsigned __int64)*v5 >> 1,
                    v22,
                    (unsigned __int64)*(unsigned __int16 *)(v20 + 72) >> 1,
                    1u);
          }
          if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v6, (__int64)v35);
          }
          else
          {
            HvpReleaseCellPaged(v6, v35);
          }
          if ( !v28 )
          {
            break;
          }
        }
      }
      v4 = HIDWORD(BugCheckParameter4);
      v29 = i;
      SubKeyInLeafWithStatus = 0;
      v17 = *(_DWORD *)&v10[4 * v29 + 2];
      LODWORD(BugCheckParameter4) = v17;
    }
    else
    {
      SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(
                                 v6,
                                 v10,
                                 v5,
                                 0LL,
                                 &BugCheckParameter4,
                                 (unsigned int *)&v33);
      if ( ((SubKeyInLeafWithStatus + 0x80000000) & 0x80000000) == 0 && SubKeyInLeafWithStatus != -1073741772 )
      {
        goto LABEL_57;
      }
      v17 = BugCheckParameter4;
    }
    if ( v17 != -1 )
    {
      SubKeyInLeafWithStatus = 0;
      *a4 = v17;
      goto LABEL_57;
    }
LABEL_23:
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v6, (__int64)v34);
    }
    else
    {
      HvpReleaseCellPaged(v6, v34);
    }
LABEL_25:
    a2 = v39;
    goto LABEL_26;
  }
  return 3221225626LL;
}
