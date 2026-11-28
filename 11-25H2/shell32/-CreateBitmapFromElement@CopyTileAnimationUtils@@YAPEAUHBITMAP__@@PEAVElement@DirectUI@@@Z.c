/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x180196D58
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x18048A694 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1801609FC (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall CopyTileAnimationUtils::CreateBitmapFromElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  int v3; // r15d
  HBITMAP v4; // rdi
  HDC DC; // rax
  HDC v6; // r14
  HDC CompatibleDC; // rsi
  __int64 v8; // rbx
  HBITMAP v9; // rax
  HGDIOBJ v10; // r12
  DirectUI::Value *v11; // rcx
  HDC__ v13[2]; // [rsp+40h] [rbp-31h] BYREF
  void *ppvBits; // [rsp+48h] [rbp-29h] BYREF
  struct DirectUI::Value *v15; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-9h] BYREF

  v3 = -2147467259;
  v4 = 0LL;
  DC = GetDC(0LL);
  v6 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v15 = 0LL;
      v8 = (__int64)*DirectUI::Element::GetExtent(this, &v15);
      memset(&pbmi.bmiHeader.biXPelsPerMeter, 0, 20);
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v8;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biSizeImage = 4 * v8 * HIDWORD(v8);
      ppvBits = 0LL;
      v9 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v4 = v9;
      if ( v9 )
      {
        v10 = SelectObject(CompatibleDC, v9);
        if ( v10 )
        {
          *(_QWORD *)&v13[0].unused = 0LL;
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = v8;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v3 = CopyTileAnimationUtils::PaintElementTree(
                 (CopyTileAnimationUtils *)CompatibleDC,
                 &v13[0].unused,
                 &rc,
                 (struct tagRECT *)this,
                 this);
          SelectObject(CompatibleDC, v10);
        }
      }
      DeleteDC(CompatibleDC);
      v11 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        DirectUI::Value::Release(v11);
      }
    }
    ReleaseDC(0LL, v6);
    if ( v3 < 0 && v4 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_a776d58a604937b5d1ba22aafd4392ec_Traceguids);
      DeleteObject(v4);
      return 0LL;
    }
  }
  return v4;
}
