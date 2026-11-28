/*
 * XREFs of ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x18032DD14
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033233C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1803C2BC1 (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F6310 (--1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>(
        void **this)
{
  Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(this + 4);
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(this);
}
