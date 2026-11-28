/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013F164
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180040F18 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     __std_find_trivial_2 @ 0x180060BF0 (__std_find_trivial_2.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180137060 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1801410EC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1801416A4 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // rsi
  unsigned __int16 v5; // r15
  char v6; // di
  unsigned int *v7; // r10
  __int64 v8; // rbx
  unsigned __int16 *v9; // rcx
  unsigned int j; // r11d
  unsigned __int64 v11; // r13
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r12
  _WORD *v14; // rsi
  unsigned __int16 *v15; // rax
  __int64 v16; // r13
  unsigned __int16 v17; // r8
  unsigned int i; // edx
  __int64 v19; // r9
  __int64 v20; // r8
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned int *v24; // rdx

  v2 = (__int64 *)(a1 + 208);
  v5 = **(_WORD **)a1;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
    v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*v2 + 8), v5);
  v6 = 0;
  v7 = *(unsigned int **)(a2 + 32);
  v8 = *(_QWORD *)a1 + 2LL;
  if ( !v7 )
  {
LABEL_18:
    v16 = *(_QWORD *)(a2 + 56);
    if ( v16 )
    {
      if ( (*(_DWORD *)(a1 + 184) & 0x800) != 0 )
        v17 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 208), v5);
      else
        v17 = v5;
      for ( i = 0; i < *(_DWORD *)(v16 + 4); i += 2 )
      {
        v19 = *(_QWORD *)(v16 + 8);
        if ( *(_WORD *)(v19 + 2LL * i) <= v17 && v17 <= *(_WORD *)(v19 + 2LL * (i + 1)) )
          goto LABEL_38;
      }
      v2 = (__int64 *)(a1 + 208);
    }
    if ( v5 >= 0x100u )
    {
      v22 = *(_QWORD *)(a2 + 48);
      if ( v22
        && _std_find_trivial_2(
             *(const __m128i **)(v22 + 8),
             (const __m128i *)(*(_QWORD *)(v22 + 8) + 2LL * *(unsigned int *)(v22 + 4)),
             v5) != (const __m128i *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL)
                                    + 2LL * *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL)) )
      {
        goto LABEL_38;
      }
      v23 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v23 )
      {
        v2 = (__int64 *)(a1 + 208);
        if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 208), v5, v23) )
          goto LABEL_38;
      }
      v24 = *(unsigned int **)(a2 + 72);
      if ( !v24 )
        goto LABEL_39;
      v21 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v5, v24, *v2) == 0;
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 40);
      if ( !v20 )
        goto LABEL_39;
      v21 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v20)) == 0;
    }
    if ( v21 )
      goto LABEL_39;
    goto LABEL_38;
  }
  v9 = *(unsigned __int16 **)(a1 + 160);
LABEL_5:
  if ( !v7 )
    goto LABEL_17;
  for ( j = 0; ; j += v11 )
  {
    if ( j >= v7[3] )
    {
      v7 = (unsigned int *)*((_QWORD *)v7 + 3);
      goto LABEL_5;
    }
    v11 = *v7;
    v12 = *(unsigned __int16 **)a1;
    v13 = 0LL;
    if ( *v7 )
    {
      v14 = (_WORD *)(*((_QWORD *)v7 + 2) + 2LL * j);
      do
      {
        v15 = v12++;
        if ( *v15 != *v14 )
          break;
        ++v13;
        ++v14;
      }
      while ( v13 < v11 );
    }
    if ( v12 == v9 )
      break;
  }
  if ( v9 == *(unsigned __int16 **)a1 )
  {
LABEL_17:
    v2 = (__int64 *)(a1 + 208);
    goto LABEL_18;
  }
  v8 = *(_QWORD *)(a1 + 160);
LABEL_38:
  v6 = 1;
LABEL_39:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *(_QWORD *)a1 = v8;
  return 1;
}
