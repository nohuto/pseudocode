/*
 * XREFs of vsprintf
 * Callers:
 *     <none>
 * Callees:
 *     _vsprintf_l
 */

int __cdecl vsprintf(char *Dest, const char *Format, va_list Args)
{
  return vsprintf_l(Dest, Format, 0LL, Args);
}
