/*
 * XREFs of ?EquivViewModes@@YAHII@Z @ 0x18036111C
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x180362698 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x180362E0C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     ?_IsIconViewMode@@YAHI@Z @ 0x1803625E8 (-_IsIconViewMode@@YAHI@Z.c)
 */

__int64 __fastcall EquivViewModes(unsigned int a1, int a2)
{
  int IsIconViewMode; // eax
  unsigned int v3; // edx
  unsigned int v4; // r8d

  if ( a1 == a2 )
    return 1;
  IsIconViewMode = _IsIconViewMode(a1);
  v4 = 0;
  if ( IsIconViewMode )
  {
    if ( (unsigned int)_IsIconViewMode(v3) )
      return 1;
  }
  return v4;
}
