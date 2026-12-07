/*
 * XREFs of ?InternalRelease@?$ComPtr@VCD3DConstantBuffer@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1CSurfaceShaderComposer@@QEAA@XZ
 *     ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CD3DConstantBuffer>::InternalRelease(struct CMILPoolResource **a1)
{
  struct CMILPoolResource *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v1);
  }
  return result;
}
