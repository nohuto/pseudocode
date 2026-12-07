/*
 * XREFs of ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  signed int v4; // edi
  int v5; // eax
  char result; // al
  __int64 v7; // rcx
  _DWORD *v8; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1, 3u) )
  {
    v4 = *(_DWORD *)(a1 + 116);
    v5 = *(_DWORD *)(a1 + 128);
    if ( !v4 )
    {
      if ( (v5 & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 2u);
        __debugbreak();
      }
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(_WORD *)(a1 + 116));
    }
    if ( (v5 & 0x200) != 0 && (unsigned int)v4 > 9
      || (v3 = v4, *(unsigned int *)(a1 + 24) < (unsigned __int64)v4)
      || *(_QWORD *)(a1 + 56) <= (unsigned __int64)v4
      || (v3 = v4 & 0x1F, ((1 << (v4 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)v4 >> 5))) == 0) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 3u);
      __debugbreak();
    }
    v8 = operator new(40LL);
    v8[3] = 0;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *(_QWORD *)v8 = &std::_Node_capture::`vftable';
    v8[2] = 15;
    v8[8] = v4;
    return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
             a1 + 64,
             (__int64)v8);
  }
  else
  {
    if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1, a2) )
    {
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(_WORD *)(a1 + 116));
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1)) == 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      JUMPOUT(0x18013E3B8LL);
    }
  }
  return result;
}
