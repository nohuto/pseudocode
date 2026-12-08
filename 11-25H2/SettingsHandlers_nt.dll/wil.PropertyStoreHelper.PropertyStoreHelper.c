/*
 * XREFs of ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 * Callers:
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

wil::PropertyStoreHelper *__fastcall wil::PropertyStoreHelper::PropertyStoreHelper(
        wil::PropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_QWORD *)this = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)this);
  return this;
}
