/*
 * XREFs of W32kCddDisableGdiHwAcceleration
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall W32kCddDisableGdiHwAcceleration(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v2 = 0LL;
  if ( PtiCurrent(a1, a2) )
  {
    v2 = *((_QWORD *)PtiCurrent(v4, v3) + 87);
  }
  return (v2 >> 34) & 1;
}
