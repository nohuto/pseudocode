/*
 * XREFs of ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 * Callers:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callees:
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartSignaling@CRedirectedGDISurface@@QEAAJPEAXAEBU_LUID@@@Z
 *     ?StartSignaling@CRedirectedGDISurface@@QEAAJXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 */

__int64 __fastcall CGdiSpriteBitmap::RegisterForSignaling(CGdiSpriteBitmap *this)
{
  char v1; // si
  int v2; // edi
  CRedirectedGDISurface *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 started; // eax
  unsigned __int32 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_BYTE *)this + 76);
  v2 = 0;
  v8 = 0;
  if ( *((_BYTE *)this + 151) )
  {
    *((_BYTE *)this + 153) = 0;
LABEL_5:
    CGdiSpriteBitmap::DirtyFromAccum(this);
    goto LABEL_6;
  }
  v4 = (CRedirectedGDISurface *)*((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 45) )
  {
    started = CRedirectedGDISurface::StartSignaling(v4);
    v8 = started;
    v2 = started;
    if ( started < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7B78, 2u, started, 0x293u, 0LL);
      goto LABEL_6;
    }
    v1 = 1;
  }
  else
  {
    v5 = CRedirectedGDISurface::StartSignaling(v4, *((_QWORD *)this + 52), (const struct _LUID *)this + 53);
    v8 = v5;
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7B78, 2u, v5, 0x28Fu, 0LL);
      goto LABEL_6;
    }
  }
  *((_BYTE *)this + 151) = 1;
  if ( v1 )
  {
    goto LABEL_5;
  }
LABEL_6:
  TranslateDXGIorD3DErrorInContext(v2, 9, &v8);
  return v8;
}
