/*
 * XREFs of ??$?4U?$default_delete@UProcessKey@@@std@@$0A@@?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D65C8
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::unique_ptr<ProcessKey>::operator=<std::default_delete<ProcessKey>,0>(void **a1, void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    operator delete(v4, (const struct std::nothrow_t *)0x10);
  return a1;
}
