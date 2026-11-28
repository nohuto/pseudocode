/*
 * XREFs of ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800A51F4
 * Callers:
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3050 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(__int64 a1)
{
  _WORD *v1; // rdx
  int v2; // r8d
  char v3; // cl

  v1 = (_WORD *)(*(_QWORD *)a1 + 2LL);
  if ( v1 == *(_WORD **)(a1 + 16) )
    return 0;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 1;
  if ( ((v2 & 8) != 0 || (unsigned __int16)(*v1 - 40) > 1u) && ((v2 & 0x10) != 0 || ((*v1 - 123) & 0xFFFD) != 0) )
    return 0;
  return v3;
}
