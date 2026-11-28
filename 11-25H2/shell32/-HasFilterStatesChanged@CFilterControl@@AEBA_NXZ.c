/*
 * XREFs of ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ @ 0x180441C48
 * Callers:
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ @ 0x18044301C (-ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 *     _lambda_038b82d41c29334d2236a1dda7a9d0d1_::operator() @ 0x180441134 (_lambda_038b82d41c29334d2236a1dda7a9d0d1_--operator().c)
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
