/*
 * XREFs of ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z
 * Callers:
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ
 *     ?MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z
 */

// Hidden C++ exception states: #wind=6
FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *__fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *this,
        const unsigned __int16 **a2,
        IUnknown *a3,
        _QWORD *a4)
{
  void **v7; // rsi
  char *v8; // r15
  __int64 v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  void **StringOrEmpty; // rax
  HRESULT v13; // eax
  int v15[2]; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v19; // [rsp+78h] [rbp+10h] BYREF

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
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  }
  *((_QWORD *)this + 20) = *a4;
  *((_QWORD *)this + 21) = a4[1];
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_WORD *)this + 94) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl);
  StringOrEmpty = (void **)FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::MakeStringOrEmpty(
                             &v19,
                             *a2,
                             v10,
                             v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v7,
    StringOrEmpty);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
  PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)a2);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 3);
  if ( a3 )
  {
    *(_QWORD *)v15 = v8;
    ppidl = 0LL;
    v17 = 1;
    v13 = SHGetIDListFromObject(a3, &ppidl);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        266LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\PiiSafeShellitemTel"
                 "emetryProperties.h",
        (const char *)(unsigned int)v13);
    }
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v15);
  }
  if ( *v7 && *(_WORD *)*v7 )
  {
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PopulatePathShape(
      this,
      a3,
      *((struct FileExplorerTelemetryCommon::DriveTypeCache **)this + 20));
  }
  else if ( a3 )
  {
    *((_BYTE *)this + 1) = FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryGetRegistryRootLocationNonBlocking(a3);
  }
  return this;
}
