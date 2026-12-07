/*
 * XREFs of ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ
 */

char __fastcall HostAppEnvironment::_IsHotKeyFiltered(HostAppEnvironment *this, int a2)
{
  GUID *i; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl)
    && a2 == 9
    || (unsigned int)(a2 - 49) <= 8 )
  {
    return 1;
  }
  for ( i = (GUID *)&HostAppEnvironment::s_WinHotkeys;
        i != &GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960;
        i = (GUID *)((char *)i + 4) )
  {
    if ( i->Data1 == a2 )
    {
      return 1;
    }
  }
  return 0;
}
