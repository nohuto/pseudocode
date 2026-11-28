/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x180148728
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800D1838 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1800D1748 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1803B4A68 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        HWND *this,
        HDC a2,
        HDC a3,
        HBITMAP a4,
        HBITMAP h,
        bool a6,
        int a7)
{
  int v7; // ebp
  HBITMAP v8; // r14
  HBITMAP MirroredBitmap; // rbx
  unsigned int Error; // edi
  bool v13; // al
  COperationStatusTileRateChart *v15; // rcx
  _OWORD pv[2]; // [rsp+60h] [rbp-68h] BYREF

  v7 = 1;
  v8 = h;
  MirroredBitmap = 0LL;
  Error = -2147467259;
  v13 = !a6;
  if ( a6 )
  {
    SelectObject(a3, h);
    MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v15, a4);
    v13 = !a6;
    if ( MirroredBitmap )
    {
      v8 = (HBITMAP)SelectObject(a3, MirroredBitmap);
      v13 = !a6;
      if ( v8 )
        v13 = 1;
    }
  }
  if ( v13 )
  {
    pv[0] = 0LL;
    if ( MirroredBitmap )
      a4 = MirroredBitmap;
    pv[1] = 0LL;
    if ( GetObjectW(a4, 32, pv) )
    {
      if ( !a6 || !(unsigned int)IsHighDPI(this[3]) )
        v7 = 0;
      if ( BitBlt(a2, a7 - v7, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), a3, 0, 0, 0xCC0020u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  if ( MirroredBitmap )
    DeleteObject(MirroredBitmap);
  SelectObject(a3, v8);
  return Error;
}
