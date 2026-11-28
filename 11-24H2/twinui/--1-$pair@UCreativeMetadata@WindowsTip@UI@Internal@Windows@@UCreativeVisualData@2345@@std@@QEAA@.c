/*
 * XREFs of ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x180320EE8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033233C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1803C2BD3 (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     ??1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180320F94 (--1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>(
        void **this)
{
  Windows::Internal::UI::WindowsTip::CreativeVisualData::~CreativeVisualData((Windows::Internal::UI::WindowsTip::CreativeVisualData *)(this + 4));
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(this);
}
