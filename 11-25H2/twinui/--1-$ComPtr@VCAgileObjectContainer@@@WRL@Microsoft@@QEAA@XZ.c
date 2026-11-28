/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18010FB60
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x1803C2D14 (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x1803C2D26 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
