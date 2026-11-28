/*
 * XREFs of ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x1801DFB6C
 * Callers:
 *     ??1?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAA@XZ @ 0x1801DFA34 (--1-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocat.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1801DFA40 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAXXZ @ 0x1801DFB9C (-_Tidy@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@s.c)
 */

void __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>(void **a1)
{
  void *v2; // rcx

  std::deque<UtcJsonEtwReader::SchemaContext>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16>(v2, (struct std::nothrow_t *)0x10);
}
