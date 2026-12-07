/*
 * XREFs of ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

bool __fastcall COperationStatusTileRateChart::_CanFitWaterlineCaption(COperationStatusTileRateChart *this)
{
  int Height; // eax
  int SystemFontHeight; // edi
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  SystemFontHeight = *((_DWORD *)this + 38);
  v4 = Height - 9;
  if ( SystemFontHeight <= 0 )
  {
    SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this);
  }
  v5 = (HWND)*((_QWORD *)this + 3);
  v8 = 3;
  SHLogicalToPhysicalDPI(v5, 0LL, &v8);
  v6 = (HWND)*((_QWORD *)this + 3);
  v9 = 2;
  SHLogicalToPhysicalDPI(v6, 0LL, &v9);
  return SystemFontHeight + v8 + v9 < v4;
}
