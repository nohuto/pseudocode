/*
 * XREFs of IopGetRegistryBoolValue
 * Callers:
 *     IopLiveDumpInitRegistrySettings
 * Callees:
 *     IopGetRegistryULongValue
 */

_BOOL8 __fastcall IopGetRegistryBoolValue(void *a1, const WCHAR *a2)
{
  return (unsigned int)IopGetRegistryULongValue(a1, a2) != 0;
}
