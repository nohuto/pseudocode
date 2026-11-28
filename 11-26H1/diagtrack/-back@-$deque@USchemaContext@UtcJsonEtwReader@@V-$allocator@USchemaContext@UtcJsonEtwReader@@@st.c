/*
 * XREFs of ?back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAAEAUSchemaContext@UtcJsonEtwReader@@XZ @ 0x180067230
 * Callers:
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::back(_QWORD *a1)
{
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[4] - 1LL + a1[3])));
}
