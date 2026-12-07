/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_ClassEscape2@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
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
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _DWORD *v5; // r8
  char v6; // di
  __int16 *v7; // r14
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  v4 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2u);
    __debugbreak();
  }
  v5 = (_DWORD *)(a1 + 128);
  v6 = 0;
  v7 = (__int16 *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(a1, *v7) )
  {
    goto LABEL_11;
  }
  v8 = v5;
  if ( (*v5 & 0x8000) != 0 )
  {
    if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffnx(a1, *v7) )
    {
LABEL_11:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        a1,
        a2,
        (__int64)v5,
        a4);
LABEL_12:
      if ( *(_DWORD *)(v4 + 116) > 0xFFFFu )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 2u);
        __debugbreak();
      }
      *(_DWORD *)(v4 + 116) = *(unsigned __int16 *)(v4 + 116);
      return 1;
    }
    v8 = (_DWORD *)(a1 + 128);
  }
  if ( *v7 != 99 )
  {
    if ( *v7 == 120 )
    {
      if ( (*v8 & 0x1000) == 0 )
      {
        goto LABEL_21;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        a1,
        a2,
        (__int64)v5,
        a4);
      v11 = 2;
    }
    else
    {
      if ( *v7 != 117 || (*v8 & 0x800) == 0 )
      {
        goto LABEL_21;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        a1,
        a2,
        (__int64)v5,
        a4);
      v11 = 4;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(v4, v11);
    goto LABEL_12;
  }
  if ( (*v5 & 0x40000) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      a1,
      a2,
      (__int64)v5,
      a4);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v4 + 104) + 8LL),
                             259LL,
                             (unsigned __int16)*v7) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v9, 2u);
      __debugbreak();
    }
    a1 = v4;
    *(_DWORD *)(v4 + 116) = *v7 & 0x1F;
    goto LABEL_11;
  }
LABEL_21:
  if ( (*v8 & 0x2000) != 0
    && (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8,
                       3u,
                       2LL) != 3 )
  {
    if ( !*(_DWORD *)(v4 + 116) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 2u);
      JUMPOUT(0x18014F405LL);
    }
    goto LABEL_12;
  }
  if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(v4) )
  {
    *(_DWORD *)(v4 + 116) = *(unsigned __int16 *)(v4 + 120);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v14, v13, v15, v16);
    return 1;
  }
  return v6;
}
