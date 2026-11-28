/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x180156674
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x1803AF500 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180134230 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x180220708 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x180272630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  const QITAB *v13; // rdx
  char IsEnabled; // al

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v7 )
  {
    v9 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
    if ( v9 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v13 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(
                      &`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl,
                      v10,
                      v11,
                      v12);
        v13 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
          v13 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
      }
      v6 = QISearch(v9, v13, riid, ppv);
      CRegistryVerbsContextMenu::Release(v9);
    }
  }
  return v6;
}
