/*
 * XREFs of ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z
 *     ?_DecimalDigits2@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NW4error_type@regex_constants@2@H@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  unsigned __int8 v5; // bp
  int v6; // edi
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx

  result = *(unsigned int *)(a1 + 124);
  v5 = 0;
  v6 = -1;
  v8 = 0;
  if ( (_DWORD)result == 42 )
  {
    goto LABEL_4;
  }
  if ( (_DWORD)result == 43 )
  {
    v8 = 1;
    goto LABEL_4;
  }
  if ( (_DWORD)result != 63 )
  {
    if ( (_DWORD)result != 123 )
    {
      return result;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
    if ( !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits2(
            a1,
            7u,
            0x7FFFFFFFu) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 7u);
      JUMPOUT(0x1801505FALL);
    }
    v8 = *(_DWORD *)(a1 + 116);
    if ( *(_DWORD *)(a1 + 124) == 44 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_17:
        if ( v6 == -1 || v6 >= v8 )
        {
          goto LABEL_4;
        }
LABEL_24:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 7u);
        __debugbreak();
      }
      if ( !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits2(
              a1,
              7u,
              0x7FFFFFFFu) )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 7u);
        __debugbreak();
      }
      v6 = *(_DWORD *)(a1 + 116);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 116);
    }
    if ( *(_DWORD *)(a1 + 124) != 125 )
    {
      goto LABEL_24;
    }
    goto LABEL_17;
  }
  v6 = 1;
LABEL_4:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 128) & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, v9, v10, v11);
  }
  else
  {
    v5 = 1;
  }
  return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
           (_QWORD *)(a1 + 64),
           v8,
           v6,
           v5);
}
