/*
 * XREFs of ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FCB44
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FC864 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1800FD6C8 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1803BC908 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawChart(
        HWND *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC hdcSrc; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rsi
  HGDIOBJ v11; // rbp
  char v12; // r12
  HBITMAP MirroredBitmap; // rdi
  bool v14; // al
  int v15; // r14d
  HBITMAP v16; // rcx
  COperationStatusTileRateChart *v17; // rcx
  HDC hdc; // [rsp+58h] [rbp-80h]
  _OWORD pv[2]; // [rsp+60h] [rbp-78h] BYREF

  hdcSrc = CreateCompatibleDC(a2->hdc);
  if ( hdcSrc )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v10 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v11 = SelectObject(hdcSrc, CompatibleBitmap);
      if ( v11 )
      {
        SendMessageW(this[3], 0x318u, (WPARAM)hdcSrc, 4LL);
        v12 = *((_BYTE *)this + 32);
        hdc = a2->hdc;
        MirroredBitmap = 0LL;
        v14 = v12 == 0;
        v15 = 1;
        if ( v12 )
        {
          SelectObject(hdcSrc, v11);
          MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v17, v10);
          v14 = v12 == 0;
          if ( MirroredBitmap )
          {
            v11 = SelectObject(hdcSrc, MirroredBitmap);
            v14 = v12 == 0;
            if ( v11 )
              v14 = 1;
          }
        }
        if ( v14 )
        {
          v16 = v10;
          if ( MirroredBitmap )
            v16 = MirroredBitmap;
          memset(pv, 0, sizeof(pv));
          if ( GetObjectW(v16, 32, pv) )
          {
            if ( !v12 || !(unsigned int)IsHighDPI(this[3]) )
              v15 = 0;
            if ( !BitBlt(hdc, a3 - v15, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), hdcSrc, 0, 0, 0xCC0020u) )
              ResultFromKnownLastError();
          }
        }
        if ( MirroredBitmap )
          DeleteObject(MirroredBitmap);
        SelectObject(hdcSrc, v11);
      }
      DeleteObject(v10);
    }
    DeleteDC(hdcSrc);
  }
}
