/*
 * XREFs of ?_HasMenuId@@YAHPEAUHMENU__@@I@Z @ 0x1800F39B8
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _HasMenuId(HMENU hMenu)
{
  unsigned int v2; // ebx
  int MenuItemCount; // ebp
  int i; // edi

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  for ( i = 0; i < MenuItemCount; ++i )
  {
    if ( GetMenuItemID(hMenu, i) == 30210 )
      return 1;
    v2 = 0;
  }
  return v2;
}
