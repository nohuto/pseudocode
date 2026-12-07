/*
 * XREFs of ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 * Callers:
 *     ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 *     ?FindRealizationInternal@CCachedImageProducer@@IEBAPEAVCCachedRealization@1@AEBVRenderTargetInfo@@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?HasValidRealization@CWindowBackgroundBitmapProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 *     ?HasValidRenderingRealization@CWindowBackgroundTreatment@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateDecodeBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAJXZ
 *     ?IsValid@CD2DBitmap@@UEBAJXZ
 *     ?IsValid@CD3DDevice@@QEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::IsValid(CRenderTargetBitmap *this)
{
  CD2DBitmap *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rax
  struct CD3DDevice *(__fastcall *v4)(CD2DResource *__hidden); // rax
  CD3DDevice *Device; // rax

  v1 = (CD2DBitmap *)*((_QWORD *)this + 5);
  if ( !v1 )
  {
    return 2291674884LL;
  }
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL);
  if ( v2 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    return IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v1);
  }
  if ( (char *)v2 == (char *)CD2DBitmap::IsValid )
  {
    if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v1 + 13, 0LL) )
    {
      v4 = *(struct CD3DDevice *(__fastcall **)(CD2DResource *__hidden))(*(_QWORD *)v1 + 40LL);
      if ( v4 == CD2DResource::GetDevice )
      {
        Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)v1 + 5) + 24LL));
      }
      else
      {
        Device = v4(v1);
      }
      return CD3DDevice::IsValid(Device);
    }
    else
    {
      return 2291674892LL;
    }
  }
  else if ( (char *)v2 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    return CD2DBitmap::IsValid(v1);
  }
  else
  {
    return v2((__int64)v1);
  }
}
