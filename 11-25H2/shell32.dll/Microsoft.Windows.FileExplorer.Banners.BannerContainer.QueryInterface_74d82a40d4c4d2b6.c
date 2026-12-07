/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        __int64 a1,
        IID *a2,
        void **a3)
{
  return Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
           (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)(a1 - 200),
           a2,
           a3);
}
