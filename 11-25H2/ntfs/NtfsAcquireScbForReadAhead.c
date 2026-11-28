/*
 * XREFs of NtfsAcquireScbForReadAhead @ 0x14002CF40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 */

bool __fastcall NtfsAcquireScbForReadAhead(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rax
  bool v4; // bl
  char v5; // al

  v3 = *(_QWORD *)(a1 + 528);
  v4 = 0;
  if ( v3 && (*(_DWORD *)(v3 + 24) & 0x1000) != 0 )
  {
    LOBYTE(a3) = a2;
    v5 = NtfsAcquirePagingResourceExclusive(0LL, a1, a3);
    v4 = v5 != 0;
    if ( !v5 )
      return v4;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 16) )
      return v4;
    LOBYTE(a3) = a2;
    if ( !(unsigned __int8)NtfsAcquirePagingShared(0LL, a1, a3, 0LL) )
      return v4;
    v4 = 1;
  }
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)2);
  return v4;
}
