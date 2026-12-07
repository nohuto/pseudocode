/*
 * XREFs of AslPathGetFileNamePart
 * Callers:
 *     SdbGetMergeRedirectPath
 *     SdbGetMergeStubPath
 *     SdbOpenDatabaseEx
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall AslPathGetFileNamePart(const wchar_t *a1)
{
  wchar_t *v2; // rax

  v2 = wcsrchr(a1, 0x5Cu);
  if ( v2 )
  {
    return v2 + 1;
  }
  else
  {
    return a1;
  }
}
