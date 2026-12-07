/*
 * XREFs of RtlpHpLfhContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotsCompact
 */

void __fastcall RtlpHpLfhContextCompact(unsigned __int8 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  unsigned __int8 **v6; // r14
  __int64 v7; // r15
  unsigned __int8 *v8; // rsi
  int v9; // eax
  signed int v10; // ebx

  if ( *((_DWORD *)a1 + 19) )
  {
    v5 = 0;
    if ( ((_DWORD)a1[9] & 1) != 0 )
    {
      v5 = RtlpHpLfhPrivateSlotsCompact((__int64)a1);
    }
    v6 = a1 + 56;
    v7 = 128LL;
    do
    {
      v8 = 0LL;
      if ( ((unsigned __int8)*v6 & 1) == 0 )
      {
        v8 = *v6;
      }
      if ( v8 )
      {
        if ( v8[92] )
        {
          v8[92] = 0;
          v10 = RtlpHpLfhHeatMapQuery((__int64)a1, (__int64)(a1 + 24), v8, a4);
          RtlpHpLfhOwnerCompact((__int64)a1, (__int64)v8, v10);
          if ( v10 >= 1 )
          {
            v8[92] = 1;
            ++v5;
          }
        }
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    if ( v5 )
    {
      if ( BYTE1(**((_QWORD **)*a1 + 7)) == 1 )
      {
        v9 = ExpHpGCScheduledNonPaged;
      }
      else
      {
        v9 = ExpHpGCScheduledPaged;
      }
      if ( !v9 )
      {
        RtlpHpEnvCompactionSchedule(*((_QWORD **)*a1 + 7));
      }
    }
  }
}
