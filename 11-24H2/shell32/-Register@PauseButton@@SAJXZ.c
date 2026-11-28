/*
 * XREFs of ?Register@PauseButton@@SAJXZ @ 0x180497D90
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180013D84 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801C7A74 (-Register@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@D.c)
 */

__int64 PauseButton::Register(void)
{
  return DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Register();
}
