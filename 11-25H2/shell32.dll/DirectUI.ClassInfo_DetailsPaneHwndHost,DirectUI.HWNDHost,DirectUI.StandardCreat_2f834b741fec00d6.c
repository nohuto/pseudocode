/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<DetailsPaneHwndHost,DirectUI::HWNDHost,DirectUI::StandardCreator<DetailsPaneHwndHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DetailsPaneHwndHost **a4)
{
  return DirectUI::CreateAndInit<DetailsPaneHwndHost>(a2, a3, a4);
}
