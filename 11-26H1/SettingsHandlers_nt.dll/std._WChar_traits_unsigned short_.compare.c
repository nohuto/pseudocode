/*
 * XREFs of ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 * Callers:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 * Callees:
 *     wmemcmp
 */

// attributes: thunk
int __cdecl std::_WChar_traits<unsigned short>::compare(const wchar_t *S1, const wchar_t *S2, size_t N)
{
  return wmemcmp(S1, S2, N);
}
