/*
 * XREFs of CmpQuitNextHive
 * Callers:
 *     CmpDoFlushAll
 * Callees:
 *     CmpDereferenceHive
 */

void __fastcall CmpQuitNextHive(__int64 a1)
{
  CmpDereferenceHive(a1);
}
