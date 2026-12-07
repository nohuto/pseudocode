/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        void **a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5)
{
  int v9; // eax
  int v10; // edi
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  char IsEnabled; // al
  unsigned __int16 *v16; // rdx
  LPVOID v18[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(a1 + 1),
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 >= 0 )
  {
    memset(v18, 0, 24);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            v18,
            (wchar_t *)L"%s\\%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
            a2,
            a4);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 156LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v12);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
      return (unsigned int)v10;
    }
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            a1 + 4,
            HKEY_CURRENT_USER,
            (const WCHAR *)v18[0],
            L"contentId");
    if ( v14 >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
      v16 = (unsigned __int16 *)a1[4];
      if ( IsEnabled )
      {
        v10 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
                (Microsoft::Windows::FileExplorer::Banners::BannerData *)a1,
                v16,
                a3,
                a5);
        if ( v10 < 0 )
        {
          if ( v10 == -2147023728 || v10 == -2147023436 )
          {
            goto LABEL_18;
          }
          v13 = 165LL;
          goto LABEL_11;
        }
LABEL_16:
        v10 = 0;
        goto LABEL_18;
      }
      v10 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)a1,
              v16,
              a3,
              0LL);
      if ( v10 >= 0 )
      {
        goto LABEL_16;
      }
      v14 = -2147023728;
      if ( v10 != -2147023728 )
      {
        v13 = 170LL;
LABEL_11:
        v12 = (unsigned int)v10;
        goto LABEL_12;
      }
    }
    v10 = v14;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    154LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v10;
}
