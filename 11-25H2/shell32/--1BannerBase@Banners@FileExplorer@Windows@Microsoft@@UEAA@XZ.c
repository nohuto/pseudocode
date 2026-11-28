/*
 * XREFs of ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1805AD264
 * Callers:
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1805AD2C0 (--_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1805AD300 (--_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18011336C (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::~BannerBase(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 224);
  DirectUI::Button::~Button(this);
}
