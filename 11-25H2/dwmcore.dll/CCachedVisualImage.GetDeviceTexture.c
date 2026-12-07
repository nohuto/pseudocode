/*
 * XREFs of ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::GetDeviceTexture(
        struct D2D_SIZE_U *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 v5; // eax
  struct IRenderTargetBitmap *v6; // rbx
  unsigned __int32 v7; // edi
  CRenderTargetBitmap *v8; // rcx
  __int64 (__fastcall *v9)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  signed __int32 DeviceTexture; // eax
  struct IRenderTargetBitmap *v12; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v5 = CCachedVisualImage::EnsureRenderTargetBitmap(this - 10, a2, &v12);
  v6 = v12;
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1ADu, 0LL);
  }
  else
  {
    v8 = (struct IRenderTargetBitmap *)((char *)v12 + 8);
    v9 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **))(*((_QWORD *)v12 + 1) + 96LL);
    if ( v9 == CRenderTargetBitmap::GetDeviceTexture )
    {
      DeviceTexture = CRenderTargetBitmap::GetDeviceTexture(v8, a2, a3);
    }
    else
    {
      DeviceTexture = v9(v8, a2, a3);
    }
    v7 = DeviceTexture;
    if ( DeviceTexture < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTexture, 0x1B0u, 0LL);
    }
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
