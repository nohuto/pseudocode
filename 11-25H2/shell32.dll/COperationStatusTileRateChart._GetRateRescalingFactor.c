/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

double __fastcall COperationStatusTileRateChart::_GetRateRescalingFactor(COperationStatusTileRateChart *this)
{
  int Height; // eax
  __int64 v3; // rsi
  int v4; // ebp
  int (*v5)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v6; // rax
  int DeviceCaps; // esi
  int v8; // eax
  __int64 v9; // rsi
  int v10; // r14d
  int (*v11)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v12; // rax
  int v13; // esi
  int v14; // ebx
  int SystemFontHeight; // eax
  HDC DC; // rax
  HDC v18; // rbx
  HDC v19; // rax
  HDC v20; // rbx

  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  v3 = *((_QWORD *)this + 3);
  v4 = Height - 9;
  if ( v3
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v5 = s_pfnAreDpiAwarenessContextsEqual,
        v6 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v3),
        !((unsigned int (__fastcall *)(__int64, __int64))v5)(v6, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v3);
  }
  else
  {
    DC = GetDC(0LL);
    v18 = DC;
    if ( DC )
    {
      GetDeviceCaps(DC, 88);
      DeviceCaps = GetDeviceCaps(v18, 90);
      ReleaseDC(0LL, v18);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  v8 = MulDiv(3, DeviceCaps, 96);
  v9 = *((_QWORD *)this + 3);
  v10 = v8;
  if ( v9
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v11 = s_pfnAreDpiAwarenessContextsEqual,
        v12 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v9),
        !((unsigned int (__fastcall *)(__int64, __int64))v11)(v12, -3LL)) )
  {
    v13 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v9);
  }
  else
  {
    v19 = GetDC(0LL);
    v20 = v19;
    if ( v19 )
    {
      GetDeviceCaps(v19, 88);
      v13 = GetDeviceCaps(v20, 90);
      ReleaseDC(0LL, v20);
    }
    else
    {
      v13 = 96;
    }
  }
  v14 = MulDiv(2, v13, 96) + v10;
  if ( *((_BYTE *)this + 64) )
  {
    SystemFontHeight = *((_DWORD *)this + 38);
    if ( SystemFontHeight <= 0 )
    {
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this);
    }
    v14 += SystemFontHeight;
  }
  return (double)v14 / (double)v4;
}
