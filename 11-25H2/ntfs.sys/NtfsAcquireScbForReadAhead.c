/*
 * XREFs of NtfsAcquireScbForReadAhead
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 */

bool __fastcall NtfsAcquireScbForReadAhead(__int64 a1, BOOLEAN a2)
{
  __int64 v2; // rax
  bool v3; // bl
  BOOLEAN v4; // al

  v2 = *(_QWORD *)(a1 + 528);
  v3 = 0;
  if ( v2 && (*(_DWORD *)(v2 + 24) & 0x1000) != 0 )
  {
    v4 = NtfsAcquirePagingResourceExclusive(0LL, a1, a2);
    v3 = v4 != 0;
    if ( !v4 )
    {
      return v3;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 16) || !(unsigned __int8)NtfsAcquirePagingShared(0LL, a1, a2, 0LL) )
    {
      return v3;
    }
    v3 = 1;
  }
  if ( !IoGetTopLevelIrp() )
  {
    IoSetTopLevelIrp((PIRP)2);
  }
  return v3;
}
