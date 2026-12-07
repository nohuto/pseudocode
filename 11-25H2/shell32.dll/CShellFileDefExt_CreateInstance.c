/*
 * XREFs of CShellFileDefExt_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRegistryVerbsContextMenu *v6; // rax
  CRegistryVerbsContextMenu *v8; // rbx
  const QITAB *v9; // rdx
  char IsEnabled; // al

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v6 )
  {
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v6, FileSystem_AddPages);
    if ( v8 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v9 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
        v9 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
        {
          v9 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
        }
      }
      v5 = QISearch(v8, v9, a2, a3);
      CRegistryVerbsContextMenu::Release(v8);
    }
  }
  return v5;
}
