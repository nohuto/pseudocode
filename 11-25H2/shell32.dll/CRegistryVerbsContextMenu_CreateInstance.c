/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance
 * Callers:
 *     CShellDrvDefExt_CreateInstance
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v9; // rbx
  const QITAB *v10; // rdx
  char IsEnabled; // al

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v7 )
  {
    v9 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
    if ( v9 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
        v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
        {
          v10 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
        }
      }
      v6 = QISearch(v9, v10, riid, ppv);
      CRegistryVerbsContextMenu::Release(v9);
    }
  }
  return v6;
}
