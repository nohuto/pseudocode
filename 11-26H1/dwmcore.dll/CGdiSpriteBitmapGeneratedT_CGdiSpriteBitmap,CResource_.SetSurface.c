/*
 * XREFs of ?SetSurface@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJPEAUHLSURF__@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?OnSurfaceChanging@CGdiSpriteBitmap@@QEAAJPEAUHLSURF__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetSurface(HLSURF *this, HLSURF a2)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == this[10] )
  {
    return 0LL;
  }
  v5 = CGdiSpriteBitmap::OnSurfaceChanging((CGdiSpriteBitmap *)this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    this[10] = a2;
    *((_BYTE *)this + 153) = 1;
    CGdiSpriteBitmap::EnsureBitmapRealization((CGdiSpriteBitmap *)this);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2088LL,
    (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
    (const char *)(unsigned int)v5);
  return v6;
}
