/*
 * XREFs of _lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()
 * Callers:
 *     MagGetInputScaleForPoint
 * Callees:
 *     MagnificationTransformPoint
 */

double *__fastcall lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()(__int64 a1, __int64 a2)
{
  int v4; // ecx
  double *result; // rax

  MagnificationTransformPoint((__int128 *)a2, *(POINT **)a1);
  v4 = *(_DWORD *)(a2 + 40);
  if ( v4 <= 0 || *(int *)(a2 + 44) <= 0 )
  {
    result = *(double **)(a1 + 8);
    *result = 0.0;
    result[1] = 0.0;
  }
  else
  {
    result = *(double **)(a1 + 8);
    *result = (double)v4 * 0.00390625 * *result;
    result[1] = (double)*(int *)(a2 + 44) * 0.00390625 * result[1];
  }
  return result;
}
