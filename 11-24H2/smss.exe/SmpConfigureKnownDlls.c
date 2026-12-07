/*
 * XREFs of SmpConfigureKnownDlls
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureKnownDlls(
        wchar_t *Str1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        _UNICODE_STRING **a6)
{
  if ( _wcsicmp(Str1, L"DllDirectory") && _wcsicmp(Str1, L"DllDirectory32") )
  {
    return SmpSaveRegistryValue(a6, Str1, a3, 1, 0LL);
  }
  else
  {
    return 0LL;
  }
}
