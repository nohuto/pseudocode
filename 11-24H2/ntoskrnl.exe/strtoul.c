/*
 * XREFs of strtoul
 * Callers:
 *     CmpGetBiosDate
 *     EmpCacheBiosDate
 *     EmpParseCallbacks
 *     EmpParseRules
 *     EmpParseRuleTermArgMapping
 *     Phase1InitializationDiscard
 * Callees:
 *     strtoxlX
 */

unsigned int __cdecl strtoul(const char *Str, char **EndPtr, int Radix)
{
  return strtoxlX((__int64)&_initiallocalestructinfo, (unsigned __int8 *)Str, (unsigned __int8 **)EndPtr, Radix, 1, 0);
}
