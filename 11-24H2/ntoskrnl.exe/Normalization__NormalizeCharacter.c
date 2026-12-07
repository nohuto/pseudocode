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
  unsigned int v9; // eax
  int v10; // edx
  char v11; // r15
  unsigned __int8 v12; // bp
  int LastChar; // eax
  int v14; // r9d
  unsigned __int16 *v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20; // r9d
  char v21; // al
  unsigned __int16 *v23; // r8
  int v24; // edx
  __int64 v25; // r8
  unsigned __int16 *v26; // r9
  unsigned __int16 *v27; // r10
  int v28; // edx
  __int64 v29; // r10
  unsigned __int16 *v30; // r10
  int v31; // edx
  __int64 v32; // r10
  int v33; // r14d
  unsigned __int16 v34; // di
  __int64 v35; // rcx
  unsigned __int16 v36; // si
  __int64 v37; // rdx
  unsigned __int8 v38; // r12
  char v39; // dl
  unsigned __int8 v40; // r12
  int CanCombinableCharactersCombine; // eax
  char v42; // dl
  bool v43; // zf
  int StartBasePair; // eax
  int v45; // eax
  int StartBase; // eax
  int v47; // eax
  __int64 v48; // r10
  char v49; // r9
  __int64 v50; // rax
  int v51; // eax
  char v52; // di
  char v53; // r8
  char v54; // di
  char v55; // al
  int v56; // eax
  char v57; // di
  char v58; // r8
  __int64 v59; // r9
  __int64 v60; // rax
  unsigned __int64 v61; // rdx
  char v62; // al

