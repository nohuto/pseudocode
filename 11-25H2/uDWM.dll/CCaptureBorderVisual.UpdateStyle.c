/*
 * XREFs of ?UpdateStyle@CCaptureBorderVisual@@QEAAXXZ
 * Callers:
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::UpdateStyle(CCaptureBorderVisual *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  (*(void (__fastcall **)(CCaptureBorderVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 0x4000LL);
}
