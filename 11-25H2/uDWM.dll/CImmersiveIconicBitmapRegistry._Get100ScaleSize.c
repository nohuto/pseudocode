/*
 * XREFs of ?_Get100ScaleSize@CImmersiveIconicBitmapRegistry@@CAHW4DEVICE_SCALE_FACTOR@@H@Z
 * Callers:
 *     ?GetIconicRepresentationTypeFromSize@CImmersiveIconicBitmapRegistry@@QEAA?AW4IconicRepresentationType@@HW4DEVICE_SCALE_FACTOR@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveIconicBitmapRegistry::_Get100ScaleSize(int a1, int a2)
{
  return MulDiv(a2, 100, a1);
}
