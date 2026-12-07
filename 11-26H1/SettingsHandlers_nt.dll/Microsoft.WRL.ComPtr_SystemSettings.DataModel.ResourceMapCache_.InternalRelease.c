/*
 * XREFs of ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z
 *     ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(
        volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
