/*
 * XREFs of FsLibUninitializeRangeLock @ 0x140027680
 * Callers:
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibUninitializeRangeLock(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  void *v4; // rdx
  _QWORD *v5; // rsi
  void *v6; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (_QWORD *)v1[2];
    while ( v3 )
    {
      v4 = v3;
      v3 = (_QWORD *)*v3;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v4);
    }
    v5 = (_QWORD *)v1[1];
    v1[2] = 0LL;
    while ( v5 )
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
    }
    v1[1] = 0LL;
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, v1);
    *a1 = 0LL;
  }
}
