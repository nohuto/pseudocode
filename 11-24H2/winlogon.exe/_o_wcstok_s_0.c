/*
 * XREFs of _o_wcstok_s_0
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl o_wcstok_s_0(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok_s(String, Delimiter, Context);
}
