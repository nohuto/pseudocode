/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2A38
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1801E9730 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180111334 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18015E018 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2B80 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V-$time_po.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NXZ @ 0x1805B5E04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedConte_ea_1805B5E04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        LPVOID *a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  int v8; // eax
  int v9; // edi
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  char IsEnabled; // al
  unsigned __int16 *v15; // rdx
  void *v17[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 1,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(v17, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            v17,
            (wchar_t *)L"%s\\%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
            a2,
            a4);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 156LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v11);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
      return (unsigned int)v9;
    }
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            a1 + 4,
            HKEY_CURRENT_USER,
            (const WCHAR *)v17[0],
            L"contentId");
    if ( v13 >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
      v15 = (unsigned __int16 *)a1[4];
      if ( IsEnabled )
      {
        v9 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
               (Microsoft::Windows::FileExplorer::Banners::BannerData *)a1,
               v15,
               a3);
        if ( v9 < 0 )
        {
          if ( v9 == -2147023728 || v9 == -2147023436 )
            goto LABEL_18;
          v12 = 165LL;
          goto LABEL_11;
        }
LABEL_16:
        v9 = 0;
        goto LABEL_18;
      }
      v9 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
             (Microsoft::Windows::FileExplorer::Banners::BannerData *)a1,
             v15,
             a3);
      if ( v9 >= 0 )
        goto LABEL_16;
      v13 = -2147023728;
      if ( v9 != -2147023728 )
      {
        v12 = 170LL;
LABEL_11:
        v11 = (unsigned int)v9;
        goto LABEL_12;
      }
    }
    v9 = v13;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v9;
}
