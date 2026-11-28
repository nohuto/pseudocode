/*
 * XREFs of ?GetState@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804E1660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CDesktopSpotlightNextContextMenuVerb::GetState(
        CDesktopSpotlightNextContextMenuVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 2;
  if ( IsDesktopSpotlightEnabled((__int64)this) )
    *a4 = 0;
  return 0LL;
}
