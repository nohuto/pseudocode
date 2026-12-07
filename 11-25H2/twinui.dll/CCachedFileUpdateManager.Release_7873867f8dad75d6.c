/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ
 *     ?Release@CCachedFileUpdateManager@@WBDI@EAAKXZ
 *     ?Release@CCachedFileUpdateManager@@WBEA@EAAKXZ
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(this);
}
