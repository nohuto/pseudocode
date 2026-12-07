/*
 * XREFs of sqrtf
 * Callers:
 *     <none>
 * Callees:
 *     _handle_errorf
 */

float __cdecl sqrtf(float X)
{
  if ( (LODWORD(X) & 0x7F800000) == 0x7F800000 )
  {
    if ( (LODWORD(X) & 0x7FFFFF) != 0 )
    {
      return handle_errorf((__int64)"sqrtf", 5, LODWORD(X) | 0x400000, 1u, 0, 0x21u, X, 0.0, 1);
    }
    if ( X < 0.0 )
    {
      return handle_errorf((__int64)"sqrtf", 5, -4194304, 1u, 8, 0x21u, X, 0.0, 1);
    }
  }
  if ( (LODWORD(X) & 0x7FFFFFFF) != 0 && X < 0.0 )
  {
    return handle_errorf((__int64)"sqrtf", 5, -4194304, 1u, 8, 0x21u, X, 0.0, 1);
  }
  else
  {
    return fsqrt(X);
  }
}
