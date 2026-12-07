/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewMetadata@@VCFrameModule@@V?$StandardCreator@VCPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CPreviewMetadata,CFrameModule,DirectUI::StandardCreator<CPreviewMetadata>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CPreviewMetadata,0,1,1>(a2, a3, a4);
}
