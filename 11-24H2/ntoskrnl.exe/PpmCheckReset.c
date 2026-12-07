/*
 * XREFs of PpmCheckReset
 * Callers:
 *     <none>
 * Callees:
 *     PpmResetPerfTimes
 */

__int64 __fastcall PpmCheckReset(__int64 a1)
{
  PpmResetPerfTimes(a1 + 35248);
  return 0LL;
}
