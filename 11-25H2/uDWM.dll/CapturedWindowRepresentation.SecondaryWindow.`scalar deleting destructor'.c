/*
 * XREFs of ??_GSecondaryWindow@CapturedWindowRepresentation@@QEAAPEAXI@Z
 * Callers:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ?ForceRemoveSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

CBaseObject **__fastcall CapturedWindowRepresentation::SecondaryWindow::`scalar deleting destructor'(
        CBaseObject **this)
{
  const struct std::nothrow_t *v2; // rdx

  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 1);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
  return this;
}
