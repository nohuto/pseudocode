/*
 * XREFs of ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CMILPoolResource **__fastcall wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
        struct CMILPoolResource **a1,
        CMILRefCountImpl *a2)
{
  struct CMILPoolResource *v2; // rbx
  __int64 (__fastcall *v4)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v5)(__int64); // rax

  v2 = *a1;
  *a1 = a2;
  if ( a2 )
  {
    v4 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
    if ( v4 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(a2);
    }
    else
    {
      v4(a2);
    }
  }
  if ( !v2 )
  {
    return a1;
  }
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
  if ( v5 != CDeviceTextureTarget::Release )
  {
    if ( (char *)v5 == (char *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      v5((__int64)v2);
    }
    return a1;
  }
  CDeviceTextureTarget::Release((__int64)v2);
  return a1;
}
