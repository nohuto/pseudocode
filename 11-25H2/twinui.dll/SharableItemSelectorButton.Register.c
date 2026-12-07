/*
 * XREFs of ?Register@SharableItemSelectorButton@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSharableItemSelectorButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall SharableItemSelectorButton::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton>>::Register(
           a1,
           a2,
           a3);
}
