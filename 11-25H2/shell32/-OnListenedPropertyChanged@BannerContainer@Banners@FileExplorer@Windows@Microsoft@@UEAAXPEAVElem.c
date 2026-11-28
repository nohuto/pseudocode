/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800A4620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800A4728 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1800A4B8C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x1800A4EB4 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  const unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v9; // rax
  struct DirectUI::Value *v10; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v10 = 0LL;
    *(struct tagSIZE *)((char *)this + 28) = *DirectUI::Element::GetExtent(a2, &v10);
    v6 = 0LL;
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v6 = L"BannerV1";
    }
    else if ( *((_DWORD *)this + 10) == 2 )
    {
      v6 = L"BannerKFM";
    }
    v7 = StrToID(v6);
    Descendent = DirectUI::Element::FindDescendent(
                   (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 240),
                   v7);
    v9 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v9 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v9,
        *(struct tagSIZE *)((char *)this + 28));
    if ( v10 )
      DirectUI::Value::Release(v10);
  }
}
