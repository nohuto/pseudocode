/*
 * XREFs of ?SharedD3DDevice@WallpaperVisual@@QEAA?AU0Internal@Composition@UI@Windows@winrt@@XZ @ 0x1805207A4
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

__int64 *__fastcall WallpaperVisual::SharedD3DDevice(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 32LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a2);
  return a2;
}
