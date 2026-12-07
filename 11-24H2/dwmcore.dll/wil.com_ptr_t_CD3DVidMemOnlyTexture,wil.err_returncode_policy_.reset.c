/*
 * XREFs of ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

struct CMILPoolResource *__fastcall wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset(
        struct CMILPoolResource **a1)
{
  struct CMILPoolResource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (struct CMILPoolResource *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(result);
  }
  return result;
}
