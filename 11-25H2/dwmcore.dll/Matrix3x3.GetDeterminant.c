/*
 * XREFs of ?GetDeterminant@Matrix3x3@@QEBAMXZ
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     <none>
 */

float __fastcall Matrix3x3::GetDeterminant(Matrix3x3 *this)
{
  return (float)((float)((float)((float)((float)((float)(*((float *)this + 3) * *((float *)this + 7))
                                               * *((float *)this + 2))
                                       + (float)((float)(*(float *)this * *((float *)this + 4)) * *((float *)this + 8)))
                               + (float)((float)(*((float *)this + 1) * *((float *)this + 6)) * *((float *)this + 5)))
                       - (float)((float)(*((float *)this + 6) * *(float *)this) * *((float *)this + 5)))
               - (float)((float)(*((float *)this + 6) * *((float *)this + 4)) * *((float *)this + 2)))
       - (float)((float)(*((float *)this + 1) * *((float *)this + 3)) * *((float *)this + 8));
}
