/*
 * XREFs of ?ValidateVisual@CCaptureBorderVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CCaptureBorderVisual::ValidateVisual(CCaptureBorderVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int updated; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( (*((_DWORD *)this + 8) & 0x4000) != 0 )
  {
    updated = CCaptureBorderVisual::_UpdateInstructions(this);
    v5 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
        (const char *)(unsigned int)updated);
      return v5;
    }
    *((_DWORD *)this + 8) &= ~0x4000u;
  }
  v7 = CVisual::ValidateVisual(this, v2, v3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    99LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
