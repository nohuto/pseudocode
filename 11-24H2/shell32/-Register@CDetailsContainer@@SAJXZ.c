/*
 * XREFs of ?Register@CDetailsContainer@@SAJXZ @ 0x180376AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801A1D14 (-Register@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsContain.c)
 */

__int64 CDetailsContainer::Register(void)
{
  return DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Register();
}
