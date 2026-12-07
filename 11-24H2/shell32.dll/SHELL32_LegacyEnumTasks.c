/*
 * XREFs of SHELL32_LegacyEnumTasks
 * Callers:
 *     <none>
 * Callees:
 *     LegacyEnumTasks
 */

// attributes: thunk
__int64 __fastcall SHELL32_LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  return LegacyEnumTasks(a1, a2, ppv);
}
