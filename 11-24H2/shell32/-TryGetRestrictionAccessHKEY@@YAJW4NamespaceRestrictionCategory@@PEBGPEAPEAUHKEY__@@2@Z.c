/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18007FD80
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x18007FD08 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x18007FF98 (--R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008007C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180104A44 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801064B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  wil::details_abi *v6; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v8; // rbx
  int v9; // edi
  int v10; // eax
  __int64 v11; // r8
  HKEY v12; // rcx
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v15; // rax
  HKEY v16; // rax
  HKEY v17; // rdx
  const struct DiagnosticsInfo *v18; // [rsp+20h] [rbp-69h]
  int v19[2]; // [rsp+30h] [rbp-59h] BYREF
  int v20[2]; // [rsp+38h] [rbp-51h] BYREF
  char v21; // [rsp+40h] [rbp-49h]
  _QWORD v22[4]; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v23[2]; // [rsp+68h] [rbp-21h] BYREF
  const char *v24; // [rsp+70h] [rbp-19h]
  __int64 v25; // [rsp+78h] [rbp-11h]
  __int16 v26; // [rsp+80h] [rbp-9h]
  __int64 v27; // [rsp+90h] [rbp+7h] BYREF
  HKEY v28; // [rsp+A0h] [rbp+17h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v29 = a1;
  v27 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v28 = 0LL;
  hKey = 0LL;
  v22[0] = &v29;
  v22[1] = &v27;
  v22[2] = &v28;
  v22[3] = &hKey;
  *(_QWORD *)v23 = retaddr;
  v24 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v25 = 0LL;
  v26 = 248;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    a2);
  LOBYTE(v6) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v6);
  v8 = ThreadLocalDataCache;
  *(_QWORD *)v19 = ThreadLocalDataCache;
  v20[0] = 0;
  v9 = 0;
  v20[1] = 0;
  if ( ThreadLocalDataCache )
  {
    v20[1] = *((_DWORD *)ThreadLocalDataCache + 4);
    v20[0] = **((_DWORD **)ThreadLocalDataCache + 1);
    v8 = *(struct wil::details_abi::ThreadLocalData **)v19;
    *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20[0];
    v9 = v20[1];
  }
  v10 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()(v22);
  if ( v10 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (int)v19,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (unsigned int)v23,
      v18);
  if ( v8 )
    *((_DWORD *)v8 + 4) = v9;
  v12 = v28;
  if ( v28 )
    goto LABEL_23;
  *(_QWORD *)v19 = &v28;
  *(_QWORD *)v20 = 0LL;
  v21 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0LL, v29, v11, v27, v20);
  if ( v21 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      *(_QWORD *)v19,
      *(_QWORD *)v20);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v28 )
      RegCloseKey(v28);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v12 = v28;
  if ( v28 )
  {
LABEL_23:
    v16 = v12;
    v12 = 0LL;
    v28 = 0LL;
    *a3 = v16;
    v15 = hKey;
    if ( hKey )
    {
      v17 = hKey;
      v15 = 0LL;
      hKey = 0LL;
      *a4 = v17;
    }
  }
  else
  {
    v15 = hKey;
  }
  if ( v15 )
  {
    RegCloseKey(v15);
    v12 = v28;
  }
  if ( v12 )
    RegCloseKey(v12);
  return 0LL;
}
