/*
 * XREFs of ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CMILPoolResource **__fastcall wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
        struct CMILPoolResource **a1,
        CMILRefCountImpl **a2)
{
  struct CMILPoolResource *v2; // rbx
  CMILRefCountImpl *v4; // rcx
  void (*v5)(void); // rax
  __int64 (__fastcall *v6)(__int64); // rax

  v2 = *a1;
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v5 == (char *)CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v4);
    }
    else
    {
      v5();
    }
  }
  if ( v2 )
  {
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v6 == CDeviceTextureTarget::Release )
    {
      CDeviceTextureTarget::Release((__int64)v2);
    }
    else if ( (char *)v6 == (char *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      v6((__int64)v2);
    }
  }
  return a1;
}
