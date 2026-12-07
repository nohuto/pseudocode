/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  int v6; // eax
  HKEY v7; // rcx
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v9; // rax
  int v11; // [rsp+38h] [rbp-29h] BYREF
  const WCHAR *v12; // [rsp+40h] [rbp-21h] BYREF
  int v13[2]; // [rsp+48h] [rbp-19h] BYREF
  int v14[2]; // [rsp+50h] [rbp-11h] BYREF
  char v15; // [rsp+58h] [rbp-9h]
  _QWORD v16[4]; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v17[2]; // [rsp+80h] [rbp+1Fh] BYREF
  const char *v18; // [rsp+88h] [rbp+27h]
  __int64 v19; // [rsp+90h] [rbp+2Fh]
  __int16 v20; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HKEY v22; // [rsp+D0h] [rbp+6Fh] BYREF
  HKEY v23; // [rsp+D8h] [rbp+77h] BYREF

  v12 = 0LL;
  v11 = 1;
  *a3 = 0LL;
  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v16[0] = &v11;
  v16[1] = &v12;
  v16[2] = &v22;
  v16[3] = &v23;
  *(_QWORD *)v17 = retaddr;
  v18 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v19 = 0LL;
  v20 = 248;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (__int64)a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v6 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()((__int64)v16);
  if ( v6 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v13,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v17);
  }
  if ( *(_QWORD *)v13 )
  {
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14[1];
  }
  v7 = v22;
  if ( !v22 )
  {
    *(_QWORD *)v13 = &v22;
    *(_QWORD *)v14 = 0LL;
    v15 = 1;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v11, 0LL, v12, (HKEY)v14);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)v13);
    if ( RestrictionAccessHKEYWorker < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        280LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)RestrictionAccessHKEYWorker);
      goto LABEL_13;
    }
    v7 = v22;
  }
  if ( v7 )
  {
    v22 = 0LL;
    *a3 = v7;
    v9 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      *a4 = v9;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v23);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v22);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
