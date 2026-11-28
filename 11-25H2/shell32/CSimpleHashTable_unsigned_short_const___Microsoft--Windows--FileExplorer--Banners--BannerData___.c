/*
 * XREFs of CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2bfb38ce81ad0a18070f51880a95cb02___ @ 0x1805B0770
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1801E9730 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x1805B573C (-SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2bfb38ce81ad0a18070f51880a95cb02___(
        __int64 a1,
        __int64 a2,
        Microsoft::Windows::FileExplorer::Banners::BannerData **a3)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(*a3);
  return 1LL;
}
