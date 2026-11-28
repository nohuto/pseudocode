/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x180224270
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18014B988 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18014BFB0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BDA34 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

char __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  char v2; // bl
  DirectUI::Element *v5; // rcx
  int Width; // eax
  DirectUI::Element *v7; // rcx
  __int64 WindowIndirect; // rax
  bool v9; // si
  unsigned __int8 v10; // al
  _QWORD v12[3]; // [rsp+40h] [rbp-79h] BYREF
  int v13; // [rsp+58h] [rbp-61h]
  __int64 v14; // [rsp+5Ch] [rbp-5Dh]
  int v15; // [rsp+64h] [rbp-55h]
  int v16; // [rsp+68h] [rbp-51h]
  int Height; // [rsp+6Ch] [rbp-4Dh]
  __int64 v18; // [rsp+70h] [rbp-49h]
  __int64 v19; // [rsp+78h] [rbp-41h]
  HINSTANCE v20; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v21; // [rsp+88h] [rbp-31h]
  __int64 v22; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v23; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v23, 0, sizeof(v23));
    v23.hInstance = g_hinst;
    v23.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v23.cbSize = 80;
    v23.cbWndExtra = 8;
    v23.hbrBackground = (HBRUSH)GetStockObject(5);
    v23.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v23);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v12[2] = &pszStart;
    v12[0] = 88LL;
    v12[1] = L"RateChartOverlayWindow";
    v13 = 1342177280;
    v14 = 524320LL;
    v15 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v16 = Width;
    v19 = 0LL;
    Height = DirectUI::Element::GetHeight(v7);
    v18 = *((_QWORD *)this + 3);
    v20 = g_hinst;
    v21 = this;
    v22 = 167772176LL;
    WindowIndirect = CreateWindowIndirect(v12);
    *((_QWORD *)this + 182) = WindowIndirect;
    if ( WindowIndirect )
    {
      v9 = 1;
      if ( *((_BYTE *)this + 32) && IsIconic(hWnd) )
        v9 = SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusTileRateChart *)((char *)this + 2096),
          *((HWND *)this + 182),
          1,
          3u);
        SetWindowTheme(*((HWND *)this + 182), L"Explorer", 0LL);
        v10 = ShouldAppsUseDarkMode();
        SendMessageW(*((HWND *)this + 182), 0x31Au, (v10 ^ 1LL) - 4, 3LL);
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
