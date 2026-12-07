/*
 * XREFs of ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ
 *     __security_check_cookie
 */

unsigned __int64 __fastcall std::vector<unsigned short const *>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  result = (__int64)(a1[2] - *a1) >> 3;
  v3 = a2;
  if ( a2 > result )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<TODSolarEntry>::_Xlength();
    }
    return std::vector<unsigned short const *>::_Reallocate<0>((__int64)a1, &v3);
  }
  return result;
}
