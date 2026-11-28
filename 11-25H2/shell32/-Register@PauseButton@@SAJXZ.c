/*
 * XREFs of ?Register@PauseButton@@SAJXZ @ 0x1804A3500
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1800F04B4 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801C1874 (-Register@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@D.c)
 */

__int64 PauseButton::Register(void)
{
  return DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Register();
}
