/*
 * XREFs of _o_wcstok_s_0 @ 0x140066D90
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl o_wcstok_s_0(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok_s(String, Delimiter, Context);
}
