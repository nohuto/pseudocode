/*
 * XREFs of ?SharedD3DDevice@WallpaperVisual@@QEAA?AU0Internal@Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall WallpaperVisual::SharedD3DDevice(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 32LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a2);
  return a2;
}
