/*
 * XREFs of ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z
 * Callees:
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CWallpaperRenderer::_EndPaintBatch(CWallpaperRenderer *this)
{
  __int64 *v1; // rbx
  unsigned int **v2; // rcx
  const char *v3; // r9
  char v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v6; // [rsp+40h] [rbp+8h]

  v1 = (__int64 *)((char *)this + 272);
  v6 = (__int64 *)((char *)this + 272);
  v2 = (unsigned int **)*((_QWORD *)this + 34);
  if ( v2 )
  {
    try
    {
      PaintBatch::EndBatch(v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x2667,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v3);
      v1 = v6;
    }
  }
  if ( v1 != (__int64 *)&v4 )
  {
    if ( *v1 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v1);
    }
    *v1 = 0LL;
  }
}
