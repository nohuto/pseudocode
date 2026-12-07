/*
 * XREFs of ?ndisNDKGlobalDisabled@@YAEXZ
 * Callers:
 *     NdisReadConfiguration
 * Callees:
 *     ??$ReadNoFence@EX@mem@@YAEPEDE@Z
 */

__int64 ndisNDKGlobalDisabled(void)
{
  return mem::ReadNoFence<unsigned char,void>(byte_140133254);
}
