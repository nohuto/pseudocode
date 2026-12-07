/*
 * XREFs of AslFileMappingGetViewBase
 * Callers:
 *     SdbOpenDatabaseEx
 *     SdbpCheckMatchingTextEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall AslFileMappingGetViewBase(__int64 a1)
{
  if ( a1 )
  {
    return *(_QWORD *)(a1 + 32);
  }
  else
  {
    return 0LL;
  }
}
