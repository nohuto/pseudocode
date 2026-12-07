/*
 * XREFs of ?D3DXVec3TransformNormal@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 * Callers:
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 *     ?Vector3TransformNormal@CExpressionValueStack@@QEAAJXZ
 *     _lambda_c2661e01401ae061a9dc9ee442c48f39_::operator()
 * Callees:
 *     <none>
 */

struct D2DVector3 *__fastcall D3DXVec3TransformNormal(
        struct D2DVector3 *a1,
        const struct D2DVector3 *a2,
        const struct D2DMatrix *a3)
{
  float v3; // xmm4_4
  float v4; // xmm7_4
  struct D2DVector3 *result; // rax
  float v6; // xmm3_4
  float v7; // xmm0_4
  float v8; // xmm10_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm11_4
  float v12; // xmm1_4

  v3 = *((float *)a3 + 1);
  v4 = *((float *)a3 + 2);
  result = a1;
  v6 = *(float *)a2;
  v7 = *((float *)a2 + 1);
  v8 = v7 * *((float *)a3 + 6);
  v9 = v7 * *((float *)a3 + 5);
  v10 = *((float *)a2 + 2);
  v11 = v10 * *((float *)a3 + 10);
  v12 = v10 * *((float *)a3 + 9);
  *(float *)a1 = (float)((float)(*((float *)a2 + 1) * *((float *)a3 + 4)) + (float)(*(float *)a2 * *(float *)a3))
               + (float)(*((float *)a2 + 2) * *((float *)a3 + 8));
  *((float *)a1 + 1) = (float)((float)(v6 * v3) + v9) + v12;
  *((float *)a1 + 2) = (float)((float)(v6 * v4) + v8) + v11;
  return result;
}
