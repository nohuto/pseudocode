/*
 * XREFs of ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_GetPrintOverlayXOffset(COperationStatusTileRateChart *this)
{
  unsigned int v1; // edi
  __int64 Parent; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  struct DirectUI::Element *v6; // rax
  LONG cx; // eax
  HWND v8; // rcx
  LONG v9; // ebx
  HWND v10; // rcx
  double v11; // xmm2_8
  int v13; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 32) && *((_BYTE *)this + 168) )
  {
    Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 1));
    v4 = DirectUI::Element::GetParent(Parent);
    v5 = DirectUI::Element::GetParent(v4);
    v6 = (struct DirectUI::Element *)DirectUI::Element::GetParent(v5);
    cx = DUI_GetElementExtent(v6).cx;
    v8 = (HWND)*((_QWORD *)this + 3);
    v13 = 96;
    v9 = cx;
    SHLogicalToPhysicalDPI(v8, &v13, 0LL);
    v10 = (HWND)*((_QWORD *)this + 3);
    v11 = (double)v13 / 96.0;
    LOBYTE(v1) = v11 * 395.0 > (double)(int)(v11 * 395.0);
    v13 = (int)((double)(int)(v9 - v1 - (int)(v11 * 395.0)) / v11 + 0.5);
    SHLogicalToPhysicalDPI(v10, &v13, 0LL);
    return v13 - (unsigned int)((v13 & 1) == 0) - 1;
  }
  return v1;
}
