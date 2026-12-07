/*
 * XREFs of CmpCheckLexicographicalOrder
 * Callers:
 *     CmpCheckRegistry2
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCheckLexicographicalOrder(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        unsigned int a3)
{
  bool v3; // zf
  unsigned int v4; // ebx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 CellFlat; // rax
  __int16 v9; // cx
  WCHAR *v10; // rsi
  WCHAR *v11; // r14
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // di
  unsigned int v14; // ebp
  unsigned int v15; // r15d
  int v16; // ecx
  unsigned int v17; // ebx
  unsigned __int16 v18; // r15
  unsigned __int16 i; // bp
  WCHAR v20; // bx
  unsigned int v21; // edi
  int v22; // ecx
  WCHAR v24; // bp
  unsigned int v25; // r15d
  unsigned int v26[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-40h]
  unsigned int v28; // [rsp+98h] [rbp+20h] BYREF
  int v29; // [rsp+9Ch] [rbp+24h]

  v3 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v4 = BugCheckParameter4;
  v28 = -1;
  v29 = 0;
  v26[0] = -1;
  v26[1] = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a3, (__int64)&v28);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a3, &v28);
  }
  v7 = CellPaged;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, v26);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, (__int64)v26);
  }
  v27 = CellFlat;
  if ( !v7 || !CellFlat )
  {
    v17 = -1073741670;
    if ( !v7 )
    {
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  v9 = *(_WORD *)(CellFlat + 2) & 0x20;
  v10 = (WCHAR *)(CellFlat + 76);
  v11 = (WCHAR *)(v7 + 76);
  if ( (*(_BYTE *)(v7 + 2) & 0x20) != 0 )
  {
    v12 = *(_WORD *)(CellFlat + 72);
    v13 = *(_WORD *)(v7 + 72);
    if ( v9 )
    {
      while ( v12 && v13 )
      {
        v14 = *(unsigned __int8 *)v10;
        v10 = (WCHAR *)((char *)v10 + 1);
        v15 = *(unsigned __int8 *)v11;
        v11 = (WCHAR *)((char *)v11 + 1);
        if ( (_WORD)v14 != (_WORD)v15 )
        {
          if ( v14 >= 0x61 )
          {
            if ( v14 > 0x7A )
            {
              LOWORD(v14) = RtlUpcaseUnicodeChar(v14);
            }
            else
            {
              LOWORD(v14) = v14 - 32;
            }
          }
          if ( v15 >= 0x61 )
          {
            if ( v15 > 0x7A )
            {
              LOWORD(v15) = RtlUpcaseUnicodeChar(v15);
            }
            else
            {
              LOWORD(v15) = v15 - 32;
            }
          }
          v16 = (unsigned __int16)v14 - (unsigned __int16)v15;
          if ( (unsigned __int16)v14 != (unsigned __int16)v15 )
          {
            goto LABEL_16;
          }
        }
        --v12;
        --v13;
      }
    }
    else
    {
      for ( v12 >>= 1; v12 && v13; --v12 )
      {
        v24 = *v10++;
        v25 = *(unsigned __int8 *)v11;
        v11 = (WCHAR *)((char *)v11 + 1);
        if ( v24 != (_WORD)v25 )
        {
          if ( v24 >= 0x61u )
          {
            if ( v24 > 0x7Au )
            {
              v24 = RtlUpcaseUnicodeChar(v24);
            }
            else
            {
              v24 -= 32;
            }
          }
          if ( v25 >= 0x61 )
          {
            if ( v25 > 0x7A )
            {
              LOWORD(v25) = RtlUpcaseUnicodeChar(v25);
            }
            else
            {
              LOWORD(v25) = v25 - 32;
            }
          }
          v16 = v24 - (unsigned __int16)v25;
          if ( v24 != (unsigned __int16)v25 )
          {
            goto LABEL_16;
          }
        }
        --v13;
      }
    }
    v16 = v12 - v13;
LABEL_16:
    if ( v16 < 0 )
    {
      goto LABEL_17;
    }
LABEL_28:
    v17 = -1073741492;
    goto LABEL_48;
  }
  if ( v9 )
  {
    v18 = *(_WORD *)(CellFlat + 72);
    for ( i = *(_WORD *)(v7 + 72) >> 1; i && v18; --i )
    {
      v20 = *v11++;
      v21 = *(unsigned __int8 *)v10;
      v10 = (WCHAR *)((char *)v10 + 1);
      if ( v20 != (_WORD)v21 )
      {
        if ( v20 >= 0x61u )
        {
          if ( v20 > 0x7Au )
          {
            v20 = RtlUpcaseUnicodeChar(v20);
          }
          else
          {
            v20 -= 32;
          }
        }
        if ( v21 >= 0x61 )
        {
          if ( v21 > 0x7A )
          {
            LOWORD(v21) = RtlUpcaseUnicodeChar(v21);
          }
          else
          {
            LOWORD(v21) = v21 - 32;
          }
        }
        v22 = v20 - (unsigned __int16)v21;
        if ( v20 != (unsigned __int16)v21 )
        {
          goto LABEL_45;
        }
      }
      --v18;
    }
    v22 = i - v18;
LABEL_45:
    if ( v22 > 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_28;
  }
  if ( RtlCompareUnicodeStrings(
         (PCWCH)(CellFlat + 76),
         (unsigned __int64)*(unsigned __int16 *)(CellFlat + 72) >> 1,
         (PCWCH)(v7 + 76),
         (unsigned __int64)*(unsigned __int16 *)(v7 + 72) >> 1,
         1u) >= 0 )
  {
    goto LABEL_28;
  }
LABEL_17:
  v17 = 0;
LABEL_48:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v28);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v28);
  }
LABEL_50:
  if ( !v27 )
  {
    return v17;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, v26);
    return v17;
  }
  HvpReleaseCellFlat(BugCheckParameter3, (__int64)v26);
  return v17;
}
