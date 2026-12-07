/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CTemplateBackground,CElementWithSite,DirectUI::StandardCreator<CTemplateBackground>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  return FrameModule_CreateImpl<CTemplateBackground,0,1,0>(a2, a3, a4);
}
