/*
 * XREFs of ?EquivViewModes@@YAHII@Z
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z
 * Callees:
 *     ?_IsIconViewMode@@YAHI@Z
 */

__int64 __fastcall EquivViewModes(unsigned int a1, int a2)
{
  BOOL IsIconViewMode; // eax
  unsigned int v3; // edx
  unsigned int v4; // r8d

  if ( a1 == a2 )
  {
    return 1;
  }
  IsIconViewMode = _IsIconViewMode(a1);
  v4 = 0;
  if ( IsIconViewMode )
  {
    if ( _IsIconViewMode(v3) )
    {
      return 1;
    }
  }
  return v4;
}
