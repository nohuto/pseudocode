/*
 * XREFs of ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180342224
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 * Callees:
 *     ??0CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z @ 0x18031F928 (--0CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z.c)
 *     ??0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z @ 0x180342314 (--0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::make_pair<Windows::Internal::UI::WindowsTip::CreativeMetadata &,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours &>(
        __int64 a1,
        winrt::impl **a2,
        const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3)
{
  Windows::Internal::UI::WindowsTip::CreativeMetadata::CreativeMetadata(
    (Windows::Internal::UI::WindowsTip::CreativeMetadata *)a1,
    a2);
  Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::CreativeVisualDataForGuidedTours(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)(a1 + 32),
    a3);
  return a1;
}
