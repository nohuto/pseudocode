/*
 * XREFs of _dynamic_atexit_destructor_for__CProjectedShadow::s_cp2xBlurSurface__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CProjectedShadow::s_cp2xBlurSurface__()
{
  __int64 result; // rax

  if ( CProjectedShadow::s_cp2xBlurSurface )
  {
    return CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(CProjectedShadow::s_cp2xBlurSurface);
  }
  return result;
}
