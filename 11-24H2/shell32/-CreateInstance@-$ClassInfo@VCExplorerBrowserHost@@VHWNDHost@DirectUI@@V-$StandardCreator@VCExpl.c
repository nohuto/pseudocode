/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180383A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180383750 (-Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CExplorerBrowserHost::Create(a1, (__int64)a2, a2, a3, a4);
}
