/*
 * XREFs of ?IsMaximizedOrSnapped@CTopLevelWindow@@QEBA_NXZ
 * Callers:
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CTopLevelWindow::IsMaximizedOrSnapped(CTopLevelWindow *this)
{
  __int64 v2; // rcx
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( (*((_BYTE *)this + 584) & 0x20) != 0 )
  {
    return 1;
  }
  v2 = *((_QWORD *)this + 89);
  result = 0;
  if ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 124) & 0x1000) != 0 )
    {
      return 1;
    }
  }
  return result;
}
