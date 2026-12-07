/*
 * XREFs of ??4?$com_ptr_t@VCDeviceTextureTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

struct CMILPoolResource **__fastcall wil::com_ptr_t<CDeviceTextureTarget,wil::err_returncode_policy>::operator=(
        struct CMILPoolResource **a1,
        __int64 a2)
{
  struct CMILPoolResource *v2; // rdi

  v2 = *a1;
  *a1 = (struct CMILPoolResource *)a2;
  if ( a2 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 8));
  }
  if ( v2 )
  {
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v2);
  }
  return a1;
}
