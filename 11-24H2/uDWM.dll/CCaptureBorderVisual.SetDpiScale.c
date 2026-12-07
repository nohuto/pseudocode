/*
 * XREFs of ?SetDpiScale@CCaptureBorderVisual@@QEAAXM@Z
 * Callers:
 *     ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::SetDpiScale(CCaptureBorderVisual *this, float a2)
{
  __int64 v3; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( *((float *)this + 66) != a2 )
  {
    v3 = *(_QWORD *)this;
    *((float *)this + 66) = a2;
    (*(void (__fastcall **)(CCaptureBorderVisual *, __int64))(v3 + 24))(this, 0x4000LL);
  }
}
