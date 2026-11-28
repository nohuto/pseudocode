/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E1DEC
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E30B8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z @ 0x1800D8550 (--$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800D89D4 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800E45B8 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // si
  char v5; // di
  unsigned int *v6; // r10
  __int64 v7; // rbx
  __int16 *v8; // rcx
  unsigned int i; // r11d
  unsigned __int64 v10; // r12
  unsigned __int16 *v11; // r8
  unsigned __int64 v12; // r13
  _WORD *v13; // r15
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  unsigned int j; // edx
  __int64 v17; // r9
  __int64 v18; // r8
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int *v22; // rdx

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v4 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a1[26] + 8), v4);
  v5 = 0;
  v6 = *(unsigned int **)(a2 + 32);
  v7 = *a1 + 2;
  if ( !v6 )
    goto LABEL_17;
  v8 = (__int16 *)a1[20];
LABEL_5:
  if ( !v6 )
    goto LABEL_17;
  for ( i = 0; ; i += v10 )
  {
    if ( i >= v6[3] )
    {
      v6 = (unsigned int *)*((_QWORD *)v6 + 3);
      goto LABEL_5;
    }
    v10 = *v6;
    v11 = (unsigned __int16 *)*a1;
    v12 = 0LL;
    if ( *v6 )
    {
      v13 = (_WORD *)(*((_QWORD *)v6 + 2) + 2LL * i);
      do
      {
        v14 = v11++;
        if ( *v14 != *v13 )
          break;
        ++v12;
        ++v13;
      }
      while ( v12 < v10 );
    }
    if ( v11 == (unsigned __int16 *)v8 )
      break;
  }
  if ( v8 == (__int16 *)*a1 )
  {
LABEL_17:
    v15 = *(_QWORD *)(a2 + 56);
    if ( v15 )
    {
      for ( j = 0; j < *(_DWORD *)(v15 + 4); j += 2 )
      {
        v17 = *(_QWORD *)(v15 + 8);
        if ( *(_WORD *)(v17 + 2LL * j) <= v4 && v4 <= *(_WORD *)(v17 + 2LL * (j + 1)) )
          goto LABEL_33;
      }
    }
    if ( v4 >= 0x100u )
    {
      v20 = *(_QWORD *)(a2 + 48);
      if ( v20
        && std::_Find_vectorized<unsigned short const,unsigned short>(
             *(const __m128i **)(v20 + 8),
             (const __m128i *)(*(_QWORD *)(v20 + 8) + 2LL * *(unsigned int *)(v20 + 4)),
             v4) != (const __m128i *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL)
                                    + 2LL * *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL)) )
      {
        goto LABEL_33;
      }
      v21 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v21 )
      {
        if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v4, v21) )
          goto LABEL_33;
      }
      v22 = *(unsigned int **)(a2 + 72);
      if ( !v22 )
        goto LABEL_34;
      v19 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v4, v22, a1[26]) == 0;
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 40);
      if ( !v18 )
        goto LABEL_34;
      v19 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v18)) == 0;
    }
    if ( v19 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v7 = a1[20];
LABEL_33:
  v5 = 1;
LABEL_34:
  if ( v5 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v7;
  return 1;
}
