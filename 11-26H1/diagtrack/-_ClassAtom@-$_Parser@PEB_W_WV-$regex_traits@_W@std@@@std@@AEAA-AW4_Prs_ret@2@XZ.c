/*
 * XREFs of ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800C4340
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C442C (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x18016D70C (-_Do_ffn@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1801FC1DC (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_ClassEscape2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x18026F684 (-_ClassEscape2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18026FCAC (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi

  v2 = *(_DWORD *)(a1 + 124);
  v3 = a1;
  switch ( v2 )
  {
    case 92:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
      v5 = *(_DWORD *)(v3 + 128);
      if ( (v5 & 0x200000) == 0 )
      {
        if ( ((v5 & 0x10000) == 0
           || !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                                  v3,
                                  *(unsigned __int16 *)(v3 + 120)))
          && ((*(_DWORD *)(v3 + 128) & 0x8000) == 0
           || !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                                  v3,
                                  *(unsigned __int16 *)(v3 + 120))) )
        {
          *(_DWORD *)(v3 + 116) = 92;
          return 1LL;
        }
        a1 = v3;
LABEL_6:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
        return 1LL;
      }
      return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassEscape2(v3);
    case 91:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, a2);
      v7 = *(_DWORD *)(v3 + 124);
      if ( v7 != 58 && v7 != 61 && v7 != 46 )
      {
        *(_DWORD *)(v3 + 116) = 91;
        return 1LL;
      }
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v3, v6);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ex_class(v3, v7);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      goto LABEL_6;
  }
}
