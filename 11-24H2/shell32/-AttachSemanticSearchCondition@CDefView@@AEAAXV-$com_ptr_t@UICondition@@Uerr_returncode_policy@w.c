/*
 * XREFs of ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DA0E4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1802EAC68 (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801E5840 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$$QEAW4Variant_FI45262758@@AEAI$$QEAI@Z @ 0x1802D5810 (--$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802DECF4 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA-.c)
 *     ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z @ 0x1802E357C (-IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z.c)
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x1802E9188 (-SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tag.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA?AW4Variant_FI45262758@@W4VariantReportingKind@3@_N@Z @ 0x1802F1D40 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA-A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::AttachSemanticSearchCondition(CDefView *this, __int64 *a2)
{
  unsigned __int8 Variant; // al
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned int v8; // edi
  IUnknown **v9; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned __int8 v14[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-48h]
  struct IFolderTypeDescription *v16; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-38h] BYREF
  GUID rguid2; // [rsp+50h] [rbp-30h] BYREF
  GUID v19; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15 = a2;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v7 = (unsigned int)Variant - 1;
  if ( Variant != 1 )
  {
    if ( Variant == 2 )
    {
      v17 = 0;
      v16 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v16, v5, v6) >= 0 )
        (*(void (__fastcall **)(struct IFolderTypeDescription *, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
      v8 = ((v17 - 2) & 0xFFFFFFFD) != 0 ? 5 : 3;
    }
    else
    {
      if ( Variant != 3 )
      {
        v7 = (unsigned int)Variant - 4;
        if ( Variant == 4 )
        {
          v8 = 5;
          goto LABEL_23;
        }
        if ( Variant == 5 )
        {
          v8 = 2;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
      rguid2 = *(GUID *)((char *)this + 504);
      v9 = (IUnknown **)*((_QWORD *)this + 116);
      if ( v9 )
      {
        lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v9)[3].lpVtbl;
        if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v9, 0x5Eu, 0LL, (unsigned __int16 **)&rguid2);
        else
          lpVtbl(v9, 94u, 0LL, (unsigned __int16 **)&rguid2);
      }
      v19 = FOLDERTYPEID_Generic;
      v16 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v16, v5, v6) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, GUID *))(*(_QWORD *)v16 + 24LL))(v16, &v19);
        wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          (void *)0x3B82,
          (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)v11,
          1u,
          -2147467259);
      }
      if ( IsVisualMediaFolderType(&rguid2) || (v8 = 5, IsVisualMediaFolderType(&v19)) )
        v8 = 3;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    goto LABEL_23;
  }
LABEL_22:
  v8 = 7;
LABEL_23:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedVariantState(v7, &v16);
  v12 = HIDWORD(v16);
  LODWORD(v16) = HIDWORD(v16);
  v17 = v8;
  v14[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  FileExplorerTelemetry::DefView_AdditionalSearchParametersSet<enum Variant_FI45262758,unsigned int &,unsigned int>(
    v14,
    (int *)&v16,
    &v17);
  v13 = StructuredQuery1::SetSemanticSearchParameters(*a2, v8, v12);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B9D,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
}
