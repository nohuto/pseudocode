/*
 * XREFs of ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0ResourceMapCache@DataModel@SystemSettings@@QEAA@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
        __int64 *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a2)
{
  void *v4; // rax
  SystemSettings::DataModel::ResourceMapCache *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::ResourceMapCache::ResourceMapCache(
           (SystemSettings::DataModel::ResourceMapCache *)v4,
           *a2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(*a1);
    }
    v7 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
