/*
 * XREFs of ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x180063E80
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180066DB0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CRegParser::CanForceRemoveKey(ATL::CRegParser *this, const WCHAR *a2)
{
  LPCWSTR *i; // rbx

  for ( i = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete; (__int64)i < (__int64)&off_18032BA40; ++i )
  {
    if ( !lstrcmpiW(a2, *i) )
      return 0LL;
  }
  return 1LL;
}
