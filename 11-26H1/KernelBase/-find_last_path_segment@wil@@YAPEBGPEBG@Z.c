/*
 * XREFs of ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x180148C04
 * Callers:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x180148AC0 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     FindStringOrdinal @ 0x180095920 (FindStringOrdinal.c)
 */

const unsigned __int16 *__fastcall wil::find_last_path_segment(LPCWSTR lpStringSource, const unsigned __int16 *a2)
{
  __int64 v2; // r8
  const WCHAR *v4; // rbx
  int StringOrdinal; // eax

  v2 = -1LL;
  do
    ++v2;
  while ( lpStringSource[v2] );
  v4 = &lpStringSource[v2];
  if ( v2 && *(v4 - 1) == 92 )
    LODWORD(v2) = v2 - 1;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v2, L"\\", 1, 1);
  if ( StringOrdinal != -1 )
    return &lpStringSource[StringOrdinal + 1];
  return v4;
}
