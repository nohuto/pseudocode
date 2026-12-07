/*
 * XREFs of ??1CBitmapRealization@@UEAA@XZ
 * Callers:
 *     ??1?$CDeviceResourceT@V?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@@@MEAA@XZ
 *     ??1CSectionBitmapRealization@@MEAA@XZ
 *     ??_ECBitmapRealization@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDxHandleStereoBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CD2DBitmapCache@@MEAA@XZ
 */

void __fastcall CBitmapRealization::~CBitmapRealization(CDxHandleBitmapRealization **this)
{
  wil::com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>::~com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>(this + 36);
  CD2DBitmapCache::~CD2DBitmapCache((CD2DBitmapCache *)this);
}
