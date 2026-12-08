/*
 * XREFs of Normalization__NormalizeCharacter
 * Callers:
 *     Normalization__AppendDecomposedChar
 *     Normalization__Normalize
 * Callees:
 *     ComposeHangulLV
 *     ComposeHangulLVT
 *     IsHangulLV
 *     Normalization__AppendDecomposedChar
 *     Normalization__CanCombinableCharactersCombine
 *     NormBuffer__Append
 *     NormBuffer__AppendEx
 *     NormBuffer__GetLastChar
 *     NormBuffer__InsertAtBlockedLocation
 *     NormBuffer__IsBlocked
 *     NormBuffer__LastStartBase
 *     NormBuffer__LastStartBasePair
 *     NormBuffer__RecheckStartCombinations
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 *     NormBuffer__RewindOutputCharacter
 */

__int64 __fastcall Normalization__NormalizeCharacter(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  int v8; // r14d
  int v9; // edx
  char v10; // r15
  unsigned __int8 v11; // bp
  char v13; // al
  unsigned __int16 *v14; // r10
  int v15; // edx
  __int64 v16; // r10
  char v17; // al
  __int64 v18; // rdx
  unsigned __int8 v19; // r12
  char v20; // cl
  int StartBasePair; // eax
  int CanCombinableCharactersCombine; // eax
  char v23; // di
  char v24; // r8
  char v25; // di
  char v26; // al
  int v27; // r14d
  unsigned __int16 v28; // di
  unsigned __int16 v29; // si
  unsigned int v30; // eax
  unsigned __int8 v31; // r12
  int v32; // eax
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int16 *v37; // rax
  int v38; // ecx
  int v39; // eax
  int v40; // eax
  char v41; // di
  char v42; // r8
  bool v43; // zf
  int StartBase; // eax
  char v45; // dl
  int v46; // eax
  int v47; // r9d
  __int64 v48; // r10
  char v49; // r9
  __int64 v50; // rax
  unsigned __int16 *v51; // r8
  int v52; // edx
  __int64 v53; // r8
  unsigned __int16 *v54; // r10
  int v55; // edx
  int v56; // eax
  __int64 v57; // r10
  int LastChar; // eax
  int v59; // r9d
  int v60; // r9d

  while ( 1 )
  {
LABEL_1:
    v8 = a2;
    if ( !a3 )
    {
      goto LABEL_28;
    }
    while ( 1 )
    {
      switch ( a3 )
      {
        case 0xFBu:
          if ( !*(_BYTE *)(a1 + 113) )
          {
            return 3221227287LL;
          }
          v13 = NormBuffer__Append(a4, a2);
          goto LABEL_13;
        case 0xFCu:
          return 3221227287LL;
        case 0xFDu:
          return Normalization__AppendDecomposedChar(a1, a2, a4);
        case 0xFEu:
          v37 = *(unsigned __int16 **)(a4 + 16);
          if ( v37 == *(unsigned __int16 **)(a4 + 8) )
          {
            return 3221227287LL;
          }
          v38 = *v37;
          *(_QWORD *)(a4 + 16) = v37 + 1;
          if ( (unsigned __int16)(v38 + 9216) > 0x3FFu )
          {
            return 3221227287LL;
          }
          a2 = v38 + ((a2 - 55287) << 10);
          a3 = *(_BYTE *)(((__int64)a2 >> 7) + *(_QWORD *)(a1 + 32));
          goto LABEL_1;
      }
      if ( a3 != 255 )
      {
        break;
      }
      if ( a2 >= 44032 )
      {
        if ( a2 >= 55204 )
        {
          if ( (unsigned int)(v8 - 55216) <= 0x16 || (a3 = -5, (unsigned int)(v8 - 55243) <= 0x30) )
          {
            a3 = 0;
          }
          a2 = v8;
          goto LABEL_1;
        }
        if ( *(_BYTE *)(a1 + 112) == 1 )
        {
          v27 = v8 - 44032;
          if ( !NormBuffer__AppendEx(a4, (unsigned __int16)(v27 / 588 + 4352), 0, 0) )
          {
            return 3221225507LL;
          }
          v28 = v27 % 588 / 28 + 4449;
          if ( !NormBuffer__AppendEx(a4, v28, 0, 0) )
          {
            return 3221225507LL;
          }
          v29 = (unsigned __int16)(v27 % 28) != 0 ? v27 % 28 + 4519 : 0;
          if ( v29 )
          {
            if ( !NormBuffer__AppendEx(a4, v29, 0, 0) )
            {
              return 3221225507LL;
            }
            v28 = (unsigned __int16)(v27 % 28) != 0 ? v27 % 28 + 4519 : 0;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = v28;
LABEL_15:
          *(_WORD *)(a4 + 92) = 0;
          return 0LL;
        }
        a2 = v8;
        if ( !IsHangulLV(v8) )
        {
          goto LABEL_28;
        }
        v14 = *(unsigned __int16 **)(a4 + 16);
        if ( v14 == *(unsigned __int16 **)(a4 + 8) )
        {
          goto LABEL_28;
        }
        v15 = *v14;
        *(_QWORD *)(a4 + 16) = v14 + 1;
        a2 = ComposeHangulLVT(v8, v15);
        if ( a2 )
        {
          goto LABEL_28;
        }
        *(_QWORD *)(a4 + 16) = v16;
        goto LABEL_27;
      }
      v30 = a2 - 4352;
      a2 = v8;
      if ( v30 <= 0x12 )
      {
        v51 = *(unsigned __int16 **)(a4 + 16);
        if ( v51 == *(unsigned __int16 **)(a4 + 8) )
        {
          goto LABEL_28;
        }
        v52 = *v51;
        *(_QWORD *)(a4 + 16) = v51 + 1;
        a2 = ComposeHangulLV(v8, v52);
        if ( a2 )
        {
          if ( v54 != *(unsigned __int16 **)(a4 + 8) )
          {
            v55 = *v54;
            *(_QWORD *)(a4 + 16) = v54 + 1;
            v56 = ComposeHangulLVT(a2, v55);
            if ( v56 )
            {
              goto LABEL_125;
            }
            *(_QWORD *)(a4 + 16) = v57;
          }
          goto LABEL_28;
        }
        *(_QWORD *)(a4 + 16) = v53;
LABEL_27:
        a2 = v8;
        goto LABEL_28;
      }
      if ( (unsigned int)(v8 - 4449) <= 0x14 )
      {
        if ( (unsigned int)NormBuffer__GetLastChar(a4) - 4352 <= 0x12 )
        {
          NormBuffer__RewindOutputCharacter(a4);
          v56 = ComposeHangulLV(v60, v8);
LABEL_125:
          a2 = v56;
        }
LABEL_28:
        v17 = NormBuffer__Append(a4, a2);
        goto LABEL_29;
      }
      if ( (unsigned int)(v8 - 4520) <= 0x1A )
      {
        LastChar = NormBuffer__GetLastChar(a4);
        if ( IsHangulLV(LastChar) )
        {
          NormBuffer__RewindOutputCharacter(a4);
          v56 = ComposeHangulLVT(v59, v8);
          goto LABEL_125;
        }
        goto LABEL_28;
      }
      if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(v8 - 4447) > 1 )
      {
        a3 = 0;
        goto LABEL_1;
      }
      a3 = -5;
    }
    v9 = *(unsigned __int8 *)((a2 & 0x7F) + ((unsigned __int64)a3 << 7) + *(_QWORD *)(a1 + 40) - 128);
    if ( !(_BYTE)v9 )
    {
      goto LABEL_12;
    }
    v10 = v9 & 0xC0;
    v11 = v9 & 0x3F;
    if ( (v9 & 0x3F) != 0 && v11 != 63 )
    {
      break;
    }
    if ( v9 == 127 )
    {
      if ( !*(_BYTE *)(a1 + 113) )
      {
        return 3221227287LL;
      }
LABEL_12:
      v13 = NormBuffer__AppendEx(a4, a2, 0, 0);
LABEL_13:
      if ( !v13 )
      {
        return 3221225507LL;
      }
      *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
      *(_DWORD *)(a4 + 88) = a2;
      goto LABEL_15;
    }
    if ( v9 == 191 )
    {
      return Normalization__AppendDecomposedChar(a1, a2, a4);
    }
    if ( v9 != 192 )
    {
      if ( v9 != 255 || !a2 && *(_QWORD *)(a4 + 16) == *(_QWORD *)(a4 + 8) )
      {
        goto LABEL_44;
      }
      return 3221227287LL;
    }
    v46 = NormBuffer__GetLastChar(a4);
    if ( !(unsigned int)Normalization__CanCombinableCharactersCombine(a1, v46, a2) )
    {
      goto LABEL_44;
    }
    NormBuffer__RewindOutputCharacter(a4);
    a2 = v47;
  }
  if ( (v9 & 0x80) != 0 )
  {
    NormBuffer__GetLastChar(a4);
    v19 = *(_BYTE *)(a4 + 72);
    if ( !v19 || v19 == 63 || (v20 = *(_BYTE *)(a4 + 73), (v20 & 0xBF) == 0) )
    {
      v20 = *(_BYTE *)(a4 + 73);
      *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 64) + 2LL;
      *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
      *(_BYTE *)(a4 + 92) = v19;
      *(_BYTE *)(a4 + 93) = v20;
      *(_QWORD *)(a4 + 96) = 0LL;
    }
    if ( v10 == (char)0x80 || (((*(_BYTE *)(a4 + 93) | *(_BYTE *)(a4 + 92)) + 64) & 0xBF) == 0 )
    {
      LOBYTE(v18) = v11;
      NormBuffer__IsBlocked((_QWORD *)a4, v18);
      goto LABEL_35;
    }
    if ( !v19 || v19 == 63 )
    {
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
      {
        NormBuffer__RewindOutputCharacter(a4);
        a2 = v34;
        v35 = *(_QWORD *)(a1 + 40);
        v36 = (v34 & 0x7F) + ((unsigned __int64)*(unsigned __int8 *)((v34 >> 7) + *(_QWORD *)(a1 + 32)) << 7);
        v10 = *(_BYTE *)(v36 + v35 - 128) & 0xC0;
        v11 = *(_BYTE *)(v36 + v35 - 128) & 0x3F;
      }
      goto LABEL_44;
    }
    if ( !v20 )
    {
      goto LABEL_49;
    }
    if ( v20 == 64 )
    {
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
      {
        NormBuffer__RewindOutputCharacter(a4);
        v49 = *(_BYTE *)((v48 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)((v48 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        if ( !NormBuffer__AppendEx(a4, v48, v49 & 0x3F, v49 & 0xC0) )
        {
          return 3221225507LL;
        }
        v50 = *(_QWORD *)(a4 + 64);
        *(_QWORD *)(a4 + 96) = 0LL;
        *(_QWORD *)(a4 + 80) = v50 + 2;
        *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
        *(_BYTE *)(a4 + 92) = *(_BYTE *)(a4 + 72);
        *(_BYTE *)(a4 + 93) = *(_BYTE *)(a4 + 73);
        return 0LL;
      }
LABEL_49:
      if ( v19 <= v11 )
      {
        goto LABEL_44;
      }
      if ( v19 == *(_BYTE *)(a1 + 116) )
      {
        if ( v11 >= *(_BYTE *)(a1 + 114) )
        {
          if ( v11 == *(_BYTE *)(a1 + 115) )
          {
            goto LABEL_53;
          }
LABEL_44:
          v17 = NormBuffer__AppendEx(a4, a2, v11, v10);
LABEL_29:
          if ( !v17 )
          {
            return 3221225507LL;
          }
          return 0LL;
        }
      }
      else if ( v19 == *(_BYTE *)(a1 + 118) && v11 == *(_BYTE *)(a1 + 117) )
      {
LABEL_53:
        StartBasePair = NormBuffer__LastStartBasePair(a4);
        CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(a1, StartBasePair, v8);
        if ( CanCombinableCharactersCombine )
        {
LABEL_54:
          v23 = *(_BYTE *)((CanCombinableCharactersCombine & 0x7F)
                         + ((unsigned __int64)*(unsigned __int8 *)(((__int64)CanCombinableCharactersCombine >> 7)
                                                                 + *(_QWORD *)(a1 + 32)) << 7)
                         + *(_QWORD *)(a1 + 40)
                         - 128);
          v24 = v23 & 0x3F;
          v25 = v23 & 0xC0;
          v26 = NormBuffer__ReplaceLastStartBasePair(a4, CanCombinableCharactersCombine, v24, v25);
LABEL_94:
          if ( !v26 )
          {
            return 3221225507LL;
          }
          v43 = v25 == 64;
          goto LABEL_103;
        }
        goto LABEL_44;
      }
      StartBase = NormBuffer__LastStartBase(a4);
      v40 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
      if ( !v40 )
      {
        goto LABEL_44;
      }
LABEL_93:
      v41 = *(_BYTE *)((v40 & 0x7F)
                     + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v40 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                     + *(_QWORD *)(a1 + 40)
                     - 128);
      v42 = v41 & 0x3F;
      v25 = v41 & 0xC0;
      v26 = NormBuffer__ReplaceLastStartBase(a4, v40, v42, v25);
      goto LABEL_94;
    }
    LOBYTE(v18) = v11;
    if ( !NormBuffer__IsBlocked((_QWORD *)a4, v18) )
    {
      v31 = *(_BYTE *)(a4 + 92);
      if ( v31 )
      {
        if ( v31 != 63 && *(_BYTE *)(a4 + 93) != 64 )
        {
          goto LABEL_72;
        }
      }
      v32 = Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2);
      if ( v32 )
      {
        v45 = *(_BYTE *)((v32 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v32 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        *(_WORD *)(*(_QWORD *)(a4 + 80) - 2LL) = v32;
        *(_DWORD *)(a4 + 88) = v32;
        *(_BYTE *)(a4 + 93) = v45 & 0xC0;
        v43 = (v45 & 0xC0) == 64;
        *(_BYTE *)(a4 + 92) = v45 & 0x3F;
LABEL_103:
        if ( v43 )
        {
          NormBuffer__RecheckStartCombinations(a4);
        }
        return 0LL;
      }
      if ( v31 && v31 != 63 )
      {
LABEL_72:
        if ( v31 > v11 )
        {
          if ( v31 == *(_BYTE *)(a1 + 116) )
          {
            if ( v11 >= *(_BYTE *)(a1 + 114) )
            {
              if ( v11 == *(_BYTE *)(a1 + 115) )
              {
                goto LABEL_76;
              }
              goto LABEL_35;
            }
          }
          else if ( v31 == *(_BYTE *)(a1 + 118) && v11 == *(_BYTE *)(a1 + 117) )
          {
LABEL_76:
            v33 = NormBuffer__LastStartBasePair(a4);
            CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(a1, v33, v8);
            if ( CanCombinableCharactersCombine )
            {
              goto LABEL_54;
            }
            goto LABEL_35;
          }
          v39 = NormBuffer__LastStartBase(a4);
          v40 = Normalization__CanCombinableCharactersCombine(a1, v39, a2);
          if ( v40 )
          {
            goto LABEL_93;
          }
        }
      }
    }
LABEL_35:
    v17 = NormBuffer__InsertAtBlockedLocation((_QWORD *)a4, a2, v11, v10);
    goto LABEL_29;
  }
  if ( NormBuffer__AppendEx(a4, a2, v9 & 0x3F, v9 & 0xC0) )
  {
    *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
    *(_DWORD *)(a4 + 88) = a2;
    *(_BYTE *)(a4 + 92) = v11;
    *(_BYTE *)(a4 + 93) = v10;
    return 0LL;
  }
  return 3221225507LL;
}
