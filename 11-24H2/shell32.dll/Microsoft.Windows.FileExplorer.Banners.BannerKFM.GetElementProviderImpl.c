/*
 * XREFs of ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z
 */

// attributes: thunk
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetElementProviderImpl(
        __int64 this,
        __int64 a2,
        _QWORD *a3)
{
  return BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(this, a2, a3);
}
