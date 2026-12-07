/*
 * XREFs of ??1CSpriteVisual@@UEAA@XZ
 * Callers:
 *     ??1CCaptureBorderVisual@@UEAA@XZ
 *     ??1CDWriteText@@UEAA@XZ
 *     ??1CFindMyMouseVisual@@UEAA@XZ
 *     ??1CSystemBackdropVisual@@UEAA@XZ
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSpriteVisual::~CSpriteVisual(CSpriteVisual *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 18);
  CVisual::~CVisual(this);
}
