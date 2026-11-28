/*
 * XREFs of ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z @ 0x1802EBE24
 * Callers:
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemPar.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180085F84 (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@CA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18022D7EC (-GetKeywords@PiiSafeShellitemParsingNameProperties@@CA_KAEBV-$unique_any_t@V-$unique_storage@U-$.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x1802310E4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z.c)
 *     ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z @ 0x1802E1C14 (-FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommo.c)
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z @ 0x1802F1A1C (-TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetry.c)
 */

void __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PopulatePathShape(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *this,
        struct IShellItem *a2,
        struct FileExplorerTelemetryCommon::DriveTypeCache *a3)
{
  int v3; // r9d
  char v7; // al
  int v8; // ecx
  unsigned __int8 v9; // di
  char LocalDiskLocationNonBlocking; // al
  const unsigned __int16 *v11; // rcx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // r8
  void **RelativeToRootPath; // rax
  __int64 v18; // rax
  void *v19; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 46);
  if ( (unsigned int)(v3 - 100) <= 1 )
  {
    v7 = -56;
  }
  else if ( v3 != 11
         || (unsigned int)_o__wcsnicmp(
                            *((_QWORD *)this + 2),
                            L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\MTP Volume -",
                            53LL) )
  {
    v7 = 1;
  }
  else
  {
    v7 = 101;
  }
  v8 = *((_DWORD *)this + 46);
  *(_BYTE *)this = v7;
  if ( v8 == 10 || (unsigned int)(v8 - 101) <= 1 )
  {
    LOBYTE(v19) = 0;
    v9 = 0;
    if ( v8 == 102 )
    {
      LocalDiskLocationNonBlocking = 119;
    }
    else if ( v8 == 101 )
    {
      LocalDiskLocationNonBlocking = -2;
    }
    else
    {
      LocalDiskLocationNonBlocking = FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::FindLocalDiskLocationNonBlocking(
                                       (__int64)this,
                                       *((const unsigned __int16 **)this + 2),
                                       (char *)&v19,
                                       (__int64)a3);
      v9 = (unsigned __int8)v19;
    }
    *((_BYTE *)this + 1) = LocalDiskLocationNonBlocking;
    v11 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    *((_BYTE *)this + 188) = v9;
    v12 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v11, 0);
    *((_BYTE *)this + 2) = v12;
    if ( v12 < v9 )
      v13 = 0;
    else
      v13 = v12 - v9;
    v14 = *((_QWORD *)this + 2);
    v15 = -1LL;
    v16 = -1LL;
    *((_BYTE *)this + 3) = v13;
    do
      ++v16;
    while ( *(_WORD *)(v14 + 2 * v16) );
    RelativeToRootPath = (void **)PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
                                    (wil *)&v19,
                                    (_QWORD *)this + 2,
                                    v16,
                                    (const char *)v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 3,
      RelativeToRootPath);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
    v18 = *((_QWORD *)this + 3);
    if ( v18 )
    {
      do
        ++v15;
      while ( *(_WORD *)(v18 + 2 * v15) );
      *((_WORD *)this + 2) = v15;
      *((_DWORD *)this + 2) = PiiSafeShellitemParsingNameProperties::GetKeywords((LPCWSTR *)this + 3);
    }
  }
  else if ( v8 == 11 )
  {
    *((_BYTE *)this + 1) = FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryGetRegistryRootLocationNonBlocking(a2);
  }
}
