/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  wil::details_abi *v6; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct wil::details_abi::ThreadLocalData *v10; // rbx
  int v11; // edi
  int v12; // eax
  __int64 v13; // r8
  HKEY v14; // rcx
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v17; // rax
  HKEY v18; // rax
  HKEY v19; // rdx
  int v20[2]; // [rsp+30h] [rbp-59h] BYREF
  int v21[2]; // [rsp+38h] [rbp-51h] BYREF
  char v22; // [rsp+40h] [rbp-49h]
  _QWORD v23[4]; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v24[2]; // [rsp+68h] [rbp-21h] BYREF
  const char *v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int16 v27; // [rsp+80h] [rbp-9h]
  const WCHAR *v28; // [rsp+90h] [rbp+7h] BYREF
  HKEY v29; // [rsp+A0h] [rbp+17h] BYREF
  int v30; // [rsp+A8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = a1;
  v28 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v29 = 0LL;
  hKey = 0LL;
  v23[0] = &v30;
  v23[1] = &v28;
  v23[2] = &v29;
  v23[3] = &hKey;
  *(_QWORD *)v24 = retaddr;
  v25 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v26 = 0LL;
  v27 = 248;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u);
  LOBYTE(v6) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v6);
  v10 = ThreadLocalDataCache;
  *(_QWORD *)v20 = ThreadLocalDataCache;
  v21[0] = 0;
  v11 = 0;
  v21[1] = 0;
  if ( ThreadLocalDataCache )
  {
    v21[1] = *((_DWORD *)ThreadLocalDataCache + 4);
    v21[0] = **((_DWORD **)ThreadLocalDataCache + 1);
    v10 = *(struct wil::details_abi::ThreadLocalData **)v20;
    *(_DWORD *)(*(_QWORD *)v20 + 16LL) = v21[0];
    v11 = v21[1];
  }
  v12 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()((__int64)v23, v8, v9);
  if ( v12 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (__int64)v20,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v24);
  }
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = v11;
  }
  v14 = v29;
  if ( v29 )
  {
    goto LABEL_23;
  }
  *(_QWORD *)v20 = &v29;
  *(_QWORD *)v21 = 0LL;
  v22 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v30, v13, v28, (HKEY *)v21);
  if ( v22 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      *(HKEY **)v20,
      *(HKEY *)v21);
  }
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    if ( v29 )
    {
      RegCloseKey(v29);
    }
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v14 = v29;
  if ( v29 )
  {
LABEL_23:
    v18 = v14;
    v14 = 0LL;
    v29 = 0LL;
    *a3 = v18;
    v17 = hKey;
    if ( hKey )
    {
      v19 = hKey;
      v17 = 0LL;
      hKey = 0LL;
      *a4 = v19;
    }
  }
  else
  {
    v17 = hKey;
  }
  if ( v17 )
  {
    RegCloseKey(v17);
    v14 = v29;
  }
  if ( v14 )
  {
    RegCloseKey(v14);
  }
  return 0LL;
}
