/*
 * XREFs of ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA?A_T$$QEAPEBG@Z @ 0x1802D6AF8
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802E5EB8 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 * Callees:
 *     ??$_Emplace_reallocate@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBG$$QEAPEBG@Z @ 0x1802D666C (--$_Emplace_reallocate@PEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBG$$QEAPEB.c)
 */

char *__fastcall std::vector<unsigned short const *>::emplace_back<unsigned short const *>(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rdx

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
    return std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>((const void **)a1, v3, a2);
  *(_QWORD *)v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 8;
  return (char *)v4;
}
