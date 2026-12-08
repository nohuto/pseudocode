/*
 * XREFs of ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetToastText(LPVOID *this, const unsigned __int16 *a2)
{
  HSTRING_HEADER *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (HSTRING_HEADER *)(this + 32);
  CoTaskMemFree(this[32]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}
