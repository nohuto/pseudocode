/*
 * XREFs of ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C
 * Callers:
 *     ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F1854 (-TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18008600C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@$$QEAV01@@Z @ 0x1802DA3E8 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@$$QEAV01@@Z.c)
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemPar.c)
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAEE0 (--1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F94D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromItem(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  ULONG (__stdcall *Release)(IUnknown *); // rbx
  void **v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  const unsigned __int16 *v10; // rdx
  FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *v11; // rax
  void *v13[2]; // [rsp+38h] [rbp-110h] BYREF
  _BYTE v14[200]; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int16 *v15[2]; // [rsp+110h] [rbp-38h] BYREF

  v15[0] = (unsigned __int16 *)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    v15[0] = 0LL;
    Release = a2->lpVtbl[1].Release;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v15);
    ((void (__fastcall *)(IUnknown *, __int64, void **))Release)(a2, 2147844096LL, v7);
    v10 = &pszStart;
    if ( v15[0] )
      v10 = v15[0];
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)v13, v10, v8, v9);
    v11 = FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties(
            (FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v14,
            (PiiSafeShellitemParsingName *)v13,
            a2,
            a3);
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties(
      a1,
      (__int64)v11);
    *(_BYTE *)(a1 + 192) = 1;
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::~PiiSafeShellitemTelemetryProperties((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v15);
  }
  else
  {
    *(_BYTE *)(a1 + 192) = 0;
  }
  return a1;
}
