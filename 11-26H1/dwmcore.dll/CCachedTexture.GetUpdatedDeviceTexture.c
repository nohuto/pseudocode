/*
 * XREFs of ?GetUpdatedDeviceTexture@CCachedTexture@@IEAAJPEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetSecondaryD2DBitmap@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetSecondaryDeviceTexture@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CCachedTexture@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedTexture::GetUpdatedDeviceTexture(struct IDeviceTexture **this, struct IDeviceTexture **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  struct IDeviceTexture *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCachedTexture::Update((CCachedTexture *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 160) && *((_BYTE *)this + 161) )
    {
      v7 = this[17];
    }
    else
    {
      v7 = this[16];
    }
    *a2 = v7;
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v7 + 8LL))(v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      130LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\bitmaps/TextureCollection.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
