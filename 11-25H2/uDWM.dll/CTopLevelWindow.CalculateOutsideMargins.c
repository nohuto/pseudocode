/*
 * XREFs of ?CalculateOutsideMargins@CTopLevelWindow@@SAXPEAVCWindowData@@IPEAU_MARGINS@@@Z
 * Callers:
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?GetNonClientAreaMargins@CWindowData@@QEBAXPEAU_MARGINS@@@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 */

void __fastcall CTopLevelWindow::CalculateOutsideMargins(struct CWindowData *this, char a2, struct _MARGINS *a3)
{
  int v5; // ecx
  int cxLeftWidth; // eax
  int v7; // ecx
  int cxRightWidth; // eax
  int v9; // ecx
  int v10; // ecx
  int cyTopHeight; // eax
  int v12; // ecx
  int v13; // ecx
  int cyBottomHeight; // eax
  int v15; // ecx
  struct _MARGINS v16; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( CTopLevelWindow::HasRenderedBorder(a2)
    && *((_DWORD *)this + 16) >= CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth
    && *((_DWORD *)this + 17) >= dword_180130CB4
    && *((_DWORD *)this + 18) >= dword_180130CB8
    && *((_DWORD *)this + 19) >= dword_180130CBC
    && (*((_DWORD *)this + 30) & 0x800000) == 0
    && CWindowData::GetMetricsForCaptionBar(this, 92) > 0 )
  {
    v16 = 0LL;
    CWindowData::GetNonClientAreaMargins(this, &v16);
    v5 = *((_DWORD *)this + 16);
    cxLeftWidth = v16.cxLeftWidth;
    if ( v5 > v16.cxLeftWidth )
    {
      cxLeftWidth = *((_DWORD *)this + 16);
    }
    v7 = v5 - cxLeftWidth;
    cxRightWidth = v16.cxRightWidth;
    a3->cxLeftWidth = v7;
    v9 = *((_DWORD *)this + 17);
    if ( v9 > cxRightWidth )
    {
      cxRightWidth = *((_DWORD *)this + 17);
    }
    v10 = v9 - cxRightWidth;
    cyTopHeight = v16.cyTopHeight;
    a3->cxRightWidth = v10;
    v12 = *((_DWORD *)this + 18);
    if ( v12 > cyTopHeight )
    {
      cyTopHeight = *((_DWORD *)this + 18);
    }
    v13 = v12 - cyTopHeight;
    cyBottomHeight = v16.cyBottomHeight;
    a3->cyTopHeight = v13;
    v15 = *((_DWORD *)this + 19);
    if ( v15 > cyBottomHeight )
    {
      cyBottomHeight = *((_DWORD *)this + 19);
    }
    a3->cyBottomHeight = v15 - cyBottomHeight;
  }
}
