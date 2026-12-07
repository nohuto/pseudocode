/*
 * XREFs of fabs
 * Callers:
 *     <none>
 * Callees:
 *     _ctrlfp
 *     _except1
 *     _handle_qnan1
 *     _sptype
 */

double __cdecl fabs(double X)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax
  double v4; // [rsp+50h] [rbp+8h]

  v1 = ctrlfp(8064, 65472);
  if ( (HIWORD(X) & 0x7FF0) == 0x7FF0 )
  {
    v2 = sptype(X) - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
        {
          *(_QWORD *)&X = handle_qnan1(21, X, v1).m128_u64[0];
        }
        else
        {
          return except1(8u, 21, X, X, v1);
        }
      }
      else
      {
        ctrlfp(v1, 65472);
        *(_QWORD *)&X ^= _xmm;
      }
    }
    else
    {
      ctrlfp(v1, 65472);
    }
  }
  else
  {
    HIDWORD(v4) = HIDWORD(X) & 0x7FFFFFFF;
    LODWORD(v4) = LODWORD(X);
    ctrlfp(v1, 65472);
    return v4;
  }
  return X;
}
