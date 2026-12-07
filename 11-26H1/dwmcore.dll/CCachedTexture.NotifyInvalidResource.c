/*
 * XREFs of ?NotifyInvalidResource@CCachedTexture@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ReleaseResources@CCachedTexture@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCachedTexture::NotifyInvalidResource(CCachedTexture *this, const struct IDeviceResource *a2)
{
  void (__fastcall ***v4)(_QWORD, const struct IDeviceResource *); // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
    &v5,
    (__int64)this - 16);
  v4 = (void (__fastcall ***)(_QWORD, const struct IDeviceResource *))*((_QWORD *)this + 13);
  if ( v4 )
  {
    (**v4)(v4, a2);
  }
  CCachedTexture::ReleaseResources((CCachedTexture *)((char *)this - 16));
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v5);
}
