/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z
 * Callees:
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHHW4error_type@regex_constants@2@@Z
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Do_ffnx@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z
 *     ?_IsIdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NXZ
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // r8
  char v4; // di
  __int16 *v5; // r14
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v11; // rdx
  unsigned __int16 **v12; // rcx
  __int64 v13; // r8

  v2 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2u);
    __debugbreak();
  }
  v3 = (_DWORD *)(a1 + 128);
  v4 = 0;
  v5 = (__int16 *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(a1, *v5) )
  {
    goto LABEL_11;
  }
  v6 = v3;
  if ( (*v3 & 0x8000) != 0 )
  {
    if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffnx(a1, *v5) )
    {
LABEL_11:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2,
        (__int64)v3);
LABEL_12:
      if ( *(_DWORD *)(v2 + 116) > 0xFFFFu )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 2u);
        __debugbreak();
      }
      *(_DWORD *)(v2 + 116) = *(unsigned __int16 *)(v2 + 116);
      return 1;
    }
    v6 = (_DWORD *)(a1 + 128);
  }
  if ( *v5 != 99 )
  {
    if ( *v5 == 120 )
    {
      if ( (*v6 & 0x1000) == 0 )
      {
        goto LABEL_21;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2,
        (__int64)v3);
      v9 = 2;
    }
    else
    {
      if ( *v5 != 117 || (*v6 & 0x800) == 0 )
      {
        goto LABEL_21;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2,
        (__int64)v3);
      v9 = 4;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(v2, v9);
    goto LABEL_12;
  }
  if ( (*v3 & 0x40000) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      a2,
      (__int64)v3);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v2 + 104) + 8LL),
                             259LL,
                             (unsigned __int16)*v5) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      __debugbreak();
    }
    a1 = v2;
    *(_DWORD *)(v2 + 116) = *v5 & 0x1F;
    goto LABEL_11;
  }
LABEL_21:
  if ( (*v6 & 0x2000) != 0
    && (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8,
                       3u,
                       2u) != 3 )
  {
    if ( !*(_DWORD *)(v2 + 116) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 2u);
      JUMPOUT(0x1801332F1LL);
    }
    goto LABEL_12;
  }
  if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(v2) )
  {
    *(_DWORD *)(v2 + 116) = *(unsigned __int16 *)(v2 + 120);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v12, v11, v13);
    return 1;
  }
  return v4;
}
