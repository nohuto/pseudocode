/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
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
  __int64 Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v10 = 0LL;
    *(_QWORD *)((char *)this + 28) = *(_QWORD *)DirectUI::Element::GetExtent((__int64)a2, (__int64)&v10);
    v6 = 0LL;
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v6 = L"BannerV1";
    }
    else if ( *((_DWORD *)this + 10) == 2 )
    {
      v6 = L"BannerKFM";
    }
    v7 = StrToID((__int64)v6);
    Descendent = DirectUI::Element::FindDescendent((__int64)this - 240, v7);
    v9 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v9 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v9,
        *(struct tagSIZE *)((char *)this + 28));
    }
    if ( v10 )
    {
      DirectUI::Value::Release(v10);
    }
  }
}
