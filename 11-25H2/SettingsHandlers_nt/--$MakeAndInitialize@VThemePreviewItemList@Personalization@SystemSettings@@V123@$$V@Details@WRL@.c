/*
 * XREFs of ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x1801ECCA0
 * Callers:
 *     ?CreateInstance@ThemePreviewItemList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801ED7D0 (-CreateInstance@ThemePreviewItemList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x1800289B0 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180042310 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ECEBC (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::ThemePreviewItemList,SystemSettings::Personalization::ThemePreviewItemList,>(
        __int64 **a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  __int64 *v4; // rdi
  struct SystemSettings::DataModel::ResourceMapCache **v5; // rdx
  int HandlersResourceMapCache; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  v9 = (__int64 *)v2;
  if ( v2 )
  {
    v11 = v2;
    v4 = (__int64 *)SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList((SystemSettings::Personalization::ThemePreviewItemList *)v2);
    v9 = v4;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(v4 + 33);
    HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                                 (SystemSettings::DataModel *)(v4 + 33),
                                 v5);
    v3 = HandlersResourceMapCache;
    if ( HandlersResourceMapCache >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64 *))(*v4 + 8))(v4);
      *a1 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)HandlersResourceMapCache);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
  return v3;
}
