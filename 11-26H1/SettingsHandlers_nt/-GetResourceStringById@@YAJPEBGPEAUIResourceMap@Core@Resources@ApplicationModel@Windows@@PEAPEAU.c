/*
 * XREFs of ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004E90C
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18010C85C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18010EECC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x18010FA84 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010FFE0 (-GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z @ 0x18019287C (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z.c)
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192DC0 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801932F0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetResourceStringById(
        const WCHAR *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2,
        HSTRING *a3)
{
  HSTRING v5; // rbx
  __int64 (__fastcall *v6)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // edi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, WCHAR **); // rsi
  HSTRING v11; // rax
  WCHAR *v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v15; // [rsp+30h] [rbp-30h] BYREF

  v13 = (WCHAR *)a1;
  v5 = 0LL;
  *a3 = 0LL;
  v14 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, PVOID, __int64 *))(*(_QWORD *)a2 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&v13);
  v8 = v6(a2, v7[1].Reserved.Reserved1, &v14);
  if ( v8 >= 0 )
  {
    v9 = v14;
    if ( v14 )
    {
      v13 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, WCHAR **))(*(_QWORD *)v14 + 80LL);
      WindowsDeleteString(0LL);
      v13 = 0LL;
      v8 = v10(v9, &v13);
      if ( v8 < 0 )
      {
        v5 = (HSTRING)v13;
      }
      else
      {
        v11 = (HSTRING)v13;
        v13 = 0LL;
        *a3 = v11;
      }
      WindowsDeleteString(v5);
    }
    else
    {
      v8 = -2147024893;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
