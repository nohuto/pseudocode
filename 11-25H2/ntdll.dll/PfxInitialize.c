/*
 * XREFs of PfxInitialize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PfxInitialize(PPREFIX_TABLE PrefixTable)
{
  *(_DWORD *)&PrefixTable->NodeTypeCode = 512;
  PrefixTable->NextPrefixTree = (PPREFIX_TABLE_ENTRY)PrefixTable;
}
