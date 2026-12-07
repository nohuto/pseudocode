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
  __int64 v21; // r9
  int StartBasePair; // eax
  int CanCombinableCharactersCombine; // eax
  char v24; // di
  char v25; // r8
  char v26; // di
  char v27; // al
  int v28; // r14d
  unsigned __int16 v29; // di
  unsigned __int16 v30; // si
  unsigned int v31; // eax
  unsigned __int8 v32; // r12
  int v33; // eax
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int16 *v38; // rax
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  char v42; // di
  char v43; // r8
  bool v44; // zf
  int StartBase; // eax
  char v46; // dl
  int v47; // eax
  int v48; // r9d
  __int64 v49; // r10
  char v50; // r9
  __int64 v51; // rax
  unsigned __int16 *v52; // r8
  int v53; // edx
  __int64 v54; // r8
  unsigned __int16 *v55; // r10
  int v56; // edx
  int v57; // eax
  __int64 v58; // r10
  int LastChar; // eax
  int v60; // r9d
  int v61; // r9d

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
          v38 = *(unsigned __int16 **)(a4 + 16);
          if ( v38 == *(unsigned __int16 **)(a4 + 8) )
          {
            return 3221227287LL;
          }
          v39 = *v38;
          *(_QWORD *)(a4 + 16) = v38 + 1;
          if ( (unsigned __int16)(v39 + 9216) > 0x3FFu )
          {
            return 3221227287LL;
          }
          a2 = v39 + ((a2 - 55287) << 10);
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
          v28 = v8 - 44032;
          if ( !NormBuffer__AppendEx(a4, (unsigned __int16)(v28 / 588 + 4352), 0, 0) )
          {
            return 3221225507LL;
          }
          v29 = v28 % 588 / 28 + 4449;
          if ( !NormBuffer__AppendEx(a4, v29, 0, 0) )
          {
            return 3221225507LL;
          }
          v30 = (unsigned __int16)(v28 % 28) != 0 ? v28 % 28 + 4519 : 0;
          if ( v30 )
          {
            if ( !NormBuffer__AppendEx(a4, v30, 0, 0) )
            {
              return 3221225507LL;
            }
            v29 = (unsigned __int16)(v28 % 28) != 0 ? v28 % 28 + 4519 : 0;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = v29;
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
      v31 = a2 - 4352;
      a2 = v8;
      if ( v31 <= 0x12 )
      {
        v52 = *(unsigned __int16 **)(a4 + 16);
        if ( v52 == *(unsigned __int16 **)(a4 + 8) )
        {
          goto LABEL_28;
        }
        v53 = *v52;
        *(_QWORD *)(a4 + 16) = v52 + 1;
        a2 = ComposeHangulLV(v8, v53);
        if ( a2 )
        {
          if ( v55 != *(unsigned __int16 **)(a4 + 8) )
          {
            v56 = *v55;
            *(_QWORD *)(a4 + 16) = v55 + 1;
            v57 = ComposeHangulLVT(a2, v56);
            if ( v57 )
            {
              goto LABEL_125;
            }
            *(_QWORD *)(a4 + 16) = v58;
          }
          goto LABEL_28;
        }
        *(_QWORD *)(a4 + 16) = v54;
LABEL_27:
        a2 = v8;
        goto LABEL_28;
      }
      if ( (unsigned int)(v8 - 4449) <= 0x14 )
      {
        if ( (unsigned int)NormBuffer__GetLastChar(a4) - 4352 <= 0x12 )
        {
          NormBuffer__RewindOutputCharacter(a4);
          v57 = ComposeHangulLV(v61, v8);
LABEL_125:
          a2 = v57;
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
          v57 = ComposeHangulLVT(v60, v8);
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
    v47 = NormBuffer__GetLastChar(a4);
    if ( !(unsigned int)Normalization__CanCombinableCharactersCombine(a1, v47, a2) )
    {
      goto LABEL_44;
    }
    NormBuffer__RewindOutputCharacter(a4);
    a2 = v48;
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
        a2 = v35;
        v36 = *(_QWORD *)(a1 + 40);
        v37 = (v35 & 0x7F) + ((unsigned __int64)*(unsigned __int8 *)((v35 >> 7) + *(_QWORD *)(a1 + 32)) << 7);
        v10 = *(_BYTE *)(v37 + v36 - 128) & 0xC0;
        v11 = *(_BYTE *)(v37 + v36 - 128) & 0x3F;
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
        v50 = *(_BYTE *)((v49 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)((v49 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        if ( !NormBuffer__AppendEx(a4, v49, v50 & 0x3F, v50 & 0xC0) )
        {
          return 3221225507LL;
        }
        v51 = *(_QWORD *)(a4 + 64);
        *(_QWORD *)(a4 + 96) = 0LL;
        *(_QWORD *)(a4 + 80) = v51 + 2;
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
          v24 = *(_BYTE *)((CanCombinableCharactersCombine & 0x7F)
                         + ((unsigned __int64)*(unsigned __int8 *)(((__int64)CanCombinableCharactersCombine >> 7)
                                                                 + *(_QWORD *)(a1 + 32)) << 7)
                         + *(_QWORD *)(a1 + 40)
                         - 128);
          v25 = v24 & 0x3F;
          v26 = v24 & 0xC0;
          v27 = NormBuffer__ReplaceLastStartBasePair(a4, CanCombinableCharactersCombine, v25, v26);
LABEL_94:
          if ( !v27 )
          {
            return 3221225507LL;
          }
          v44 = v26 == 64;
          goto LABEL_103;
        }
        goto LABEL_44;
      }
      StartBase = NormBuffer__LastStartBase(a4);
      v41 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
      if ( !v41 )
      {
        goto LABEL_44;
      }
LABEL_93:
      v42 = *(_BYTE *)((v41 & 0x7F)
                     + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v41 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                     + *(_QWORD *)(a1 + 40)
                     - 128);
      v43 = v42 & 0x3F;
      v26 = v42 & 0xC0;
      v27 = NormBuffer__ReplaceLastStartBase(a4, v41, v43, v26);
      goto LABEL_94;
    }
    LOBYTE(v18) = v11;
    if ( !NormBuffer__IsBlocked((_QWORD *)a4, v18) )
    {
      v32 = *(_BYTE *)(a4 + 92);
      if ( v32 )
      {
        if ( v32 != 63 && *(_BYTE *)(a4 + 93) != 64 )
        {
          goto LABEL_72;
        }
      }
      v33 = Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2);
      if ( v33 )
      {
        v46 = *(_BYTE *)((v33 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v33 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        *(_WORD *)(*(_QWORD *)(a4 + 80) - 2LL) = v33;
        *(_DWORD *)(a4 + 88) = v33;
        *(_BYTE *)(a4 + 93) = v46 & 0xC0;
        v44 = (v46 & 0xC0) == 64;
        *(_BYTE *)(a4 + 92) = v46 & 0x3F;
LABEL_103:
        if ( v44 )
        {
          NormBuffer__RecheckStartCombinations(a4);
        }
        return 0LL;
      }
      if ( v32 && v32 != 63 )
      {
LABEL_72:
        if ( v32 > v11 )
        {
          if ( v32 == *(_BYTE *)(a1 + 116) )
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
          else if ( v32 == *(_BYTE *)(a1 + 118) && v11 == *(_BYTE *)(a1 + 117) )
          {
LABEL_76:
            v34 = NormBuffer__LastStartBasePair(a4);
            CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(a1, v34, v8);
            if ( CanCombinableCharactersCombine )
            {
              goto LABEL_54;
            }
            goto LABEL_35;
          }
          v40 = NormBuffer__LastStartBase(a4);
          v41 = Normalization__CanCombinableCharactersCombine(a1, v40, a2);
          if ( v41 )
          {
            goto LABEL_93;
          }
        }
      }
    }
LABEL_35:
    LOBYTE(v21) = v10;
    v17 = NormBuffer__InsertAtBlockedLocation((_QWORD *)a4, a2, v11, v21);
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
