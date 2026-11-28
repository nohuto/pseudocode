/*
 * XREFs of NtfsAcquireSystemFile @ 0x14022AD0C
 * Callers:
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsAcquireSystemFile(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx

  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(v6 + 112) )
      NtfsAcquirePagingResourceExclusive(a1, v6, 1u);
  }
  return NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), 0LL, 1);
}
