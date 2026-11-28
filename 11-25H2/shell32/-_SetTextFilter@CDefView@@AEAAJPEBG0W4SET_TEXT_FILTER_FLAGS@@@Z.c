/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z @ 0x1802EA8EC (-OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F7278 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017F00 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002659C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180029EDC (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_180029EDC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1800E3000 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     FindIDListbyFilterFlags @ 0x180133F20 (FindIDListbyFilterFlags.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180138AD0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180179860 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ??0?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180196950 (--0-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z.c)
 *     SHLocalStrDupW @ 0x1801A7BB8 (SHLocalStrDupW.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801B5010 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18020DDA8 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x18021BC58 (-_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18022BD74 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18022E5A8 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x18022E67C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z @ 0x1802D8BC0 (--$call_factory_cast@P6A-AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigura.c)
 *     ??1SearchMetadata@@UEAA@XZ @ 0x1802DAF38 (--1SearchMetadata@@UEAA@XZ.c)
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DE274 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E7524 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802EED00 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x1802EFAA4 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1802F16AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1802F8670 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NXZ @ 0x1802F9BCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NXZ @ 0x1802F9C94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI63790964@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9CF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI63790964@@@details@wil@@QEAA_NW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI63790964@@@details@wil@@QEAA_NXZ @ 0x1802F9D5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI63790964@@@details@wil@@QEAA_NX.c)
 *     TextToFilterEx @ 0x18053F9D4 (TextToFilterEx.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18054D088 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x18054D1D0 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18054D27C (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180553694 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_SetTextFilter(CDefView *a1, struct ICondition *a2, __int64 a3, int a4)
{
  struct ICondition *v5; // r12
  const WCHAR *v6; // r15
  CDefView *v7; // rsi
  const WCHAR *v8; // r13
  int v9; // r14d
  IUnknown **v10; // rbx
  __int64 v11; // rcx
  int ScopeFromSearch; // eax
  __int64 v13; // rcx
  struct ICondition *v14; // r14
  IUnknown *v15; // r15
  __int64 v16; // rcx
  FileExplorerTelemetry *v17; // rcx
  struct IShellItem *v18; // rdx
  __int64 v19; // rcx
  char IsEnabled; // al
  struct ICondition *v21; // r14
  CDefView *v22; // rcx
  const unsigned __int16 *v23; // r15
  unsigned __int64 SemanticMinLength; // r13
  unsigned __int64 v25; // r14
  int v26; // eax
  char v27; // al
  IUnknown *v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  wil::details::in1diag3 *v31; // rcx
  __int64 v32; // rdx
  struct ICondition *v33; // r8
  const WCHAR *v34; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  int v36; // eax
  WCHAR v37; // bx
  __int64 *v38; // rax
  __int64 *v39; // rax
  const WCHAR *v40; // r8
  struct ITravelEntry *v41; // rax
  void **v42; // rax
  int v43; // eax
  struct ITravelEntry *v44; // rcx
  struct ICondition *v46; // [rsp+30h] [rbp-158h] BYREF
  const WCHAR *v47; // [rsp+38h] [rbp-150h]
  IUnknown **v48; // [rsp+40h] [rbp-148h]
  CDefView *v49; // [rsp+48h] [rbp-140h]
  struct ICondition *v50; // [rsp+50h] [rbp-138h]
  __int64 *v51; // [rsp+58h] [rbp-130h] BYREF
  struct _ITEMIDLIST_RELATIVE *v52; // [rsp+60h] [rbp-128h] BYREF
  char v53; // [rsp+68h] [rbp-120h]
  const winrt::hresult_error *v54; // [rsp+70h] [rbp-118h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-110h] BYREF
  struct ICondition *v56; // [rsp+80h] [rbp-108h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp-100h] BYREF
  IUnknown *v58; // [rsp+90h] [rbp-F8h] BYREF
  struct ITravelEntry *v59; // [rsp+98h] [rbp-F0h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-E8h] BYREF
  struct ICondition *v61; // [rsp+A8h] [rbp-E0h] BYREF
  void **v62; // [rsp+B0h] [rbp-D8h] BYREF
  GUID v63; // [rsp+B8h] [rbp-D0h]
  __int64 v64; // [rsp+C8h] [rbp-C0h]
  __int64 v65; // [rsp+D0h] [rbp-B8h]
  __int128 v66; // [rsp+D8h] [rbp-B0h]
  __int64 v67; // [rsp+E8h] [rbp-A0h]
  __int64 v68; // [rsp+F0h] [rbp-98h]
  char v69; // [rsp+F8h] [rbp-90h]
  __int64 v70; // [rsp+100h] [rbp-88h] BYREF
  int v71; // [rsp+108h] [rbp-80h]
  bool v72; // [rsp+10Ch] [rbp-7Ch]
  __int64 v73; // [rsp+110h] [rbp-78h]
  __int128 v74; // [rsp+118h] [rbp-70h]
  __int64 v75; // [rsp+128h] [rbp-60h]
  __int64 v76; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v5 = (struct ICondition *)a3;
  v6 = (const WCHAR *)a2;
  v56 = a2;
  v7 = a1;
  v46 = (struct ICondition *)a3;
  v50 = a2;
  v49 = a1;
  lpString1 = (LPCWCH)a2;
  v8 = (const WCHAR *)a3;
  v47 = (const WCHAR *)a3;
  v9 = 0;
  punk = 0LL;
  CDefView::_EnsureLocationTextFilter(a1, &punk);
  if ( !(unsigned int)CDefView::_WordwheelHasMeaningfullyChanged(v7, v6, v8) && a4 != 1 )
    goto LABEL_98;
  v59 = 0LL;
  v10 = (IUnknown **)((char *)v7 + 144);
  v48 = (IUnknown **)((char *)v7 + 144);
  v11 = (unsigned int)IsCurrentTravelEntryAutoNavigated(*((struct IUnknown **)v7 + 18), &v59);
  v58 = 0LL;
  if ( *v6 )
  {
    if ( !FileExplorerLogging::IsEnabled(v11) || *((_QWORD *)v7 + 147) )
    {
LABEL_13:
      v63 = GUID_NULL;
      v64 = 0LL;
      v65 = 1LL;
      v62 = &SearchMetadata::`vftable';
      v66 = 0LL;
      v67 = 0LL;
      v68 = 7LL;
      LOWORD(v66) = 0;
      v69 = 0;
      v70 = 0LL;
      v71 = 0;
      v72 = 0;
      v73 = 0LL;
      v74 = 0LL;
      v75 = 0LL;
      v76 = 7LL;
      LOWORD(v74) = 0;
      SearchMetadata::SetSearchTerm((SearchMetadata *)&v62, (const unsigned __int16 *)v5);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
      try
      {
        if ( IsEnabled )
          v71 = winrt::impl::call_factory_cast<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics,_lambda_1ad2a55ed438d8ada51841d07c3ba71d_>();
        v21 = v56;
      }
      catch ( const winrt::hresult_error *v54 )
      {
        if ( *((_DWORD *)v54 + 3) != -2147221164 )
          throw;
        v10 = v48;
        v7 = v49;
        v21 = v50;
        v56 = v50;
        v5 = v46;
        v8 = (const WCHAR *)v46;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI63790964>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI63790964>::GetImpl'::`2'::impl) )
      {
        v23 = (const unsigned __int16 *)v5;
        if ( !*v8 )
          v23 = (const unsigned __int16 *)v21;
        SemanticMinLength = CDefView::GetSemanticMinLength(v22, v23);
        v25 = -1LL;
        do
          ++v25;
        while ( v23[v25] );
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI63790964>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI63790964>::GetImpl'::`2'::impl);
        v72 = v25 < SemanticMinLength;
      }
      v51 = &v70;
      v52 = 0LL;
      v53 = 1;
      v26 = SHILClone(*((const ITEMIDLIST **)v7 + 101), &v52);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE3,
          (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
          (const char *)(unsigned int)v26);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v51);
      v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v28 = *v10;
      if ( v27 )
      {
        v29 = FileExplorerSessionWatcher::PostEventThroughSite(v28, 2LL, &v62);
        v31 = retaddr;
        if ( v29 >= 0 )
          goto LABEL_31;
        v32 = 15036LL;
      }
      else
      {
        v29 = FileExplorerSessionWatcher::RecordEventThroughSite(v28, 2LL, &v62);
        v31 = retaddr;
        if ( v29 >= 0 )
          goto LABEL_31;
        v32 = 15040LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v31,
        (void *)v32,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v29);
LABEL_31:
      v33 = v5;
      v8 = v47;
      if ( !*v47 )
        v33 = v56;
      v34 = lpString1;
      v9 = TextToFilterEx(lpString1, v30, v33, &v58);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl) )
      {
        if ( v9 >= 0 )
        {
          ppunk = 0LL;
          lpVtbl = v58->lpVtbl;
          ppunk = 0LL;
          v36 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))lpVtbl[3].Release)(v58, &ppunk);
          if ( v36 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3AD6,
              (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              (const char *)(unsigned int)v36);
          if ( ppunk )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl) )
            {
              v37 = *v47;
              v38 = wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
                      (__int64 *)&v46,
                      (__int64 *)&ppunk);
              if ( !v37 )
                v5 = v56;
              CDefView::TryAttachSemanticSearchCondition(v7, v38, (unsigned __int16 *)v5);
              v34 = lpString1;
            }
            else
            {
              v39 = wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
                      (__int64 *)&v46,
                      (__int64 *)&ppunk);
              CDefView::AttachSemanticSearchCondition(v7, v39);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppunk);
          goto LABEL_45;
        }
      }
      else if ( v9 >= 0 )
      {
LABEL_45:
        ppunk = 0LL;
        if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation(v7) )
        {
          if ( punk )
            IUnknown_Set(&ppunk, punk);
          else
            FindIDListbyFilterFlags(*((IUnknown **)v7 + 102), 0LL, 0LL, &ppunk);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**((_QWORD **)v7 + 131) + 32LL))(
            *((_QWORD *)v7 + 131),
            2LL,
            &ppunk);
        }
        if ( ppunk
          && (v40 = (const WCHAR *)*((_QWORD *)v7 + 147)) != 0LL
          && CompareStringOrdinal(v34, -1, v40, -1, 0) != 2 )
        {
          v61 = 0LL;
          v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v58->lpVtbl[3].Release)(v58, &v61);
          if ( v9 >= 0 )
          {
            v56 = 0LL;
            v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))ppunk->lpVtbl[3].Release)(ppunk, &v56);
            if ( v9 >= 0 )
            {
              *((_DWORD *)v7 + 242) = 0;
              if ( (unsigned int)IsConditionSubset(v56, v61) )
                *((_DWORD *)v7 + 242) = 2;
              if ( (unsigned int)IsConditionSubset(v61, v56) )
                *((_DWORD *)v7 + 242) |= 4u;
              if ( !*((_DWORD *)v7 + 242) )
                *((_DWORD *)v7 + 242) = 6;
              ((void (__fastcall *)(struct ICondition *))v56->lpVtbl->Release)(v56);
            }
            ((void (__fastcall *)(struct ICondition *))v61->lpVtbl->Release)(v61);
          }
        }
        else
        {
          *((_DWORD *)v7 + 242) = 6;
        }
        SafeRelease<IViewSettings>((__int64 *)&ppunk);
      }
      SearchMetadata::~SearchMetadata((SearchMetadata *)&v62);
      v6 = lpString1;
      goto LABEL_82;
    }
    TelemetryCorrelationVectorServiceProvider::Increment((void **)&v61, (IUnknown *)v7 + 25);
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*((struct IShellItem **)v7 + 102), (struct IShellItem **)&ppunk);
    v14 = v61;
    if ( ScopeFromSearch < 0 )
    {
      if ( FileExplorerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v19,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v18 = (struct IShellItem *)*((_QWORD *)v7 + 102);
        goto LABEL_11;
      }
    }
    else
    {
      v15 = ppunk;
      if ( FileExplorerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v16,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v18 = (struct IShellItem *)v15;
LABEL_11:
        FileExplorerTelemetry::Search_(v17, v18, (const char *)v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
    goto LABEL_13;
  }
  if ( *((_QWORD *)v7 + 79) )
  {
    if ( !(_DWORD)v11 || (v41 = v59) == 0LL )
    {
      *((_DWORD *)v7 + 303) = 1;
      *((_DWORD *)v7 + 242) = 6;
      if ( (unsigned int)IsFirstTravelEntry(*v10) )
        MarkCurrentTravelEntryAutoNavigated(*v10);
      goto LABEL_83;
    }
  }
  else
  {
    v41 = v59;
  }
  *((_DWORD *)v7 + 303) = 1;
  *((_DWORD *)v7 + 242) = 6;
  if ( !(_DWORD)v11
    || !v41
    || (v61 = 0LL,
        CDefView::QueryService(
          (CDefView *)((char *)v7 + 200),
          (const struct _GUID *)&SID_STopLevelBrowser,
          &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
          (void **)&v61) < 0) )
  {
LABEL_83:
    LocalFree(*((HLOCAL *)v7 + 147));
    v9 = SHLocalStrDupW(v6, (PWSTR *)v7 + 147);
    if ( v9 >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)v7 + 148,
          0LL);
        if ( v8 )
        {
          if ( *v8 )
          {
            v42 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v7 + 148);
            v43 = SHLocalStrDupW(v8, (PWSTR *)v42);
            if ( v43 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x3B60,
                (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                (const char *)(unsigned int)v43);
          }
        }
      }
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation(v7) )
      {
        IUnknown_Set((IUnknown **)v7 + 153, v58);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)v7 + 131) + 72LL))(
               *((_QWORD *)v7 + 131),
               v58);
        if ( v9 >= 0 )
          CDefView::_UpdateTextFilter(v7);
      }
      if ( *((_DWORD *)v7 + 242) )
      {
        CDefView::_FireEvent(v7, 219, 0LL);
        if ( *((_DWORD *)v7 + 248) )
        {
          *((_DWORD *)v7 + 242) = 0;
          *((_DWORD *)v7 + 238) = 0;
        }
      }
    }
    goto LABEL_96;
  }
  ppunk = 0LL;
  if ( ((int (__fastcall *)(struct ICondition *, IUnknown **))v61->lpVtbl->IsDirty)(v61, &ppunk) >= 0 )
  {
    v56 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct ICondition **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &v56) >= 0 )
    {
      lpString1 = 0LL;
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPCWCH *))v59->lpVtbl->QueryInterface)(
             v59,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &lpString1) >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition *, LPCWCH))v56->lpVtbl->GetValueType)(
               v56,
               v61,
               lpString1);
        *((_DWORD *)v7 + 242) = 0;
        *((_DWORD *)v7 + 238) = 0;
        (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString1 + 16LL))(lpString1);
      }
      ((void (__fastcall *)(struct ICondition *))v56->lpVtbl->Release)(v56);
    }
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  ((void (__fastcall *)(struct ICondition *))v61->lpVtbl->Release)(v61);
LABEL_82:
  if ( v9 >= 0 )
    goto LABEL_83;
LABEL_96:
  SafeRelease<IViewSettings>((__int64 *)&v58);
  v44 = v59;
  v59 = 0LL;
  if ( v44 )
    ((void (__fastcall *)(struct ITravelEntry *))v44->lpVtbl->Release)(v44);
LABEL_98:
  SafeRelease<IViewSettings>((__int64 *)&punk);
  return (unsigned int)v9;
}
