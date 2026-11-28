/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800A4770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x1800A4B10 (-IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1800A4B8C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800A5130 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800A5318 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800A555C (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x1801B0870 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x1801E29F0 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180215138 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18022D0E8 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1805AF3B8 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v2; // r14
  const unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v7; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::IElementListener *v10; // rdx
  HRESULT v11; // eax
  unsigned int BannerDataForFolder; // ebx
  void *v13; // rcx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, GUID *, struct IShellFolder **); // rdi
  int v16; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v18; // rcx
  struct IShellFolder *v19; // rcx
  void *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v23; // rdi
  int v24; // eax
  int v25; // eax
  __int64 BannerId; // rax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v32; // [rsp+28h] [rbp-28h] BYREF
  struct IShellFolder *v33; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v34; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      if ( v2 )
        v10 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 8);
      else
        v10 = 0LL;
      DirectUI::Element::AddListener(Parent, v10);
      *((_BYTE *)this + 44) = 1;
    }
  }
  v3 = 0LL;
  if ( *((_DWORD *)this + 12) == 1 )
  {
    v3 = L"BannerV1";
  }
  else if ( *((_DWORD *)this + 12) == 2 )
  {
    v3 = L"BannerKFM";
  }
  v4 = StrToID(v3);
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v6 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v6, 2LL);
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v7);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerSettings::IsBannersEnabled((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings) )
  {
    LODWORD(v32) = 1;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v32);
    return 2147943660LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v11 = IUnknown_QueryService(
          *((IUnknown **)this - 2),
          &IID_IFolderView,
          &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
          &ppvOut);
  BannerDataForFolder = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v11);
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return BannerDataForFolder;
  }
  v33 = 0LL;
  v14 = ppvOut;
  v15 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v16 = v15(v14, &GUID_000214e6_0000_0000_c000_000000000046, &v33);
  BannerDataForFolder = v16;
  if ( v16 < 0 )
  {
    v21 = (unsigned int)v16;
    v22 = 140LL;
  }
  else
  {
    v32 = 0LL;
    Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    if ( Instance )
    {
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              v33,
                              &v32);
      if ( (BannerDataForFolder & 0x80000000) != 0 )
      {
        v19 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v19->lpVtbl->Release)(v19);
        }
        v20 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return BannerDataForFolder;
      }
      v23 = v32;
      if ( *(_DWORD *)v32 == *((_DWORD *)this + 12) )
        goto LABEL_35;
      v24 = DirectUI::Element::RemoveAll(v2);
      BannerDataForFolder = v24;
      if ( v24 >= 0 )
      {
        *((_DWORD *)this + 12) = 0;
        v25 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(v2, *(unsigned int *)v23);
        if ( v25 < 0 )
        {
          BannerDataForFolder = v25;
          goto LABEL_43;
        }
LABEL_35:
        BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(
                     v18,
                     *((unsigned int *)this + 12));
        v27 = StrToID(BannerId);
        v28 = DirectUI::Element::FindDescendent(v2, v27);
        v29 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v28);
        v30 = v29;
        if ( v29 )
        {
          (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v29 + 384LL))(
            v29,
            &v32);
          if ( !*(_QWORD *)((char *)this + 36)
            || *((_DWORD *)this + 9) >= (int)v32 && *((_DWORD *)this + 10) >= SHIDWORD(v32) )
          {
            v34 = v2;
            v35 = 0;
            DirectUI::Element::StartDefer(v2, &v35);
            if ( (*(int (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_QWORD *)v30 + 376LL))(
                   v30,
                   v23) >= 0 )
              Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v2, 1);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
          }
        }
        BannerDataForFolder = 0;
        goto LABEL_43;
      }
      v21 = (unsigned int)v24;
      v22 = 151LL;
    }
    else
    {
      BannerDataForFolder = -2147024882;
      v21 = 2147942414LL;
      v22 = 145LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\shell32\\banners\\bannercontainer.cpp",
    (const char *)v21);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return BannerDataForFolder;
}
