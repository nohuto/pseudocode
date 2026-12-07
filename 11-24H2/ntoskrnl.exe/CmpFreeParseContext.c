/*
 * XREFs of CmpFreeParseContext
 * Callers:
 *     CmCreateKey
 * Callees:
 *     CmpCleanupParseContext
 *     CmSiFreeMemory
 */

void __fastcall CmpFreeParseContext(PPRIVILEGE_SET Privileges)
{
  CmpCleanupParseContext((__int64)Privileges, 0);
  CmSiFreeMemory(Privileges);
}
