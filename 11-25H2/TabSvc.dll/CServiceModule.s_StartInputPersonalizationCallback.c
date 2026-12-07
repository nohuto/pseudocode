/*
 * XREFs of ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z
 */

void __fastcall CServiceModule::s_StartInputPersonalizationCallback(CServiceModule *a1, char a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      392LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v4);
  }
  if ( !*((_QWORD *)a1 + 25) )
  {
    UnregisterWait(0LL);
    *((_QWORD *)a1 + 25) = 0LL;
  }
  if ( a2 == 1 )
  {
    CServiceModule::AddScmEvent(a1, 129, 0, -1, 0LL);
  }
}
