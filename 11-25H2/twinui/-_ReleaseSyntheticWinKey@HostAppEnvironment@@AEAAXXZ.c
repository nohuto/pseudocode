/*
 * XREFs of ?_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ @ 0x18039DD98
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18039DB14 (-_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z.c)
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ @ 0x18039DD4C (-_Reinitialize@HostAppEnvironment@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18039E0A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil.c)
 */

void __fastcall HostAppEnvironment::_ReleaseSyntheticWinKey(HostAppEnvironment *this)
{
  tagINPUT pInputs; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 37) )
  {
    memset(&pInputs, 0, sizeof(pInputs));
    pInputs.mi.dy = 2;
    pInputs.ki.wVk = *((_WORD *)this + 19);
    pInputs.type = 1;
    SendInput(1u, &pInputs, 40);
    *((_BYTE *)this + 37) = 0;
  }
}
