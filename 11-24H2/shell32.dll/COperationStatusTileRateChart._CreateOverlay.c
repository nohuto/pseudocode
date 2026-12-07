/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  char v2; // bl
  __int64 v5; // rcx
  int Width; // eax
  __int64 v7; // rcx
  __int64 WindowIndirect; // rax
  bool v9; // si
  __int64 v10; // rcx
  unsigned __int8 v11; // al
  _QWORD v13[3]; // [rsp+40h] [rbp-79h] BYREF
  int v14; // [rsp+58h] [rbp-61h]
  __int64 v15; // [rsp+5Ch] [rbp-5Dh]
  int v16; // [rsp+64h] [rbp-55h]
  int v17; // [rsp+68h] [rbp-51h]
  int Height; // [rsp+6Ch] [rbp-4Dh]
  __int64 v19; // [rsp+70h] [rbp-49h]
  __int64 v20; // [rsp+78h] [rbp-41h]
  HINSTANCE v21; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v22; // [rsp+88h] [rbp-31h]
  __int64 v23; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v24; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v24, 0, sizeof(v24));
    v24.hInstance = g_hinst;
    v24.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v24.cbSize = 80;
    v24.cbWndExtra = 8;
    v24.hbrBackground = (HBRUSH)GetStockObject(5);
    v24.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v24);
    v5 = *((_QWORD *)this + 1);
    v13[2] = &pszStart;
    v13[0] = 88LL;
    v13[1] = L"RateChartOverlayWindow";
    v14 = 1342177280;
    v15 = 524320LL;
    v16 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = *((_QWORD *)this + 1);
    v17 = Width;
    v20 = 0LL;
    Height = DirectUI::Element::GetHeight(v7);
    v19 = *((_QWORD *)this + 3);
    v21 = g_hinst;
    v22 = this;
    v23 = 167772176LL;
    WindowIndirect = CreateWindowIndirect((__int64)v13);
    *((_QWORD *)this + 182) = WindowIndirect;
    if ( WindowIndirect )
    {
      v9 = 1;
      if ( *((_BYTE *)this + 32) && IsIconic(hWnd) )
      {
        v9 = SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusTileRateChart *)((char *)this + 2096),
          *((_QWORD *)this + 182),
          1,
          3u);
        SetWindowTheme(*((HWND *)this + 182), L"Explorer", 0LL);
        v11 = ShouldAppsUseDarkMode(v10);
        SendMessageW(*((HWND *)this + 182), 0x31Au, (v11 ^ 1LL) - 4, 3LL);
      }
      if ( v9 )
      {
        COperationStatusTileRateChart::_UpdateProgressThemeState(this);
        return SetLayeredWindowAttributes(*((HWND *)this + 182), 0, 0xFFu, 2u);
      }
      return v9;
    }
  }
  return v2;
}
