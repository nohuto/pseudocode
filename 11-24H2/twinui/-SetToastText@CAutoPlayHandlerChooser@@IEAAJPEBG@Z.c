/*
 * XREFs of ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016B32C
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x180103C10 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016E4D0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetToastText(LPVOID *this, const WCHAR *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = this + 32;
  CoTaskMemFree(this[32]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}
