/*
 * XREFs of ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1800A5020
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A4C1C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800A5450 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(__int64 a1, __int16 a2)
{
  switch ( a2 )
  {
    case 'f':
      *(_DWORD *)(a1 + 116) = 12;
      break;
    case 'n':
      *(_DWORD *)(a1 + 116) = 10;
      break;
    case 'r':
      *(_DWORD *)(a1 + 116) = 13;
      break;
    case 't':
      *(_DWORD *)(a1 + 116) = 9;
      break;
    case 'v':
      *(_DWORD *)(a1 + 116) = 11;
      break;
    default:
      return 0;
  }
  return 1;
}
