/*
 * XREFs of ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584
 * Callers:
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800862D4 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1802E9354 (-MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA-AV-$uniqu.c)
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z @ 0x1802EBE24 (-PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUISh.c)
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z @ 0x1802F1A1C (-TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetry.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F94D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=6
FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *__fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *this,
        PiiSafeShellitemParsingName *a2,
        IUnknown *a3,
        _QWORD *a4)
{
  void **v7; // rsi
  char *v8; // r15
  __int64 v9; // rax
  void **StringOrEmpty; // rax
  HRESULT v11; // eax
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-40h] BYREF
  char v15; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v17; // [rsp+78h] [rbp+10h] BYREF

  *(_WORD *)this = -1023;
  *(_DWORD *)((char *)this + 2) = 0;
  *((_DWORD *)this + 2) = 0;
  v7 = (void **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_BYTE *)this + 144) = 0;
  v8 = (char *)this + 152;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  v9 = a4[1];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  *((_QWORD *)this + 20) = *a4;
  *((_QWORD *)this + 21) = a4[1];
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_WORD *)this + 94) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl);
  StringOrEmpty = (void **)FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::MakeStringOrEmpty(
                             &v17,
                             *(_QWORD *)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v7,
    StringOrEmpty);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v17);
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 3);
  if ( a3 )
  {
    *(_QWORD *)v13 = v8;
    ppidl = 0LL;
    v15 = 1;
    v11 = SHGetIDListFromObject(a3, &ppidl);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\PiiSafeShellitemTelemetryProperties.h",
        (const char *)(unsigned int)v11);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v13);
  }
  if ( *v7 && *(_WORD *)*v7 )
  {
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PopulatePathShape(
      this,
      (struct IShellItem *)a3,
      *((struct FileExplorerTelemetryCommon::DriveTypeCache **)this + 20));
  }
  else if ( a3 )
  {
    *((_BYTE *)this + 1) = FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryGetRegistryRootLocationNonBlocking(a3);
  }
  return this;
}
