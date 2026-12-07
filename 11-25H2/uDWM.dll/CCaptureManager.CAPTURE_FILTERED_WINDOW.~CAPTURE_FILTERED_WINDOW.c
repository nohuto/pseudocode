/*
 * XREFs of ??1CAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAA@XZ
 * Callers:
 *     _CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture_::_1_::dtor$1
 *     _CCaptureManager::OnWindowZOrderUpdated_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CCaptureManager::CAPTURE_FILTERED_WINDOW::~CAPTURE_FILTERED_WINDOW(CBaseObject **this)
{
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 1);
}
