/*
 * XREFs of strncmp_0
 * Callers:
 *     DbgMatchArg
 *     LogOp2_32
 *     ValidateTable
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl strncmp_0(const char *Str1, const char *Str2, size_t MaxCount)
{
  return strncmp(Str1, Str2, MaxCount);
}
