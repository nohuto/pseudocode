/*
 * XREFs of FsLibRangeTrackNumberOfRunsInRange @ 0x14012FA64
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x14012F040 (FsLibRangeTrackAddEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibRangeTrackNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v4; // rsi
  BOOLEAN v6; // al
  _QWORD *v7; // rdx
  LONGLONG Vbn; // [rsp+38h] [rbp+10h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+20h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  v4 = a2;
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( !v4 )
      return 0;
  }
  *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v4 + 16));
  v6 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v4 + 16), &Vbn, &Lbn);
  v7 = *(_QWORD **)(v4 + 8);
  if ( v6 )
  {
    if ( Vbn != v7[1] - *v7 )
LABEL_8:
      ++*a3;
  }
  else if ( v7[1] >= *v7 )
  {
    goto LABEL_8;
  }
  return 1;
}
