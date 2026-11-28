/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C750
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800326C0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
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
