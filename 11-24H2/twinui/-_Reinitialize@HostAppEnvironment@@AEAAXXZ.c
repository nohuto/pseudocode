/*
 * XREFs of ?_Reinitialize@HostAppEnvironment@@AEAAXXZ @ 0x18039EA6C
 * Callers:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039B534 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039E054 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 * Callees:
 *     ?_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ @ 0x18039EAB8 (-_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x18039EE24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@_ea_18039EE24.c)
 */

void __fastcall HostAppEnvironment::_Reinitialize(HostAppEnvironment *this)
{
  *((_BYTE *)this + 32) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl) )
  {
    HostAppEnvironment::_ReleaseSyntheticWinKey(this);
    *(_WORD *)((char *)this + 35) = 0;
    *((_WORD *)this + 19) = 0;
    *((_QWORD *)this + 5) = 0LL;
  }
}
