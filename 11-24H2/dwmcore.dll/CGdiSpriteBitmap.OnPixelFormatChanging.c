/*
 * XREFs of ?OnPixelFormatChanging@CGdiSpriteBitmap@@QEAAJW4DXGI_FORMAT@@@Z
 * Callers:
 *     ?SetPixelFormat@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJW4DXGI_FORMAT@@@Z
 * Callees:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 */

__int64 __fastcall CGdiSpriteBitmap::OnPixelFormatChanging(CGdiSpriteBitmap *this, enum DXGI_FORMAT a2)
{
  unsigned __int32 v2; // edi
  signed __int32 Bitmap; // eax

  v2 = 0;
  if ( *((_QWORD *)this + 16) )
  {
    if ( *((_DWORD *)this + 34) != a2 )
    {
      *((_BYTE *)this + 153) = 1;
      CGdiSpriteBitmap::UpdatePixelFormat(this, a2);
      Bitmap = CGdiSpriteBitmap::CreateBitmap(this, (enum DXGI_FORMAT)*((_DWORD *)this + 34));
      v2 = Bitmap;
      if ( Bitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, 0x49u, 0LL);
      }
    }
  }
  return v2;
}
