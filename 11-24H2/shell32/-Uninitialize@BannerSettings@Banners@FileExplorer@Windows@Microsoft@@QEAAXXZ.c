/*
 * XREFs of ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x1801418AC
 * Callers:
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x180141844 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1801418F4 (-RemoveAll@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Uninitialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  AcquireSRWLockExclusive(&stru_180743060);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::RemoveAll(&unk_180743068);
  byte_180743058 = 0;
  ReleaseSRWLockExclusive(&stru_180743060);
}
