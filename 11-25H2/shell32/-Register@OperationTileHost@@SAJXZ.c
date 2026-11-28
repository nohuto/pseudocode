/*
 * XREFs of ?Register@OperationTileHost@@SAJXZ @ 0x1801CB220
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1800F04B4 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V?$StandardCreator@VOperationTileHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18021F060 (-Register@-$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V-$StandardCreator@VOperationTi.c)
 */

__int64 OperationTileHost::Register(void)
{
  return DirectUI::ClassInfo<OperationTileHost,DirectUI::HWNDElement,DirectUI::StandardCreator<OperationTileHost>>::Register();
}
