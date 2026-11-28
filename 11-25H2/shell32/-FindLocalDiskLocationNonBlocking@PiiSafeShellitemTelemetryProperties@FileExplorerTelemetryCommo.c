/*
 * XREFs of ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z @ 0x1802E1C14
 * Callers:
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z @ 0x1802EBE24 (-PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUISh.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x180201C38 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18022F42C (-ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x1802310E4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z.c)
 *     ?MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1802E9354 (-MakeStringOrEmpty@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA-AV-$uniqu.c)
 *     ?MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA?AW4ShellitemParsingNameRootLoc@@PEBGI@Z @ 0x1802E93CC (-MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA-AW4ShellitemParsingNameRootLoc@@PEBGI@Z.c)
 *     ?TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$optional@I@std@@PEBGPEAUDriveTypeCache@2@@Z @ 0x1802F1AE8 (-TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA-AV-$opt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::FindLocalDiskLocationNonBlocking(
        __int64 a1,
        const unsigned __int16 *a2,
        char *a3,
        __int64 a4)
{
  __int64 (__fastcall *v7)(const unsigned __int16 *); // rax
  const unsigned __int16 **v8; // rax
  PiiSafeFolderList *v9; // rax
  const unsigned __int16 **v10; // rdi
  char v11; // si
  char result; // al
  __int64 v13; // rax
  void *v14; // rbx
  char v15; // r15
  wchar_t **v16; // rdi
  char v17; // bp
  char v18; // cl
  void *v19; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v7 = *(__int64 (__fastcall **)(const unsigned __int16 *))(a1 + 176);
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
      FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryResolveDriveType(&v19, a2, a4);
      if ( BYTE4(v19) )
      {
        v18 = FileExplorerTelemetryCommon::MapDriveTypeToRootLoc(a2, (unsigned int)v19);
        v17 = 1;
      }
      else
      {
        v17 = 0;
        v18 = (char)v19;
      }
      result = -4;
      if ( v17 )
        return v18;
      return result;
    }
    v8 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v9, a2);
  }
  v10 = v8;
  if ( !v8 )
    goto LABEL_19;
  v11 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v8, 0);
  result = *((_BYTE *)v10 + 8);
  if ( result == 11 || result == 16 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( (*v10)[v13] );
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::MakeStringOrEmpty(&v19, &a2[v13]);
    v14 = v19;
    if ( v19 )
    {
      v15 = *((_BYTE *)v10 + 8);
      v16 = &`FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::FindLocalDiskLocationNonBlocking'::`2'::rootPathList;
      while ( (unsigned int)PathComparePaths(*v16, v14) == 1 )
      {
        v16 += 2;
        if ( v16 == (wchar_t **)&`CDebugOutput::QueryInterface'::`2'::qit )
          goto LABEL_17;
      }
      v11 += *((_BYTE *)v16 + 8);
      v15 = *((_BYTE *)v16 + 9);
LABEL_17:
      *a3 = v11;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
      return v15;
    }
    else
    {
      *a3 = v11;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
      return 11;
    }
  }
  else
  {
    *a3 = v11;
  }
  return result;
}
