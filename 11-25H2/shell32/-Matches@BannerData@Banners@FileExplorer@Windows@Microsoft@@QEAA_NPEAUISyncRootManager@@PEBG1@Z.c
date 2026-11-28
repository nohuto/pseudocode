/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18016341C
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1801630F8 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180168668 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BDD04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180215138 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1805B15FC (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v8; // bl
  LPCWCH *v9; // rsi
  __int64 v10; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  LPCWCH *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  void **v15; // rax
  unsigned int v16; // eax
  void **v17; // rcx
  int v18; // ebx
  int (__fastcall *v19)(struct ISyncRootManager *, _QWORD, _QWORD, void **); // rbx
  void **v20; // rax
  void *v22; // [rsp+30h] [rbp-58h] BYREF
  void *v23; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  if ( !*((_BYTE *)this + 312) )
  {
    v9 = (LPCWCH *)*((_QWORD *)this + 26);
    v10 = *((_QWORD *)this + 27);
    v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(3 * v10);
    v12 = &v9[3 * v10];
    while ( 1 )
    {
      if ( v9 == v12 )
        return v8;
      if ( *((_BYTE *)this + 241) )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v11);
        if ( (unsigned __int8)Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
                                &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
                                *((unsigned int *)this + 51),
                                *((_QWORD *)this + 4),
                                *((_QWORD *)this + 19)) )
          break;
      }
      if ( a3 )
      {
        v18 = *((_BYTE *)this + 201) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths(*v9, a3) & v18) == 0 )
        {
          v8 = 0;
          goto LABEL_14;
        }
        v23 = 0LL;
        v19 = *(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 136LL);
        v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
        v8 = v19(a2, *((_QWORD *)this + 1), 0LL, v20) >= 0 && (PathComparePaths(v23, *v9) & 0xA) != 0;
        v17 = &v23;
LABEL_12:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v17);
      }
LABEL_13:
      if ( v8 )
        goto LABEL_27;
LABEL_14:
      v9 += 3;
    }
    LOBYTE(v14) = 3;
    v8 = 1;
    LOBYTE(v13) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v13,
      v14);
    if ( !*((_BYTE *)this + 240) || !a3 )
    {
      if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
      {
        v8 = IsDefaultNavigationTarget(a4);
      }
      else
      {
        if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
        {
LABEL_27:
          _InterlockedIncrement((volatile signed __int32 *)this + 67);
          return v8;
        }
        v8 = 0;
      }
      goto LABEL_13;
    }
    v22 = 0LL;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
    SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, (PWSTR *)v15);
    v16 = PathComparePaths(v22, a3) & 4;
    if ( !v16 || ((v16 - 1LL) & v16) != 0 )
      v8 = 0;
    v17 = &v22;
    goto LABEL_12;
  }
  return v8;
}