LABEL_1:
  while ( 2 )
  {
    v8 = a2;
    if ( !a3 )
    {
      goto LABEL_36;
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
          v62 = NormBuffer__Append(a4, a2);
          goto LABEL_119;
        case 0xFCu:
          return 3221227287LL;
        case 0xFDu:
          return Normalization__AppendDecomposedChar(a1, a2, a4);
      }
      if ( a3 == 254 )
      {
        break;
      }
      if ( a3 != 255 )
      {
        v10 = *(unsigned __int8 *)((a2 & 0x7F) + ((unsigned __int64)a3 << 7) + *(_QWORD *)(a1 + 40) - 128);
        if ( !(_BYTE)v10 )
        {
LABEL_118:
          v62 = NormBuffer__AppendEx(a4, a2, 0, 0);
LABEL_119:
          if ( !v62 )
          {
            return 3221225507LL;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = a2;
          goto LABEL_57;
        }
        v11 = v10 & 0xC0;
        v12 = v10 & 0x3F;
        if ( (v10 & 0x3F) == 0 || v12 == 63 )
        {
          if ( v10 != 127 )
          {
            if ( v10 == 191 )
            {
              return Normalization__AppendDecomposedChar(a1, a2, a4);
            }
            if ( v10 == 192 )
            {
              LastChar = NormBuffer__GetLastChar(a4);
              if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, LastChar, a2) )
              {
                NormBuffer__RewindOutputCharacter(a4);
                a2 = v14;
                goto LABEL_1;
              }
            }
            else if ( v10 == 255 && (a2 || *(_QWORD *)(a4 + 16) != *(_QWORD *)(a4 + 8)) )
            {
              return 3221227287LL;
            }
            goto LABEL_97;
          }
          if ( !*(_BYTE *)(a1 + 113) )
          {
            return 3221227287LL;
          }
          goto LABEL_118;
        }
        if ( (v10 & 0x80) == 0 )
        {
          if ( !NormBuffer__AppendEx(a4, a2, v10 & 0x3F, v10 & 0xC0) )
          {
            return 3221225507LL;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = a2;
          *(_BYTE *)(a4 + 92) = v12;
          *(_BYTE *)(a4 + 93) = v11;
          return 0LL;
        }
        NormBuffer__GetLastChar(a4);
        v38 = *(_BYTE *)(a4 + 72);
        if ( !v38 || v38 == 63 || (v39 = *(_BYTE *)(a4 + 73), (v39 & 0xBF) == 0) )
        {
          v39 = *(_BYTE *)(a4 + 73);
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 64) + 2LL;
          *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
          *(_BYTE *)(a4 + 92) = v38;
          *(_BYTE *)(a4 + 93) = v39;
          *(_QWORD *)(a4 + 96) = 0LL;
        }
        if ( v11 == (char)0x80 || (((*(_BYTE *)(a4 + 92) | *(_BYTE *)(a4 + 93)) + 64) & 0xBF) == 0 )
        {
          LOBYTE(v37) = v12;
          NormBuffer__IsBlocked((_QWORD *)a4, v37);
          goto LABEL_71;
        }
        if ( !v38 || v38 == 63 )
        {
          if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
          {
            NormBuffer__RewindOutputCharacter(a4);
            a2 = v59;
            v60 = *(_QWORD *)(a1 + 40);
            v61 = (v59 & 0x7F) + ((unsigned __int64)*(unsigned __int8 *)((v59 >> 7) + *(_QWORD *)(a1 + 32)) << 7);
            v11 = *(_BYTE *)(v61 + v60 - 128) & 0xC0;
            v12 = *(_BYTE *)(v61 + v60 - 128) & 0x3F;
          }
          goto LABEL_97;
        }
        if ( v39 )
        {
          if ( v39 != 64 )
          {
            LOBYTE(v37) = v12;
            if ( NormBuffer__IsBlocked((_QWORD *)a4, v37) )
            {
LABEL_71:
              v21 = NormBuffer__InsertAtBlockedLocation((_QWORD *)a4, a2, v12, v11);
              goto LABEL_37;
            }
            v40 = *(_BYTE *)(a4 + 92);
            if ( !v40 || v40 == 63 || *(_BYTE *)(a4 + 93) == 64 )
            {
              CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(
                                                 a1,
                                                 *(_DWORD *)(a4 + 88),
                                                 a2);
              if ( CanCombinableCharactersCombine )
              {
                v42 = *(_BYTE *)((CanCombinableCharactersCombine & 0x7F)
                               + ((unsigned __int64)*(unsigned __int8 *)(((__int64)CanCombinableCharactersCombine >> 7)
                                                                       + *(_QWORD *)(a1 + 32)) << 7)
                               + *(_QWORD *)(a1 + 40)
                               - 128);
                *(_WORD *)(*(_QWORD *)(a4 + 80) - 2LL) = CanCombinableCharactersCombine;
                *(_DWORD *)(a4 + 88) = CanCombinableCharactersCombine;
                *(_BYTE *)(a4 + 93) = v42 & 0xC0;
                v43 = (v42 & 0xC0) == 64;
                *(_BYTE *)(a4 + 92) = v42 & 0x3F;
LABEL_106:
                if ( v43 )
                {
                  NormBuffer__RecheckStartCombinations(a4);
                }
                return 0LL;
              }
              if ( !v40 || v40 == 63 )
              {
                goto LABEL_71;
              }
            }
            if ( v40 <= v12 )
            {
              goto LABEL_71;
            }
            if ( v40 == *(_BYTE *)(a1 + 116) )
            {
              if ( v12 >= *(_BYTE *)(a1 + 114) )
              {
                if ( v12 != *(_BYTE *)(a1 + 115) )
                {
                  goto LABEL_71;
                }
                goto LABEL_86;
              }
            }
            else if ( v40 == *(_BYTE *)(a1 + 118) && v12 == *(_BYTE *)(a1 + 117) )
            {
LABEL_86:
              StartBasePair = NormBuffer__LastStartBasePair(a4);
              v45 = Normalization__CanCombinableCharactersCombine(a1, StartBasePair, v8);
              if ( !v45 )
              {
                goto LABEL_71;
              }
              goto LABEL_101;
            }
            StartBase = NormBuffer__LastStartBase(a4);
            v47 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
            if ( !v47 )
            {
              goto LABEL_71;
            }
LABEL_103:
            v57 = *(_BYTE *)((v47 & 0x7F)
                           + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v47 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                           + *(_QWORD *)(a1 + 40)
                           - 128);
            v58 = v57 & 0x3F;
            v54 = v57 & 0xC0;
            v55 = NormBuffer__ReplaceLastStartBase(a4, v47, v58, v54);
            goto LABEL_104;
          }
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
        }
        if ( v38 > v12 )
        {
          if ( v38 == *(_BYTE *)(a1 + 116) )
          {
            if ( v12 >= *(_BYTE *)(a1 + 114) )
            {
              if ( v12 != *(_BYTE *)(a1 + 115) )
              {
                goto LABEL_97;
              }
              goto LABEL_100;
            }
          }
          else if ( v38 == *(_BYTE *)(a1 + 118) && v12 == *(_BYTE *)(a1 + 117) )
          {
LABEL_100:
            v51 = NormBuffer__LastStartBasePair(a4);
            v45 = Normalization__CanCombinableCharactersCombine(a1, v51, v8);
            if ( v45 )
            {
LABEL_101:
              v52 = *(_BYTE *)((v45 & 0x7F)
                             + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v45 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                             + *(_QWORD *)(a1 + 40)
                             - 128);
              v53 = v52 & 0x3F;
              v54 = v52 & 0xC0;
              v55 = NormBuffer__ReplaceLastStartBasePair(a4, v45, v53, v54);
LABEL_104:
              if ( !v55 )
              {
                return 3221225507LL;
              }
              v43 = v54 == 64;
              goto LABEL_106;
            }
            goto LABEL_97;
          }
          v56 = NormBuffer__LastStartBase(a4);
          v47 = Normalization__CanCombinableCharactersCombine(a1, v56, a2);
          if ( v47 )
          {
            goto LABEL_103;
          }
        }
LABEL_97:
        v21 = NormBuffer__AppendEx(a4, a2, v12, v11);
LABEL_37:
        if ( !v21 )
        {
          return 3221225507LL;
        }
        return 0LL;
      }
      if ( a2 >= 44032 )
      {
        if ( a2 < 55204 )
        {
          if ( *(_BYTE *)(a1 + 112) != 1 )
          {
            a2 = v8;
            if ( !IsHangulLV(v8) )
            {
              goto LABEL_36;
            }
            v30 = *(unsigned __int16 **)(a4 + 16);
            if ( v30 == *(unsigned __int16 **)(a4 + 8) )
            {
              goto LABEL_36;
            }
            v31 = *v30;
            *(_QWORD *)(a4 + 16) = v30 + 1;
            a2 = ComposeHangulLVT(v8, v31);
            if ( a2 )
            {
              goto LABEL_36;
            }
            *(_QWORD *)(a4 + 16) = v32;
            goto LABEL_50;
          }
          v33 = v8 - 44032;
          if ( !NormBuffer__AppendEx(a4, (unsigned __int16)(v33 / 588 + 4352), 0, 0) )
          {
            return 3221225507LL;
          }
          v34 = v33 % 588 / 28 + 4449;
          if ( !NormBuffer__AppendEx(a4, v34, 0, 0) )
          {
            return 3221225507LL;
          }
          v36 = (unsigned __int16)(v33 % 28) != 0 ? v33 % 28 + 4519 : 0;
          if ( v36 )
          {
            if ( !NormBuffer__AppendEx(v35, v36, 0, 0) )
            {
              return 3221225507LL;
            }
            v34 = (unsigned __int16)(v33 % 28) != 0 ? v33 % 28 + 4519 : 0;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = v34;
LABEL_57:
          *(_WORD *)(a4 + 92) = 0;
          return 0LL;
        }
        if ( (unsigned int)(v8 - 55216) <= 0x16 || (a3 = -5, (unsigned int)(v8 - 55243) <= 0x30) )
        {
          a3 = 0;
        }
        a2 = v8;
        goto LABEL_1;
      }
      v9 = a2 - 4352;
      a2 = v8;
      if ( v9 <= 0x12 )
      {
        v23 = *(unsigned __int16 **)(a4 + 16);
        if ( v23 == *(unsigned __int16 **)(a4 + 8) )
        {
LABEL_36:
          v21 = NormBuffer__Append(a4, a2);
          goto LABEL_37;
        }
        v24 = *v23;
        *(_QWORD *)(a4 + 16) = v23 + 1;
        a2 = ComposeHangulLV(v8, v24);
        if ( a2 )
        {
          if ( v27 != v26 )
          {
            v28 = *v27;
            *(_QWORD *)(a4 + 16) = v27 + 1;
            v19 = ComposeHangulLVT(a2, v28);
            if ( v19 )
            {
LABEL_35:
              a2 = v19;
              goto LABEL_36;
            }
            *(_QWORD *)(a4 + 16) = v29;
          }
          goto LABEL_36;
        }
        *(_QWORD *)(a4 + 16) = v25;
LABEL_50:
        a2 = v8;
        goto LABEL_36;
      }
      if ( (unsigned int)(v8 - 4449) <= 0x14 )
      {
        if ( (unsigned int)NormBuffer__GetLastChar(a4) - 4352 > 0x12 )
        {
          goto LABEL_36;
        }
        NormBuffer__RewindOutputCharacter(a4);
        v19 = ComposeHangulLV(v20, v8);
        goto LABEL_35;
      }
      if ( (unsigned int)(v8 - 4520) <= 0x1A )
      {
        v17 = NormBuffer__GetLastChar(a4);
        if ( !IsHangulLV(v17) )
        {
          goto LABEL_36;
        }
        NormBuffer__RewindOutputCharacter(a4);
        v19 = ComposeHangulLVT(v18, v8);
        goto LABEL_35;
      }
      if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(v8 - 4447) > 1 )
      {
        a3 = 0;
        goto LABEL_1;
      }
      a3 = -5;
    }
    v15 = *(unsigned __int16 **)(a4 + 16);
    if ( v15 != *(unsigned __int16 **)(a4 + 8) )
    {
      v16 = *v15;
      *(_QWORD *)(a4 + 16) = v15 + 1;
      if ( (unsigned __int16)(v16 + 9216) <= 0x3FFu )
      {
        a2 = v16 + ((a2 - 55287) << 10);
        a3 = *(_BYTE *)(((__int64)a2 >> 7) + *(_QWORD *)(a1 + 32));
        continue;
      }
    }
    return 3221227287LL;
  }
}
