/*
 * XREFs of ??$query_to@VIDeviceTexture@@@?$com_ptr_t@VIDeviceTextureTarget@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?VideoProcessorBlt@CRenderTargetBitmap@@UEAAJPEAUID3D11Texture2D@@IW4DXGI_COLOR_SPACE_TYPE@@AEBUtagRECT@@W4_D3DDDI_ROTATION@@PEAUDXGI_HDR_METADATA_HDR10@@2@Z
 * Callees:
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IDeviceTextureTarget,wil::err_returncode_policy>::query_to<IDeviceTexture>(
        __int64 (__fastcall ****a1)(__int64 a1, const struct _GUID *a2, void **a3),
        void **a2)
{
  __int64 (__fastcall ***v2)(__int64, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v3)(__int64, const struct _GUID *, void **); // rax

  v2 = *a1;
  v3 = **v2;
  if ( v3 == CDeviceTextureTarget::QueryInterface )
  {
    return CDeviceTextureTarget::QueryInterface((__int64)v2, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, a2);
  }
  else
  {
    return v3((__int64)v2, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, a2);
  }
}
