/*
 * XREFs of ?ReturnMatchingRegistryFolder@PiiSafeFolderList@@QEAA?AW4ShellitemParsingNameRootLoc@@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x18026C75C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z @ 0x1802F1A1C (-TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetry.c)
 * Callees:
 *     <none>
 */

char __fastcall PiiSafeFolderList::ReturnMatchingRegistryFolder(__int64 a1, LPCITEMIDLIST *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdi
  const ITEMIDLIST *v5; // rcx

  v2 = (_QWORD *)(a1 + 800);
  v4 = (_QWORD *)(a1 + 1040);
  while ( v2 != v4 )
  {
    v5 = (const ITEMIDLIST *)v2[1];
    if ( v5 && ILIsEqual(v5, *a2) )
      return *(_BYTE *)v2;
    v2 += 2;
  }
  return 0;
}
