/*
 * XREFs of ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 * Callees:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassEscape(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x4000) != 0 && *(_WORD *)(a1 + 120) == 92 )
  {
    *(_DWORD *)(a1 + 116) = 92;
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      a2,
      a3);
    return 1LL;
  }
  if ( (v3 & 0x20000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
         a1,
         0) )
  {
    return 2LL;
  }
  if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1, 2u) )
  {
    if ( *(_DWORD *)(a1 + 116) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      JUMPOUT(0x180133466LL);
    }
    return 1LL;
  }
  return (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
                            a1,
                            v6);
}
