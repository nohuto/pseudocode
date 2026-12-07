/*
 * XREFs of ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z
 * Callers:
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_SetMenusForShowingView(CDefView *this, HMENU a2, UINT *a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi

  if ( a4 )
  {
    v5 = a4;
    do
    {
      EnableMenuItem(a2, *a3++, a5 == 0);
      --v5;
    }
    while ( v5 );
  }
}
