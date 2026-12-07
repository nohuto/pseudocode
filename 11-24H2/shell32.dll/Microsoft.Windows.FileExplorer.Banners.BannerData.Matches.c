/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // bl
  __int64 *v9; // rsi
  __int64 v10; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  __int64 *v12; // r15
  void **v13; // rax
  unsigned int v14; // eax
  __int64 *v15; // rcx
  int v16; // ebx
  int (__fastcall *v17)(struct ISyncRootManager *, _QWORD, _QWORD, void **); // rbx
  void **v18; // rax
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  if ( !*((_BYTE *)this + 312) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 26);
    v10 = *((_QWORD *)this + 27);
    v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(3 * v10);
    v12 = &v9[3 * v10];
    while ( 1 )
    {
      if ( v9 == v12 )
      {
        return v8;
      }
      if ( *((_BYTE *)this + 241) )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v11);
        if ( Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
               (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
               *((_DWORD *)this + 51),
               *((const WCHAR **)this + 4),
               *((const WCHAR **)this + 19)) )
        {
          break;
        }
      }
      if ( a3 )
      {
        v16 = *((_BYTE *)this + 201) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths(*v9, (__int64)a3) & v16) == 0 )
        {
          v8 = 0;
          goto LABEL_14;
        }
        v21 = 0LL;
        v17 = *(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 136LL);
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v21);
        v8 = v17(a2, *((_QWORD *)this + 1), 0LL, v18) >= 0 && (PathComparePaths(v21, *v9) & 0xA) != 0;
        v15 = &v21;
LABEL_12:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v15);
      }
LABEL_13:
      if ( v8 )
      {
        goto LABEL_27;
      }
LABEL_14:
      v9 += 3;
    }
    v8 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      3u);
    if ( !*((_BYTE *)this + 240) || !a3 )
    {
      if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
      {
        v8 = IsDefaultNavigationTarget(a4);
      }
      else
      {
        if ( CompareStringOrdinal((LPCWCH)*v9, -1, a4, -1, 1) == 2 )
        {
LABEL_27:
          _InterlockedIncrement((volatile signed __int32 *)this + 67);
          return v8;
        }
        v8 = 0;
      }
      goto LABEL_13;
    }
    v20 = 0LL;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v20);
    SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, (PWSTR *)v13);
    v14 = PathComparePaths(v20, (__int64)a3) & 4;
    if ( !v14 || ((v14 - 1LL) & v14) != 0 )
    {
      v8 = 0;
    }
    v15 = &v20;
    goto LABEL_12;
  }
  return v8;
}
