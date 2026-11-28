/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x18013FC80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18012D560 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ED684 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801ED684.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18021D968 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x18026E7DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRegistryVerbsContextMenu *v6; // rax
  CRegistryVerbsContextMenu *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  const QITAB *v12; // rdx
  char IsEnabled; // al

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v6 )
  {
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v6, FileSystem_AddPages);
    if ( v8 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v12 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(
                      &`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl,
                      v9,
                      v10,
                      v11);
        v12 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
          v12 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
      }
      v5 = QISearch(v8, v12, a2, a3);
      CRegistryVerbsContextMenu::Release(v8);
    }
  }
  return v5;
}
