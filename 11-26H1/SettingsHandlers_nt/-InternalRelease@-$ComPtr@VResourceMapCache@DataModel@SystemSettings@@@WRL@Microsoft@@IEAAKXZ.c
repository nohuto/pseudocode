/*
 * XREFs of ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801105C4
 * Callers:
 *     ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18010C1E8 (--1-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18010C428 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18010C4E0 (--1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z @ 0x18010DC68 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z.c)
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18010F568 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x1801121E0 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1801123D0 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x180191B68 (--$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180192040 (--1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18019208C (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x1801924FC (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801128F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFt.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
