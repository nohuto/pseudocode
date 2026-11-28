/*
 * XREFs of ?Register@AutoPlayTile@@SAJXZ @ 0x18016B020
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800D2338 (-Register@-$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V-$StandardCreator@VAutoPlayTile@@@3.c)
 */

__int64 __fastcall AutoPlayTile::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Register(
           a1,
           a2,
           a3);
}
