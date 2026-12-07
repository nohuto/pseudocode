/*
 * XREFs of ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z
 *     __security_check_cookie
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFrame(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-40h] BYREF
  tagRECT v10; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  v6 = (HWND)*((_QWORD *)this + 3);
  rc.top = 0;
  rc.left = 0;
  rc.bottom = a5;
  rc.right = a4 - ((unsigned int)IsHighDPI(v6) != 0);
  if ( OffsetRect(&rc, a3, 0) )
  {
    rcDst = 0LL;
    if ( CopyRect(&rcDst, &rc) )
    {
      rcDst.top += 6;
      v10 = 0LL;
      if ( SubtractRect(&v10, &rc, &rcDst) )
      {
        SHFillRectClr((__int64)a2->hdc, (__int64)&v10, *((unsigned int *)this + 50));
      }
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.bottom;
      v10 = 0LL;
      if ( SubtractRect(&v10, &rc, &rcDst) )
      {
        SHFillRectClr((__int64)a2->hdc, (__int64)&v10, *((unsigned int *)this + 50));
      }
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      ++rcDst.left;
      v10 = 0LL;
      if ( SubtractRect(&v10, &rc, &rcDst) )
      {
        SHFillRectClr((__int64)a2->hdc, (__int64)&v10, *((unsigned int *)this + 50));
      }
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.right;
      v10 = 0LL;
      if ( SubtractRect(&v10, &rc, &rcDst) )
      {
        SHFillRectClr((__int64)a2->hdc, (__int64)&v10, *((unsigned int *)this + 50));
        if ( (unsigned int)IsHighDPI(*((HWND *)this + 3)) )
        {
          if ( OffsetRect(&v10, 1, 0) )
          {
            SHFillRectClr((__int64)a2->hdc, (__int64)&v10, *((unsigned int *)this + 50));
          }
        }
      }
    }
  }
}
