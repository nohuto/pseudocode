/*
 * XREFs of ?Register@CSimpleAppList@@SAJXZ @ 0x180253250
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802530F0 (-Register@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppList@@@.c)
 */

__int64 __fastcall CSimpleAppList::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::Register(
           a1,
           a2,
           a3);
}
