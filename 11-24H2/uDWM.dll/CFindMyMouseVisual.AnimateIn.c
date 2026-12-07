/*
 * XREFs of ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 */

__int64 __fastcall CFindMyMouseVisual::AnimateIn(CFindMyMouseVisual *this)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  try
  {
    CFindMyMouseVisual::AnimateInImpl(this);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x95,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                           v2);
  }
  return result;
}
