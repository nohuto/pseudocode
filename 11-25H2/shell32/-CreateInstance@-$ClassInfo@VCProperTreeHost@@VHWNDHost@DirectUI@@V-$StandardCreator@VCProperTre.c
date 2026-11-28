/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180216AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800EF81C (--$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::HWNDHost **a4)
{
  return DirectUI::CreateAndInit<CProperTreeHost,int,int>(a1, (__int64)a2, a2, a3, a4);
}
