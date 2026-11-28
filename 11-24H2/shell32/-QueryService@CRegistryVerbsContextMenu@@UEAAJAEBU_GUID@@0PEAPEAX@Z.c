/*
 * XREFs of ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180139840
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x180272630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v9; // rax
  IUnknown **v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const QITAB *v14; // rdx
  char IsEnabled; // al

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( v5 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
    if ( v7 )
    {
      if ( ((_DWORD)this[25] & 0x4000000) == 0 )
        return IUnknown_QueryService(this[8], a2, a3, a4);
      v9 = *(_QWORD *)&SID_ExecuteLogUsage.Revision - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&SID_ExecuteLogUsage.Revision == *(_QWORD *)&a2->Data1 )
        v9 = *(_QWORD *)SID_ExecuteLogUsage.SubAuthority - *(_QWORD *)a2->Data4;
      if ( v9 )
        return IUnknown_QueryService(this[8], a2, a3, a4);
    }
  }
  v10 = this - 3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v14 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
  }
  else
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(
                  &`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl,
                  v11,
                  v12,
                  v13);
    v14 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
    if ( !IsEnabled )
      v14 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
  }
  return QISearch(v10, v14, a3, a4);
}
