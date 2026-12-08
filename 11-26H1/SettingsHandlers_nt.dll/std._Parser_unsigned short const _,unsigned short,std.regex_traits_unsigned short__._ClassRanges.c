/*
 * XREFs of ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_range2@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

_OWORD *__fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
        __int64 a1)
{
  __int64 i; // rbx
  unsigned __int16 v2; // si
  int v3; // eax
  __int64 v4; // rcx
  unsigned __int16 v5; // di
  _OWORD *result; // rax
  __int64 v7; // rcx
  int v8; // edi

  for ( i = a1; ; a1 = i )
  {
    result = (_OWORD *)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
    v8 = (int)result;
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (_DWORD)result == 1 && !*(_DWORD *)(i + 116) && (*(_DWORD *)(i + 128) & 0x100000) == 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      __debugbreak();
    }
    if ( *(_DWORD *)(i + 124) == 45 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(i);
      v2 = *(_WORD *)(i + 116);
      v3 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(i);
      if ( !v3 )
      {
        if ( v8 != 2 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            i + 64,
            v2);
        }
        return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                 i + 64,
                 45LL);
      }
      if ( v8 == 2 || v3 == 2 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v4, 8u);
        __debugbreak();
      }
      v5 = *(_WORD *)(i + 116);
      if ( (*(_DWORD *)(i + 112) & 0x100) != 0 )
      {
        v2 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(i + 104) + 8LL), v2);
        v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(i + 104) + 8LL), v5);
      }
      if ( v5 < v2 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v4, 8u);
        JUMPOUT(0x1800E1A7CLL);
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range2(
        i + 64,
        v2,
        v5);
    }
    else if ( (_DWORD)result == 1 )
    {
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
        i + 64,
        *(unsigned __int16 *)(i + 116));
    }
  }
  return result;
}
