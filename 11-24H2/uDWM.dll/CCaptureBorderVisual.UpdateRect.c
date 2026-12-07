/*
 * XREFs of ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::UpdateRect(CCaptureBorderVisual *this, const struct tagRECT *a2)
{
  void (__fastcall *v4)(CCaptureBorderVisual *, __int64); // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 168)) )
  {
    v4 = *(void (__fastcall **)(CCaptureBorderVisual *, __int64))(*(_QWORD *)this + 24LL);
    *(struct tagRECT *)((char *)this + 168) = *a2;
    v4(this, 0x4000LL);
  }
}
