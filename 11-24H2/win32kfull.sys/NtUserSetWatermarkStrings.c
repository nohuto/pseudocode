/*
 * XREFs of NtUserSetWatermarkStrings
 * Callers:
 *     <none>
 * Callees:
 *     _SetWatermarkStrings
 */

LOGICAL NtUserSetWatermarkStrings(PCUNICODE_STRING StringTable)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(StringTable) = SetWatermarkStrings((ULONG64)StringTable);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)StringTable;
}
