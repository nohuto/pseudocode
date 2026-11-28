/*
 * XREFs of ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x180199230
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800C5170 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall std::_Lookup_coll<wchar_t const *,wchar_t>(__int16 *a1, __int16 *a2, unsigned int *a3)
{
  __int64 i; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int16 *v8; // r11
  _WORD *v9; // rcx
  __int16 v10; // ax

LABEL_1:
  if ( !a3 )
    return a1;
  for ( i = 0LL; ; i = (unsigned int)(v6 + i) )
  {
    if ( (unsigned int)i >= a3[3] )
    {
      a3 = (unsigned int *)*((_QWORD *)a3 + 3);
      goto LABEL_1;
    }
    v6 = *a3;
    v7 = 0LL;
    v8 = a1;
    if ( *a3 )
    {
      v9 = (_WORD *)(*((_QWORD *)a3 + 2) + 2 * i);
      do
      {
        v10 = *v8++;
        if ( v10 != *v9 )
          break;
        ++v7;
        ++v9;
      }
      while ( v7 < v6 );
    }
    if ( v8 == a2 )
      break;
  }
  return a2;
}
