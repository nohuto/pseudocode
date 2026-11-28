/*
 * XREFs of ?MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA?AW4ShellitemParsingNameRootLoc@@PEBGI@Z @ 0x1802E93CC
 * Callers:
 *     ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z @ 0x1802E1C14 (-FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommo.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800C29E0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F94D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall FileExplorerTelemetryCommon::MapDriveTypeToRootLoc(const WCHAR *a1, int a2)
{
  int DriveNumberW; // ebx
  bool v5; // zf
  char v6; // bl
  char result; // al
  LPCWSTR pszPath; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v10[15]; // [rsp+30h] [rbp-78h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl);
  if ( a2 == 3 )
  {
    pszPath = 0LL;
    v10[0] = &wistd::__function::__func<_lambda_809a055afd8f5de53e2fd510e2a9b075_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v10[13] = v10;
    if ( (int)wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                (void **)&pszPath,
                (__int64)v9) < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
      return 1;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(a1);
      v5 = DriveNumberW == PathGetDriveNumberW(pszPath);
      v6 = -116;
      if ( !v5 )
        v6 = -115;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
      return v6;
    }
  }
  else if ( a2 == 2 )
  {
    return -3;
  }
  else
  {
    result = 1;
    if ( a2 == 4 )
      return -2;
  }
  return result;
}
