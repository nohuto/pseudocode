/*
 * XREFs of ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801719BC
 * Callers:
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x18017876C (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18027A7E4 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x1802817FC (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180288CB0 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x18028AC48 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

wil::PropertyStoreHelper *__fastcall wil::PropertyStoreHelper::PropertyStoreHelper(
        wil::PropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_QWORD *)this = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this);
  return this;
}
