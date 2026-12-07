/*
 * XREFs of ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z
 * Callers:
 *     ?CreateInstance@ThemePreviewItemList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::ThemePreviewItemList,SystemSettings::Personalization::ThemePreviewItemList,>(
        volatile int ***a1)
{
  RTL_SRWLOCK *v2; // rax
  unsigned int v3; // ebx
  volatile int **v4; // rdi
  struct SystemSettings::DataModel::ResourceMapCache **v5; // rdx
  int HandlersResourceMapCache; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  v9 = v2;
  if ( v2 )
  {
    v11 = v2;
    v4 = (volatile int **)SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList(v2);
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
      {
        (*((void (__fastcall **)(volatile int **))*v4 + 1))(v4);
      }
      *a1 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        62LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)HandlersResourceMapCache);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v10);
  return v3;
}
