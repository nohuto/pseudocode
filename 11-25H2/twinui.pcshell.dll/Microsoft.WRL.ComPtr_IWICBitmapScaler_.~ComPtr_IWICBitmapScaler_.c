/*
 * XREFs of ??1?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __ScaleBitmap_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWICBitmapScaler>::~ComPtr<IWICBitmapScaler>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IWICBitmapScaler>::InternalRelease(a1);
}
