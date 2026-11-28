/*
 * XREFs of ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x1801CA710
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E8710 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804D530C (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LookupExplorerCommandWithTable(__int64 a1, int a2, const WCHAR *a3, unsigned int a4)
{
  __int64 v5; // rbp
  __int64 v8; // rdi
  int v9; // eax

  v5 = a2;
  v8 = 0LL;
  do
  {
    if ( v8 >= v5 )
      break;
    v9 = CompareStringOrdinal(a3, -1, *(LPCWCH *)a1, -1, 1);
    if ( v9 == 2 )
      a4 = *(_DWORD *)(a1 + 8);
    ++v8;
    a1 += 16LL;
  }
  while ( v9 == 3 );
  return a4;
}
