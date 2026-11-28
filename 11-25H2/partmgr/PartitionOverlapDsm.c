/*
 * XREFs of PartitionOverlapDsm @ 0x140027540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOverlapDsm(int a1, __int64 a2, __int64 a3, __int64 a4, _QWORD **a5)
{
  _QWORD *v5; // r11
  __int64 v7; // rdx

  v5 = *a5;
  if ( a1 == 4 )
    return 0LL;
  if ( a1 == 2 )
  {
    v7 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
    v5[1] = a3;
    *v5 = a4 + v7;
    *a5 = v5 + 2;
    return 0LL;
  }
  return 3221225485LL;
}
