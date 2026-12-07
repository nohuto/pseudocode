/*
 * XREFs of ?NeedsTiling@CGdiSpriteBitmap@@QEAA_NI@Z
 * Callers:
 *     ?RenderSpriteContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 */

bool __fastcall CGdiSpriteBitmap::NeedsTiling(CGdiSpriteBitmap *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 108) <= a2 && *((_DWORD *)this + 109) <= a2 )
  {
    return 0;
  }
  if ( *((_QWORD *)this + 57) != *((_QWORD *)this + 58) )
  {
    return 1;
  }
  if ( !*((_QWORD *)this + 45) || !CGdiSpriteBitmap::EnsureBitmapRealization(this) )
  {
    return 0;
  }
  return (int)CGdiSpriteBitmap::CreateSectionBitmapSubRects(this) >= 0;
}
