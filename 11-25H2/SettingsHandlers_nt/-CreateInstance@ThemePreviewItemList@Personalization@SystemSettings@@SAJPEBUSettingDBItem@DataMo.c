/*
 * XREFs of ?CreateInstance@ThemePreviewItemList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801ED7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x1801ECCA0 (--$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int v4; // edi
  __int64 (__fastcall ***v6)(__int64 *, GUID *, struct SystemSettings::DataModel::ISettingItem **); // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::ThemePreviewItemList,SystemSettings::Personalization::ThemePreviewItemList,>((__int64 **)&v6);
  if ( v4 >= 0 )
  {
    if ( a1 )
      v6[11] = (__int64 (__fastcall **)(__int64 *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*((_QWORD *)a1 + 5);
    v6[12] = (__int64 (__fastcall **)(__int64 *, GUID *, struct SystemSettings::DataModel::ISettingItem **))a1;
    v4 = (**v6)((__int64 *)v6, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
