/*
 * XREFs of ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002E120
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000EF50 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 */

void __fastcall CServiceModule::s_StartInputPersonalizationCallback(CServiceModule *a1, char a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      386LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v4);
  if ( !*((_QWORD *)a1 + 25) )
  {
    UnregisterWait(0LL);
    *((_QWORD *)a1 + 25) = 0LL;
  }
  if ( a2 == 1 )
    CServiceModule::AddScmEvent(a1, 0x81u, 0, 0xFFFFFFFF, 0LL);
}
