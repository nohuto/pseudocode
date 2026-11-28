/*
 * XREFs of ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x180159B7C
 * Callers:
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::StringEqualsIgnoreCase(
        ReservedForLocalUse *this,
        const char *a2,
        const char *a3,
        const char *a4)
{
  return a2 == a4 && !_strnicmp((const char *)this, a3, (size_t)a2);
}
