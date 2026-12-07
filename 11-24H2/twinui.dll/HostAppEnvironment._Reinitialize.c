/*
 * XREFs of ?_Reinitialize@HostAppEnvironment@@AEAAXXZ
 * Callers:
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ
 *     ?_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ
 */

void __fastcall HostAppEnvironment::_Reinitialize(HostAppEnvironment *this)
{
  *((_BYTE *)this + 32) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl) )
  {
    HostAppEnvironment::_ReleaseSyntheticWinKey(this);
    *(_WORD *)((char *)this + 35) = 0;
    *((_WORD *)this + 19) = 0;
    *((_QWORD *)this + 5) = 0LL;
  }
}
