/*
 * XREFs of ?GetIconicRepresentationTypeFromSize@CImmersiveIconicBitmapRegistry@@QEAA?AW4IconicRepresentationType@@HW4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@PEAUHWND__@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@4@Z
 * Callees:
 *     ?_Get100ScaleSize@CImmersiveIconicBitmapRegistry@@CAHW4DEVICE_SCALE_FACTOR@@H@Z
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::GetIconicRepresentationTypeFromSize(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 2;
  v4 = CImmersiveIconicBitmapRegistry::_Get100ScaleSize(a3, a2);
  if ( v4 >= 320 )
  {
    return (unsigned int)(v4 >= 800) + 3;
  }
  return v3;
}
