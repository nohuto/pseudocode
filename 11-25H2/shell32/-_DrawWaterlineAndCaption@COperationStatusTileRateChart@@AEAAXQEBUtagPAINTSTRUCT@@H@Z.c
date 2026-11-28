/*
 * XREFs of ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCFC0
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FC864 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1800FC9CC (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FD300 (-_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1800FD6C8 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterlineAndCaption(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int Height; // esi
  double v7; // xmm0_8
  double v8; // xmm0_8
  DirectUI::Element *v9; // rbp
  LONG v10; // esi
  int (*v11)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v12; // rax
  int DeviceCaps; // ebp
  int y; // r14d
  int Width; // eax
  DirectUI::Element *v16; // rbp
  int v17; // r12d
  int (*v18)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v19; // rax
  int v20; // ebp
  int v21; // eax
  HWND v22; // rcx
  int v23; // ebx
  HDC DC; // rax
  HDC v25; // rbx
  HDC v26; // rax
  HDC v27; // rbx
  tagRECT rc; // [rsp+30h] [rbp-58h] BYREF

  if ( *((double *)this + 187) > 0.0 )
  {
    Height = DirectUI::Element::GetHeight(this[1]);
    v7 = (double)(Height - 9) * *((double *)this + 187) / *((double *)this + 7);
    if ( v7 <= 0.0 )
      v8 = v7 - 0.5;
    else
      v8 = v7 + 0.5;
    v9 = this[3];
    v10 = Height - (int)v8 - 2;
    if ( v9
      && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
      && (v11 = s_pfnAreDpiAwarenessContextsEqual,
          v12 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetWindowDpiAwarenessContext)(v9),
          !((unsigned int (__fastcall *)(__int64, __int64))v11)(v12, -3LL)) )
    {
      DeviceCaps = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetDpiForWindow)(v9);
    }
    else
    {
      DC = GetDC(0LL);
      v25 = DC;
      if ( DC )
      {
        GetDeviceCaps(DC, 88);
        DeviceCaps = GetDeviceCaps(v25, 90);
        ReleaseDC(0LL, v25);
      }
      else
      {
        DeviceCaps = 96;
      }
    }
    y = v10 - MulDiv(2, DeviceCaps, 96);
    Width = DirectUI::Element::GetWidth(this[1]);
    v16 = this[3];
    v17 = Width;
    if ( v16
      && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
      && (v18 = s_pfnAreDpiAwarenessContextsEqual,
          v19 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetWindowDpiAwarenessContext)(v16),
          !((unsigned int (__fastcall *)(__int64, __int64))v18)(v19, -3LL)) )
    {
      v20 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetDpiForWindow)(v16);
    }
    else
    {
      v26 = GetDC(0LL);
      v27 = v26;
      if ( v26 )
      {
        v20 = GetDeviceCaps(v26, 88);
        GetDeviceCaps(v27, 90);
        ReleaseDC(0LL, v27);
      }
      else
      {
        v20 = 96;
      }
    }
    v21 = MulDiv(5, v20, 96);
    v22 = (HWND)this[3];
    v23 = v17 - v21;
    rc.left = 2;
    rc.top = v10;
    rc.bottom = v10 + 1;
    rc.right = v17 - (((unsigned int)IsHighDPI(v22) != 0) + 2);
    if ( OffsetRect(&rc, a3, 0) )
      SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 51));
    COperationStatusTileRateChart::_DrawWaterlineCaption((COperationStatusTileRateChart *)this, a2, a3, v23 - 2, y);
  }
}
