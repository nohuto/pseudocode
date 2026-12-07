/*
 * XREFs of EngDeleteSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?StubDispDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     bDeleteSurface
 */

BOOL __stdcall EngDeleteSurface(HSURF hsurf)
{
  BOOL result; // eax

  result = 1;
  if ( hsurf )
  {
    return bDeleteSurface((unsigned int)hsurf);
  }
  return result;
}
