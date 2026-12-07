/*
 * XREFs of ?bDeleteSurface@SURFREF@@QEAAHH@Z
 * Callers:
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 */

__int64 __fastcall SURFREF::bDeleteSurface(SURFREF *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = SURFACE::bDeleteSurface(*((_QWORD *)this + 4), 0LL, 0LL, a4);
  if ( (_DWORD)result )
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  return result;
}
