/*
 * XREFs of NtfsGetQueryFileName
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsQueryDirectory
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)(a1 + 152);
  }
}
