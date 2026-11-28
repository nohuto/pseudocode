/*
 * XREFs of ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180198380
 * Callers:
 *     Def_InitFileCommands @ 0x180198294 (Def_InitFileCommands.c)
 * Callees:
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180533110 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

void __fastcall _DisableRemoveMenuItem(HMENU a1, UINT item, int a3, int a4, HBITMAP *a5)
{
  if ( a5 )
    *a5 = 0LL;
  if ( a3 )
  {
    EnableMenuItem(a1, item, 0);
    if ( a5 )
      AddShieldToMenuItem(a1, item, a5);
  }
  else if ( a4 )
  {
    DeleteMenu(a1, item, 0);
  }
  else
  {
    EnableMenuItem(a1, item, 1u);
  }
}
