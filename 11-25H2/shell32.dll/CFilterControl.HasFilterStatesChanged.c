/*
 * XREFs of ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ
 * Callers:
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     _lambda_038b82d41c29334d2236a1dda7a9d0d1_::operator()
 */

bool __fastcall CFilterControl::HasFilterStatesChanged(CFilterControl *this)
{
  bool result; // al
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  result = 0;
  v4 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    v3[0] = this;
    v3[1] = &v4;
    lambda_038b82d41c29334d2236a1dda7a9d0d1_::operator()(v3);
    return v4;
  }
  return result;
}
