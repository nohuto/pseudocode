/*
 * XREFs of ?SetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::SetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
        struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 8, (__int64)a2);
  return 0LL;
}
