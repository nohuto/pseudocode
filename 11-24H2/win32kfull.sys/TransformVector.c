/*
 * XREFs of TransformVector
 * Callers:
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall TransformVector(float *a1, struct tagPOINT *a2, int *a3, __int64 a4, int a5)
{
  float x; // xmm0_4
  float v6; // xmm0_4
  __int64 result; // rax

  x = (float)a2->x;
  if ( a5 )
  {
    a2->x = (int)(float)((float)((float)(x + 0.0) - a1[12]) / *a1);
    v6 = (float)((float)((float)*a3 + 0.0) - a1[13]) / a1[5];
  }
  else
  {
    a2->x = (int)(float)((float)(x * *a1) + a1[12]);
    v6 = (float)((float)*a3 * a1[5]) + a1[13];
  }
  result = (unsigned int)(int)v6;
  *a3 = result;
  return result;
}
