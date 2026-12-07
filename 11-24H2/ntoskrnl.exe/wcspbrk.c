/*
 * XREFs of wcspbrk
 * Callers:
 *     IoRegisterDeviceInterface
 *     PoThermalCounterSetCallback
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     wcschr
 */

wchar_t *__cdecl wcspbrk(const wchar_t *Str, const wchar_t *Control)
{
  wchar_t v2; // ax
  const wchar_t *i; // rbx

  v2 = *Str;
  for ( i = Str; ; v2 = *i )
  {
    if ( !v2 )
    {
      return 0LL;
    }
    if ( wcschr(Control, v2) )
    {
      break;
    }
    ++i;
  }
  return (wchar_t *)i;
}
