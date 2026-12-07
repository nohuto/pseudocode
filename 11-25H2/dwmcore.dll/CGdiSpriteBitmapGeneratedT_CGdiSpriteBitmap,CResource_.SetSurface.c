/*
 * XREFs of ?SetSurface@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJPEAUHLSURF__@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSurfaceChanging@CGdiSpriteBitmap@@QEAAJPEAUHLSURF__@@@Z
 */

__int64 __fastcall CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetSurface(
        CGdiSpriteBitmap *this,
        HLSURF a2)
{
  unsigned __int32 v2; // edi
  signed __int32 v6; // eax

  v2 = 0;
  if ( a2 != *((HLSURF *)this + 10) )
  {
    v6 = CGdiSpriteBitmap::OnSurfaceChanging(this, a2);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x493u, 0LL);
    }
    else
    {
      *((_QWORD *)this + 10) = a2;
      *((_BYTE *)this + 153) = 1;
      CGdiSpriteBitmap::EnsureBitmapRealization(this);
    }
  }
  return v2;
}
