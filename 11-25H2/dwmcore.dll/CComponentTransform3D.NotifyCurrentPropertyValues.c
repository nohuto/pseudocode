/*
 * XREFs of ?NotifyCurrentPropertyValues@CComponentTransform3D@@MEBAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyCurrentPropertyValuesImpl@CPropertyChangeResource@@IEBAJIAEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@@Z
 */

__int64 __fastcall CComponentTransform3D::NotifyCurrentPropertyValues(CComponentTransform3D *this, int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 8LL;
  v3[1] = &CComponentTransform3D::k_rgAnimDef;
  return CPropertyChangeResource::NotifyCurrentPropertyValuesImpl(this, a2, v3);
}
