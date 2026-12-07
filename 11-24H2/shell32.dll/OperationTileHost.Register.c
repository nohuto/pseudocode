/*
 * XREFs of ?Register@OperationTileHost@@SAJXZ
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V?$StandardCreator@VOperationTileHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 OperationTileHost::Register(void)
{
  return DirectUI::ClassInfo<OperationTileHost,DirectUI::HWNDElement,DirectUI::StandardCreator<OperationTileHost>>::Register();
}
