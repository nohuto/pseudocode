/*
 * XREFs of ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z @ 0x18039E7DC
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18039E834 (-_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x18039EE24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@_ea_18039EE24.c)
 */

char __fastcall HostAppEnvironment::_IsHotKeyFiltered(HostAppEnvironment *this, int a2)
{
  GUID *i; // rax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl)
    && a2 == 9
    || (unsigned int)(a2 - 49) <= 8 )
  {
    return 1;
  }
  for ( i = (GUID *)L"A"; i != &GUID_c751d52a_f7ac_4280_886e_b6341626fd22; i = (GUID *)((char *)i + 4) )
  {
    if ( i->Data1 == a2 )
      return 1;
  }
  return 0;
}
