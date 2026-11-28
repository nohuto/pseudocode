/*
 * XREFs of ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18022F42C
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1801E2E10 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z @ 0x1802E1C14 (-FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommo.c)
 * Callees:
 *     <none>
 */

const struct PiiSafeKnownFolder *__fastcall PiiSafeFolderList::ReturnMatchingKnownFolder(
        PiiSafeFolderList *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned int i; // ebx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  for ( i = 0; i < *((_DWORD *)this + 360) && i < 0x32; ++i )
  {
    v6 = *((_QWORD *)this + 2 * i);
    if ( v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)(v6 + 2 * v7) );
      if ( v2 >= v7 && (unsigned int)PathComparePaths(v6, a2) != 1 )
        return (PiiSafeFolderList *)((char *)this + 16 * i);
    }
  }
  return 0LL;
}
