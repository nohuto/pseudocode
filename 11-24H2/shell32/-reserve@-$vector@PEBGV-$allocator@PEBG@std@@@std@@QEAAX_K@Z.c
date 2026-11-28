/*
 * XREFs of ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x1802F48A0
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802E5EB8 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x1802AE94C (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Reallocate@$0A@@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z @ 0x1802D6758 (--$_Reallocate@$0A@@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short const *>::reserve(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  result = (__int64)(a1[2] - *a1) >> 3;
  v5[0] = a2;
  if ( a2 > result )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    return std::vector<unsigned short const *>::_Reallocate<0>((__int64)a1, v5, a3, a4, v5[0], v5[1]);
  }
  return result;
}
