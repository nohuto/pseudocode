/*
 * XREFs of ??4?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?Init@CDirectFlipInfo@@QEAAXPEAVIOverlayMonitorTarget@@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@W4Enum@DirectFlipMode@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?SetSurfaceInfo@CCompositionSurfaceBitmap@@AEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CMILPoolResource **__fastcall wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::operator=(
        struct CMILPoolResource **a1,
        struct CMILPoolResource *a2)
{
  struct CMILPoolResource *v2; // rbx
  __int64 (__fastcall *v4)(__int64); // rax

  v2 = *a1;
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else if ( v4 == CDeviceTextureTarget::Release )
    {
      CDeviceTextureTarget::Release((__int64)v2);
    }
    else
    {
      v4((__int64)v2);
    }
  }
  return a1;
}
