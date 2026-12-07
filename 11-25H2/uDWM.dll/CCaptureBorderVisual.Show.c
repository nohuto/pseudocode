/*
 * XREFs of ?Show@CCaptureBorderVisual@@QEAAX_N@Z
 * Callers:
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::Show(CCaptureBorderVisual *this, char a2)
{
  __int64 v4; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 184) != a2 )
  {
    v4 = *(_QWORD *)this;
    *((_BYTE *)this + 184) = a2;
    (*(void (__fastcall **)(CCaptureBorderVisual *, __int64))(v4 + 24))(this, 0x4000LL);
  }
}
