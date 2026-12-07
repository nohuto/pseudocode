/*
 * XREFs of ?AttachToWindow@CGdiSpriteBitmap@@QEAAX_N@Z
 * Callers:
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyRemoteOfDirty@CGdiSpriteBitmap@@AEAAXAEBVCRegion@@@Z
 */

void __fastcall CGdiSpriteBitmap::AttachToWindow(CGdiSpriteBitmap *this, char a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 && *((_BYTE *)this + 149) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      95LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\GdiSpriteBitmap.h",
      (const char *)0x8007029CLL);
  }
  *((_BYTE *)this + 149) = a2;
  if ( a2 )
  {
    CGdiSpriteBitmap::NotifyRemoteOfDirty(this, (CGdiSpriteBitmap *)((char *)this + 176));
  }
}
