/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v2; // r14
  const unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v7; // rcx
  __int64 Parent; // rax
  HRESULT v10; // eax
  unsigned int BannerDataForFolder; // ebx
  void *v12; // rcx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, struct IShellFolder **); // rdi
  int v15; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v17; // rcx
  struct IShellFolder *v18; // rcx
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  int *v22; // rdi
  int v23; // eax
  int v24; // eax
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v31; // [rsp+28h] [rbp-28h] BYREF
  struct IShellFolder *v32; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v33; // [rsp+38h] [rbp-18h] BYREF
  int v34; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos((__int64)this - 232, 4294967293LL);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent((__int64)v2);
    if ( Parent )
    {
      if ( v2 )
      {
        DirectUI::Element::AddListener(Parent, (__int64)this + 8);
      }
      else
      {
        DirectUI::Element::AddListener(Parent, 0LL);
      }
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
  v4 = StrToID((__int64)v3);
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v4);
  v6 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v6 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v6, 2);
  }
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v7);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerSettings::IsBannersEnabled((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings) )
  {
    LODWORD(v31) = 1;
    BannerTelemetry::BannerSuppressed<unsigned int>((struct tagSIZE *)&v31);
    return 2147943660LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(
          *((IUnknown **)this - 2),
          &IID_IFolderView,
          &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
          &ppvOut);
  BannerDataForFolder = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v10);
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return BannerDataForFolder;
  }
  v32 = 0LL;
  v13 = ppvOut;
  v14 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v15 = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v32);
  BannerDataForFolder = v15;
  if ( v15 < 0 )
  {
    v20 = (unsigned int)v15;
    v21 = 140LL;
  }
  else
  {
    v31 = 0LL;
    Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    if ( Instance )
    {
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              (IUnknown *)v32,
                              &v31);
      if ( (BannerDataForFolder & 0x80000000) != 0 )
      {
        v18 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v18->lpVtbl->Release)(v18);
        }
        v19 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return BannerDataForFolder;
      }
      v22 = (int *)v31;
      if ( *(_DWORD *)v31 == *((_DWORD *)this + 12) )
      {
        goto LABEL_35;
      }
      v23 = DirectUI::Element::RemoveAll((__int64)v2);
      BannerDataForFolder = v23;
      if ( v23 >= 0 )
      {
        *((_DWORD *)this + 12) = 0;
        v24 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner((__int64)v2, *v22);
        if ( v24 < 0 )
        {
          BannerDataForFolder = v24;
          goto LABEL_43;
        }
LABEL_35:
        BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v17, *((_DWORD *)this + 12));
        v26 = StrToID((__int64)BannerId);
        v27 = DirectUI::Element::FindDescendent((__int64)v2, v26);
        v28 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v27);
        v29 = v28;
        if ( v28 )
        {
          (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v28 + 384LL))(
            v28,
            &v31);
          if ( !*(_QWORD *)((char *)this + 36)
            || *((_DWORD *)this + 9) >= (int)v31 && *((_DWORD *)this + 10) >= SHIDWORD(v31) )
          {
            v33 = v2;
            v34 = 0;
            DirectUI::Element::StartDefer((__int64)v2, (__int64)&v34);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 376LL))(v29, v22) >= 0 )
            {
              Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v2, 1u);
            }
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
          }
        }
        BannerDataForFolder = 0;
        goto LABEL_43;
      }
      v20 = (unsigned int)v23;
      v21 = 151LL;
    }
    else
    {
      BannerDataForFolder = -2147024882;
      v20 = 2147942414LL;
      v21 = 145LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
    (const char *)v20);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return BannerDataForFolder;
}
