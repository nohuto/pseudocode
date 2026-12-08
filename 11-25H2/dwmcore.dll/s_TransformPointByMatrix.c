/*
 * XREFs of s_TransformPointByMatrix
 * Callers:
 *     ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall s_TransformPointByMatrix(float *a1, POINT *a2)
{
  float x; // xmm0_4
  float y; // xmm1_4
  float v4; // xmm6_4
  __int64 result; // rax

  x = (float)a2->x;
  y = (float)a2->y;
  v4 = (float)((float)(a1[1] * x) + (float)(a1[3] * y)) + a1[5];
  a2->x = (int)(float)((float)((float)(y * a1[2]) + (float)(x * *a1)) + a1[4]);
  result = (unsigned int)(int)v4;
  a2->y = result;
  return result;
}
