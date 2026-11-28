/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z @ 0x18022D988
 * Callers:
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x180503CB4 (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801BA4B4 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C94 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

CompositionDevice ****__fastcall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<WallpaperSurface>>>>,_lambda_108610b8fcdca2bf11776ace61882788_>(
        CompositionDevice ****a1,
        CompositionDevice ***a2,
        CompositionDevice ***a3)
{
  CompositionDevice ***i; // rdi
  __int64 *j; // rsi

  for ( i = a2; i != a3; i += 2 )
  {
    if ( !WallpaperSurface::IsValid(*i) )
      break;
  }
  if ( i != a3 )
  {
    for ( j = (__int64 *)(i + 2); j != (__int64 *)a3; j += 2 )
    {
      if ( WallpaperSurface::IsValid((CompositionDevice **)*j) )
      {
        std::shared_ptr<Composition>::operator=(i, j);
        i += 2;
      }
    }
  }
  *a1 = i;
  return a1;
}
