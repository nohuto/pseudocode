/*
 * XREFs of ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 * Callers:
 *     ?GetTitlebarHeight@CTopLevelWindow@@AEBAHXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?_GetMarginsVisibleOutside@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 */

void __fastcall CTopLevelWindow::GetButtonHeightAndOffset(CTopLevelWindow *this, int *a2, int *a3)
{
  int v4; // ecx
  CWindowData *v7; // rcx
  char v8; // r9
  int v9; // eax
  int cyTopHeight; // ecx
  int MetricsForCaptionBar; // edx
  int v12; // eax
  struct _MARGINS v13; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = *((_DWORD *)this + 146);
  *a3 = 0;
  CTopLevelWindow::HasThinRenderedBorder(v4);
  v13 = 0LL;
  CTopLevelWindow::_GetMarginsVisibleOutside(this, &v13);
  v7 = (CWindowData *)*((_QWORD *)this + 89);
  if ( v8 )
  {
    MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(v7, 53);
    cyTopHeight = *((_DWORD *)this + 149) - MetricsForCaptionBar - 2;
    if ( cyTopHeight <= v13.cyTopHeight )
    {
      cyTopHeight = v13.cyTopHeight;
    }
  }
  else
  {
    v9 = CWindowData::GetMetricsForCaptionBar(v7, 31);
    cyTopHeight = v13.cyTopHeight;
    MetricsForCaptionBar = v9 + *(_DWORD *)(*((_QWORD *)this + 89) + 112LL);
    if ( MetricsForCaptionBar >= *((_DWORD *)this + 153) - v13.cyTopHeight )
    {
      MetricsForCaptionBar = *((_DWORD *)this + 153) - v13.cyTopHeight;
    }
    if ( MetricsForCaptionBar < 0 )
    {
      MetricsForCaptionBar = 0;
    }
    if ( (*((_BYTE *)this + 200) & 4) != 0 && *((_DWORD *)this + 161) > *((_DWORD *)this + 157) )
    {
      v12 = MetricsForCaptionBar - 1;
      MetricsForCaptionBar = 0;
      if ( v12 >= 0 )
      {
        MetricsForCaptionBar = v12;
      }
    }
    else
    {
      cyTopHeight = v13.cyTopHeight + 1;
    }
  }
  *a2 = MetricsForCaptionBar;
  *a3 = cyTopHeight;
}
