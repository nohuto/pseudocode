/*
 * XREFs of W32kCddDisableGdiHwAcceleration
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 W32kCddDisableGdiHwAcceleration()
{
  unsigned __int64 v0; // rbx

  v0 = 0LL;
  if ( PtiCurrent() )
  {
    v0 = *((_QWORD *)PtiCurrent() + 87);
  }
  return (v0 >> 34) & 1;
}
