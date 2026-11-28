/*
 * XREFs of strncmp_0 @ 0x1801981FD
 * Callers:
 *     ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z @ 0x1801588A4 (--$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z.c)
 *     GetEaAumid @ 0x18018F3C0 (GetEaAumid.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl strncmp_0(const char *Str1, const char *Str2, size_t MaxCount)
{
  return strncmp(Str1, Str2, MaxCount);
}
