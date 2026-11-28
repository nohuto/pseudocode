/*
 * XREFs of ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804A14F8
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x18049AE0C (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180013500 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180232BF0 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x18049C420 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 *     ?Release@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ @ 0x18049D198 (-Release@-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@.c)
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804A1DDC (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ @ 0x1804A4564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsD_ea_1804A4564.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804A4708 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTi.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_Initialize(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // r9
  volatile signed __int32 *v12; // r9
  _QWORD *v13; // rax
  int result; // eax
  __int64 v15; // rdi
  __int128 v16; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
  {
    v11 = *(_QWORD *)(a1 + 736);
    if ( v11 && tip2::details::shared_data<0,0,1>::has_ever_started(v11 + 8) )
    {
      *(_QWORD *)(a1 + 736) = 0LL;
      tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::Release(v12);
    }
    v13 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data(a1 + 736);
    tip2::details::shared_data<0,0,0>::start(*v13 + 8LL, &v16);
  }
  *(_DWORD *)(a1 + 528) = a2;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 448), a3);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 456), a4);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 464), a5);
  *(_QWORD *)(a1 + 488) = a7;
  *(_BYTE *)(a1 + 516) = 1;
  result = *(_DWORD *)(a1 + 272);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread((__int64)g_resmgrIndividualConflictsDialogDUI, *(_DWORD *)(a1 + 276));
    *(_DWORD *)(a1 + 272) = result;
  }
  if ( result >= 0 )
  {
    result = *(_DWORD *)(a1 + 256);
    if ( result == -2147024875 )
    {
      result = CSafeElementProxy::CreateInstance(
                 (struct DirectUI::Element *)a1,
                 (struct CSafeElementProxy **)(a1 + 264));
      *(_DWORD *)(a1 + 256) = result;
    }
    if ( result >= 0 )
    {
      InitializeNoAssocIconValue((struct DirectUI::Value **)(a1 + 520));
      v15 = *(_QWORD *)(a1 + 264);
      result = IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 0LL, a6, a5, v15);
      if ( result >= 0 )
        return IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 1LL, a6, a5, v15);
    }
  }
  return result;
}
