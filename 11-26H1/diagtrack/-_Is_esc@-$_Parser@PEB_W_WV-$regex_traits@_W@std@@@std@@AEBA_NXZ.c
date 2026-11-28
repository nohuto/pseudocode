/*
 * XREFs of ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800C423C
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3500 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(__int64 a1)
{
  _WORD *v1; // rax
  int v2; // edx
  bool result; // al

  v1 = (_WORD *)(*(_QWORD *)a1 + 2LL);
  result = 0;
  if ( v1 != *(_WORD **)(a1 + 16) )
  {
    v2 = *(_DWORD *)(a1 + 128);
    if ( (v2 & 8) == 0 && (*v1 == 41 || *v1 == 40) )
      return 1;
    if ( (v2 & 0x10) == 0 && (*v1 == 123 || *v1 == 125) )
      return 1;
  }
  return result;
}
