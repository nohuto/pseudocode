/*
 * XREFs of ?Destroy@?$ClassInfo@VOperationTileArea@@VElement@DirectUI@@V?$StandardCreator@VOperationTileArea@@@3@@DirectUI@@UEAAXXZ @ 0x1803BCBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800E9848 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<OperationTileArea,DirectUI::Element,DirectUI::StandardCreator<OperationTileArea>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  OperationTileArea::s_pClassInfo = 0LL;
}
