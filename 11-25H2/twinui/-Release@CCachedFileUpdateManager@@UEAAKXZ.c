/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x1802B6B10
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ @ 0x1802B6B20 (-Release@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ @ 0x1802B6B30 (-Release@CCachedFileUpdateManager@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBDI@EAAKXZ @ 0x1802B6B40 (-Release@CCachedFileUpdateManager@@WBDI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBEA@EAAKXZ @ 0x1802B6B60 (-Release@CCachedFileUpdateManager@@WBEA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ @ 0x1802B6B80 (-Release@CCachedFileUpdateManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(this);
}
