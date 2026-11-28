/*
 * XREFs of ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1801FC168
 * Callers:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18012B1DC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18015E330 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall std::_Lookup_coll<wchar_t const *,wchar_t>(__int16 *a1, __int16 *a2, unsigned int *a3)
{
  __int64 i; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rdi
  __int16 *v7; // r11
  _WORD *v8; // rcx
  __int16 v9; // ax

LABEL_1:
  if ( !a3 )
    return a1;
  for ( i = 0LL; ; i = (unsigned int)(v5 + i) )
  {
    if ( (unsigned int)i >= a3[3] )
    {
      a3 = (unsigned int *)*((_QWORD *)a3 + 3);
      goto LABEL_1;
    }
    v5 = *a3;
    v6 = 0LL;
    v7 = a1;
    if ( *a3 )
    {
      v8 = (_WORD *)(*((_QWORD *)a3 + 2) + 2 * i);
      do
      {
        v9 = *v7++;
        if ( v9 != *v8 )
          break;
        ++v6;
        ++v8;
      }
      while ( v6 < v5 );
    }
    if ( v7 == a2 )
      break;
  }
  return a2;
}
