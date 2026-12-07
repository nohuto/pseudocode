/*
 * XREFs of ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 * Callees:
 *     ??$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$$QEAW4Variant_FI45262758@@AEAI$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA?AW4Variant_FI45262758@@W4VariantReportingKind@3@_N@Z
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::AttachSemanticSearchCondition(CDefView *this, __int64 **a2)
{
  unsigned __int8 Variant; // al
  wil::details *v5; // rcx
  unsigned int v6; // edi
  struct IUnknown *v7; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int8 v12[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v13; // [rsp+38h] [rbp-48h]
  struct IFolderTypeDescription *v14; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v13 = a2;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v5 = (wil::details *)((unsigned int)Variant - 1);
  if ( Variant != 1 )
  {
    if ( Variant == 2 )
    {
      v15 = 0;
      v14 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v14) >= 0 )
      {
        (*(void (__fastcall **)(struct IFolderTypeDescription *, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v15);
      }
      v6 = ((v15 - 2) & 0xFFFFFFFD) != 0 ? 5 : 3;
    }
    else
    {
      if ( Variant != 3 )
      {
        v5 = (wil::details *)((unsigned int)Variant - 4);
        if ( Variant == 4 )
        {
          v6 = 5;
          goto LABEL_23;
        }
        if ( Variant == 5 )
        {
          v6 = 2;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
      v16 = *(struct _GUID *)((char *)this + 504);
      v7 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v7 )
      {
        QueryInterface = v7->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v7, 94LL, 0LL, (unsigned __int16 **)&v16);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct _GUID *))QueryInterface)(v7, 94LL, 0LL, &v16);
        }
      }
      v17 = FOLDERTYPEID_Generic;
      v14 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v14) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, struct _GUID *))(*(_QWORD *)v14 + 24LL))(
               v14,
               &v17);
        wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          15234LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)v9,
          1u,
          -2147467259);
      }
      if ( IsVisualMediaFolderType(&v16) || (v6 = 5, IsVisualMediaFolderType(&v17)) )
      {
        v6 = 3;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    goto LABEL_23;
  }
LABEL_22:
  v6 = 7;
LABEL_23:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedVariantState(v5, (__int64)&v14);
  v10 = HIDWORD(v14);
  LODWORD(v14) = HIDWORD(v14);
  v15 = v6;
  v12[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  FileExplorerTelemetry::DefView_AdditionalSearchParametersSet<enum Variant_FI45262758,unsigned int &,unsigned int>(
    v12,
    (int *)&v14,
    &v15);
  v11 = StructuredQuery1::SetSemanticSearchParameters(*a2, v6, v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      15261LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a2);
}
