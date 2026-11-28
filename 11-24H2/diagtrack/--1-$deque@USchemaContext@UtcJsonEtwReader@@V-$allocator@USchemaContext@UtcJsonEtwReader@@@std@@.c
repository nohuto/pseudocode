/*
 * XREFs of ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x180187568
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180187448 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAA@XZ @ 0x180199F58 (--1-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocat.c)
 * Callees:
 *     ?_Tidy@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAXXZ @ 0x180187594 (-_Tidy@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@s.c)
 */

void __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>(char **a1)
{
  char *v2; // rcx

  std::deque<UtcJsonEtwReader::SchemaContext>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
