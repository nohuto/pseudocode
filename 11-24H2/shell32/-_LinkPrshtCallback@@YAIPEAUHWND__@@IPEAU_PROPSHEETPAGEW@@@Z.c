/*
 * XREFs of ?_LinkPrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x18048B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x18048A5BC (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 */

__int64 __fastcall _LinkPrshtCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    Release_LinkPropData((volatile signed __int32 *)a3->lParam);
  return 1LL;
}
