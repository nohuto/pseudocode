/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18016A5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return DirectUI::TouchButton::Create(a2, a3, a4);
}
