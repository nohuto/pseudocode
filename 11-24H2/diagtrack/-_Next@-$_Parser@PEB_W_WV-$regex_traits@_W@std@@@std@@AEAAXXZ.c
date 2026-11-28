/*
 * XREFs of ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3458 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z @ 0x1800A431C (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constant.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A4C1C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A5078 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHHW4error_type@regex_constants@2@@Z @ 0x1800A5120 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHHW4error_type@regex_constants@2.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A52D0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A5340 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800A5450 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800A57BC (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x180127B64 (-_Expect@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_c.c)
 *     ?_OctalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180183E54 (-_OctalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18018BF24 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180226A5C (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800A51F4 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801976A8 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(__int64 a1)
{
  _WORD *v1; // r9
  _WORD *v3; // r10
  int v4; // edx
  __int64 result; // rax
  unsigned __int16 v6; // cx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  bool v17; // zf
  __int64 v18; // r9
  int v19; // ecx

  v1 = *(_WORD **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    v3 = *(_WORD **)a1;
    if ( *v1 == 92 && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
      v3 = (_WORD *)(v18 + 2);
    v1 = v3 + 1;
    *(_QWORD *)a1 = v3 + 1;
  }
  if ( v1 == *(_WORD **)(a1 + 16) )
  {
    v6 = -1;
    result = 0xFFFFFFFFLL;
    *(_WORD *)(a1 + 120) = -1;
  }
  else
  {
    v4 = (unsigned __int16)*v1;
    *(_WORD *)(a1 + 120) = *v1;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v4);
    v6 = *(_WORD *)(a1 + 120);
    if ( result )
      result = *(unsigned __int16 *)(a1 + 120);
  }
  *(_DWORD *)(a1 + 124) = result;
  if ( v6 > 0x3Fu )
  {
    v13 = v6 - 92;
    if ( !v13 )
    {
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = *(_QWORD *)a1;
        v19 = *(unsigned __int16 *)(*(_QWORD *)a1 + 2LL);
        *(_WORD *)(a1 + 120) = v19;
        *(_DWORD *)(a1 + 124) = v19;
      }
      return result;
    }
    v14 = v13 - 2;
    if ( !v14 )
    {
      if ( (*(_DWORD *)(a1 + 128) & 0x2000000) == 0 )
        return result;
      result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 64);
      v12 = (_BYTE)result == 0;
      goto LABEL_31;
    }
    v15 = v14 - 29;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        v12 = (*(_BYTE *)(a1 + 128) & 2) == 0;
        goto LABEL_31;
      }
      if ( v16 != 1 )
        return result;
    }
    v12 = (*(_BYTE *)(a1 + 128) & 0x10) == 0;
LABEL_31:
    if ( v12 )
      goto LABEL_32;
    return result;
  }
  if ( v6 == 63 )
  {
LABEL_15:
    v12 = (*(_BYTE *)(a1 + 128) & 1) == 0;
    goto LABEL_31;
  }
  v7 = v6 - 10;
  if ( !v7 )
  {
    if ( (*(_BYTE *)(a1 + 128) & 4) != 0 && !*(_DWORD *)(a1 + 28) )
      *(_DWORD *)(a1 + 124) = 124;
    return result;
  }
  v8 = v7 - 26;
  if ( !v8 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x2000000) == 0 )
      return result;
    result = *(_QWORD *)a1 + 2LL;
    if ( result == *(_QWORD *)(a1 + 16) )
      return result;
    v17 = *(_WORD *)result == 10;
    goto LABEL_26;
  }
  v9 = v8 - 4;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    v12 = (*(_BYTE *)(a1 + 128) & 8) == 0;
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
      return result;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x4000000) == 0 )
    return result;
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 64);
  v17 = (_BYTE)result == 0;
LABEL_26:
  if ( !v17 )
LABEL_32:
    *(_DWORD *)(a1 + 124) = 0;
  return result;
}
