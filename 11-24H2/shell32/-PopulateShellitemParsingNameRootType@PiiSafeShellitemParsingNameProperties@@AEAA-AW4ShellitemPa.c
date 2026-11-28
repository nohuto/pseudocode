/*
 * XREFs of ?PopulateShellitemParsingNameRootType@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootType@@XZ @ 0x18017F4B4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall PiiSafeShellitemParsingNameProperties::PopulateShellitemParsingNameRootType(__int64 a1)
{
  char v2; // bl

  v2 = 1;
  if ( *(_DWORD *)(a1 + 112) == 11 )
  {
    if ( StrStrIW(*(PCWSTR *)(a1 + 88), L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}") )
    {
      v2 = 1;
      if ( StrStrIW(*(PCWSTR *)(a1 + 88), L"MTP Volume -") )
        return 101;
    }
  }
  return v2;
}
