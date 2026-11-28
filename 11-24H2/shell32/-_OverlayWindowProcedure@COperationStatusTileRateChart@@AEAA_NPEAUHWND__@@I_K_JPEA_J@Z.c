/*
 * XREFs of ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D055C
 * Callers:
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800D06E0 (-s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800D08E4 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ @ 0x1803BC00C (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ.c)
 */

char __fastcall COperationStatusTileRateChart::_OverlayWindowProcedure(
        COperationStatusTileRateChart *this,
        HWND hWnd,
        int a3,
        HDC a4,
        __int64 a5,
        __int64 *a6)
{
  char v6; // bl
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int PrintOverlayXOffset; // edi
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-78h] BYREF

  v6 = 0;
  if ( a6 )
    *a6 = 0LL;
  v10 = a3 - 1;
  if ( !v10 )
  {
    BufferedPaintInit();
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    BufferedPaintUnInit();
    return 1;
  }
  v12 = v11 - 13;
  if ( !v12 )
  {
    memset_0(&Paint, 0, sizeof(Paint));
    BeginPaint(hWnd, &Paint);
    COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, 0);
    EndPaint(hWnd, &Paint);
    return 1;
  }
  v13 = v12 - 5;
  if ( !v13 )
  {
    if ( a6 )
      *a6 = 1LL;
    return 1;
  }
  if ( v13 == 772 )
  {
    memset_0(&Paint, 0, sizeof(Paint));
    Paint.hdc = a4;
    if ( GetClientRect(hWnd, &Paint.rcPaint) )
    {
      if ( *((_BYTE *)this + 2089) )
        PrintOverlayXOffset = 0;
      else
        PrintOverlayXOffset = COperationStatusTileRateChart::_GetPrintOverlayXOffset(this);
      if ( OffsetRect(&Paint.rcPaint, PrintOverlayXOffset, 0) )
        COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, PrintOverlayXOffset);
    }
    return 1;
  }
  return v6;
}
