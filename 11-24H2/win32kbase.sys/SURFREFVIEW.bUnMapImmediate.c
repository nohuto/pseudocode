/*
 * XREFs of ?bUnMapImmediate@SURFREFVIEW@@QEAAHXZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 */

__int64 __fastcall SURFREFVIEW::bUnMapImmediate(SURFACE **this)
{
  __int64 result; // rax
  SURFACE *v3; // rcx

  result = 0LL;
  v3 = *this;
  if ( v3 )
  {
    result = SURFACE::bUnMapImmediate(v3);
  }
  *this = 0LL;
  return result;
}
