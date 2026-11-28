/*
 * XREFs of PerfpGetBufferPointer @ 0x180091F40
 * Callers:
 *     PerfDecrementULongLongCounterValue @ 0x180091040 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180091650 (PerfIncrementULongLongCounterValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r10
  unsigned int i; // eax
  __int64 v7; // r9
  __int64 v9; // rax

  v4 = *(_QWORD *)(a2 - 40);
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(v4 + 224) )
      return 1168LL;
    v7 = 32LL * i;
    if ( *(_DWORD *)(v7 + v4 + 232) == a3 )
      break;
  }
  if ( !(v7 + v4 + 232) )
    return 1168LL;
  v9 = *(_QWORD *)(v7 + v4 + 240) & 1LL;
  if ( a4 )
  {
    if ( !v9 && a4 == *(_DWORD *)(v7 + v4 + 248) )
      goto LABEL_10;
    return 87LL;
  }
  else
  {
    if ( v9 )
    {
LABEL_10:
      *a1 = a2 + *(unsigned int *)(v7 + v4 + 260);
      return 0LL;
    }
    return 87LL;
  }
}
