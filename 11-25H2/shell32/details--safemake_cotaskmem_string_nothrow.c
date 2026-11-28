/*
 * XREFs of details::safemake_cotaskmem_string_nothrow @ 0x18020265C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1801E2E10 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 */

wil *__fastcall details::safemake_cotaskmem_string_nothrow(
        wil *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
    wil::make_cotaskmem_string_nothrow(a1, a2, 0xFFFFFFFFFFFFFFFFuLL, a4);
  else
    *(_QWORD *)a1 = 0LL;
  return a1;
}
