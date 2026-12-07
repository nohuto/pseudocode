/*
 * XREFs of ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z
 * Callers:
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z
 *     ?MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA?AW4ShellitemParsingNameRootLoc@@PEBGI@Z
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z
 *     ?TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$optional@I@std@@PEBGPEAUDriveTypeCache@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::FindLocalDiskLocationNonBlocking(
        __int64 a1,
        const WCHAR *a2,
        char *a3,
        __int64 *a4)
{
  __int64 (__fastcall *v7)(const WCHAR *); // rax
  const unsigned __int16 **v8; // rax
  PiiSafeFolderList *v9; // rax
  const unsigned __int16 **v10; // rdi
  char v11; // si
  __int64 v12; // r8
  const char *v13; // r9
  char result; // al
  __int64 v15; // rax
  __int64 v16; // rbx
  char v17; // r15
  wchar_t **v18; // rdi
  char v19; // bp
  char v20; // cl
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v7 = *(__int64 (__fastcall **)(const WCHAR *))(a1 + 176);
  if ( v7 )
  {
    v8 = (const unsigned __int16 **)v7(a2);
  }
  else
  {
    v9 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                                a1,
                                _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
    if ( !v9 )
    {
LABEL_19:
      FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryResolveDriveType(
        (__int64)&v21,
        (__int64)a2,
        a4);
      if ( BYTE4(v21) )
      {
        v20 = FileExplorerTelemetryCommon::MapDriveTypeToRootLoc(a2, v21);
        v19 = 1;
      }
      else
      {
        v19 = 0;
        v20 = v21;
      }
      result = -4;
      if ( v19 )
      {
        return v20;
      }
      return result;
    }
    v8 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v9, a2);
  }
  v10 = v8;
  if ( !v8 )
  {
    goto LABEL_19;
  }
  v11 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v8, 0);
  result = *((_BYTE *)v10 + 8);
  if ( result == 11 || result == 16 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( (*v10)[v15] );
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::MakeStringOrEmpty(&v21, &a2[v15], v12, v13);
    v16 = v21;
    if ( v21 )
    {
      v17 = *((_BYTE *)v10 + 8);
      v18 = &`FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::FindLocalDiskLocationNonBlocking'::`2'::rootPathList;
      while ( (unsigned int)PathComparePaths((__int64)*v18, v16) == 1 )
      {
        v18 += 2;
        if ( v18 == (wchar_t **)&`CDebugOutput::QueryInterface'::`2'::qit )
        {
          goto LABEL_17;
        }
      }
      v11 += *((_BYTE *)v18 + 8);
      v17 = *((_BYTE *)v18 + 9);
LABEL_17:
      *a3 = v11;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
      return v17;
    }
    else
    {
      *a3 = v11;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
      return 11;
    }
  }
  else
  {
    *a3 = v11;
  }
  return result;
}
