/*
 * XREFs of ?_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall HostAppEnvironment::_ReleaseSyntheticWinKey(HostAppEnvironment *this)
{
  tagINPUT pInputs; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl);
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
