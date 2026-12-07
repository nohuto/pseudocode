/*
 * XREFs of SmpConfigureOneTimeExecute
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureOneTimeExecute(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned int a4,
        __int64 a5,
        _UNICODE_STRING **a6)
{
  const WCHAR *v6; // rdx
  unsigned __int64 i; // rax
  unsigned __int64 v8; // rcx

  if ( !a3 )
  {
    return 0LL;
  }
  v6 = a3;
  for ( i = (unsigned __int64)a4 >> 1; i; --i )
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
  }
  v8 = i ? ((unsigned __int64)a4 >> 1) - i : 0LL;
  if ( i && 2 * v8 )
  {
    return SmpSaveRegistryValue(a6, a3, 0LL, 1, 0LL);
  }
  else
  {
    return 0LL;
  }
}
