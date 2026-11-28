/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C3C00
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4140 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x18026F684 (-_ClassEscape2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800C3E18 (-_IsIdentityEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_OctalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801E68C0 (-_OctalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1801FC1DC (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x18026FF94 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v3; // r8
  int v4; // eax
  _WORD *v5; // r14
  char v6; // di
  _DWORD *v7; // rcx
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx

  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 2u);
    __debugbreak();
  }
  v3 = (_DWORD *)(a1 + 128);
  v4 = *(_DWORD *)(a1 + 128);
  v5 = (_WORD *)(a1 + 120);
  if ( (v4 & 0x10000) != 0 )
  {
    switch ( *v5 )
    {
      case 'f':
        *(_DWORD *)(a1 + 116) = 12;
        goto LABEL_18;
      case 'n':
        *(_DWORD *)(a1 + 116) = 10;
        goto LABEL_18;
      case 'r':
        *(_DWORD *)(a1 + 116) = 13;
        goto LABEL_18;
      case 't':
        *(_DWORD *)(a1 + 116) = 9;
        goto LABEL_18;
      case 'v':
        *(_DWORD *)(a1 + 116) = 11;
        goto LABEL_18;
    }
    v3 = (_DWORD *)(a1 + 128);
  }
  v6 = 0;
  v7 = v3;
  if ( (v4 & 0x8000) == 0 )
    goto LABEL_10;
  if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                          a1,
                          (unsigned __int16)*v5) )
  {
LABEL_18:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
    goto LABEL_19;
  }
  v7 = (_DWORD *)(a1 + 128);
LABEL_10:
  if ( *v5 != 99 )
  {
    if ( *v5 == 120 )
    {
      v8 = v7;
      if ( (*v3 & 0x1000) != 0 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
        v14 = 2LL;
LABEL_39:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(a1, v14);
        goto LABEL_19;
      }
    }
    else
    {
      v8 = v3;
      if ( *v5 == 117 )
      {
        v8 = v7;
        if ( (*v3 & 0x800) != 0 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
          v14 = 4LL;
          goto LABEL_39;
        }
      }
    }
    goto LABEL_13;
  }
  v8 = v7;
  if ( (*v3 & 0x40000) != 0 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
    if ( !(unsigned __int8)std::ctype<wchar_t>::is(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL), 259LL) )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v13, 2u);
      __debugbreak();
    }
    *(_DWORD *)(a1 + 116) = *v5 & 0x1F;
    goto LABEL_18;
  }
LABEL_13:
  if ( (*v8 & 0x2000) == 0
    || !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_OctalDigits(a1) )
  {
    if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(a1) )
    {
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v10, v9);
      return 1;
    }
    return v6;
  }
  if ( !*(_DWORD *)(a1 + 116) )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v12, 2u);
    __debugbreak();
  }
LABEL_19:
  if ( *(_DWORD *)(a1 + 116) > 0xFFFFu )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v12, 2u);
    JUMPOUT(0x1800C3E11LL);
  }
  *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 116);
  return 1;
}
