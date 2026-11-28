/*
 * XREFs of ?AtlHiMetricToPixel@ATL@@YAXPEBUtagSIZE@@PEAU2@@Z @ 0x1804D5F40
 * Callers:
 *     ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804D8510 (-GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::AtlHiMetricToPixel(const struct tagSIZE *a1, struct tagSIZE *a2)
{
  HDC DC; // rax
  HDC v5; // rbx
  int DeviceCaps; // edi
  int v7; // esi

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v7 = GetDeviceCaps(v5, 90);
    ReleaseDC(0LL, v5);
  }
  else
  {
    DeviceCaps = 1;
    v7 = 1;
  }
  a2->cx = (a1->cx * DeviceCaps + 1270) / 2540;
  a2->cy = (a1->cy * v7 + 1270) / 2540;
}
