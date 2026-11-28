/*
 * XREFs of ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x1802FC4F0
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802EC0E4 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ @ 0x1802B00FC (-_Xlength@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ.c)
 *     ??$_Reallocate@$0A@@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z @ 0x1802D8718 (--$_Reallocate@$0A@@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z.c)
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
      std::vector<TODSolarEntry>::_Xlength();
    return std::vector<unsigned short const *>::_Reallocate<0>((__int64)a1, v5, a3, a4, v5[0], v5[1]);
  }
  return result;
}
