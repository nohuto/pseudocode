/*
 * XREFs of ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x180234724
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180184634 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     <none>
 */

char __fastcall PiiSafeShellitemParsingNameProperties::CalculatePathDepth(const unsigned __int16 *a1, char a2)
{
  LPWSTR NextComponentW; // rax
  char v4; // bl

  NextComponentW = PathSkipRootW(a1);
  v4 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v4;
    }
    while ( NextComponentW );
    if ( v4 && a2 )
      --v4;
  }
  return v4;
}
