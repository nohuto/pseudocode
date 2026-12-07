/*
 * XREFs of ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 */

void __fastcall std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>(
        volatile signed __int32 **this)
{
  Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(this + 4);
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(this);
}
