/*
 * XREFs of NtfsGetQueryFileName @ 0x140027430
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x140145C70 (NtfsContinueIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 152);
}
