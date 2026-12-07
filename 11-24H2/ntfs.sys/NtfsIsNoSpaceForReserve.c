/*
 * XREFs of NtfsIsNoSpaceForReserve
 * Callers:
 *     NtfsEnforceReservation
 *     NtfsSetupUsnJournal
 * Callees:
 *     NtfsAddCachedRun
 *     NtfsSetTPMap
 */

char __fastcall NtfsIsNoSpaceForReserve(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 Flink; // rbx
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  ULONG v10; // esi
  ULONG ClearBits; // edx
  __int64 v13; // rsi
  unsigned int v14; // ebp
  ULONG ClearBitsAndSet; // eax
  __int64 v16; // r8
  __int64 v17; // r10

  Flink = (__int64)a1[6].Flink;
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(Flink + 8144) )
    {
      return 0;
    }
    v5 = *(_QWORD *)(Flink + 296) - *(_QWORD *)(Flink + 288);
    if ( a2 <= a3 - v5 )
    {
      return 0;
    }
    v6 = *(unsigned int *)(Flink + 8160) - a3;
    v7 = *(_QWORD *)(Flink + 8184);
    v8 = (a2 - 1 + v5 + v6) / *(unsigned int *)(Flink + 8160);
    v9 = *(_QWORD *)(Flink + 4960) * *(unsigned int *)(Flink + 356);
    if ( v9 >= v7 )
    {
      v10 = (v7 != 0) + (unsigned int)((v9 - v7) / *(_QWORD *)(Flink + 8152));
    }
    else
    {
      v10 = 0;
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(Flink + 8136), v8, v10);
    if ( ClearBits == -1 )
    {
      while ( (_DWORD)v8 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(Flink + 8136), 1u, v10);
        v10 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
        {
          return 1;
        }
        v16 = *(unsigned int *)(Flink + 8160);
        v17 = ClearBitsAndSet
            ? *(_QWORD *)(Flink + 8184) / (unsigned __int64)*(unsigned int *)(Flink + 356)
            + v16 * (ClearBitsAndSet - (*(_QWORD *)(Flink + 8184) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap((__int64)a1, v17, v16, 1) < 0 )
        {
          return 1;
        }
        LODWORD(v8) = v8 - 1;
      }
      return 0;
    }
    if ( ClearBits )
    {
      v13 = *(_QWORD *)(Flink + 8184) / (unsigned __int64)*(unsigned int *)(Flink + 356)
          + *(unsigned int *)(Flink + 8160) * (unsigned __int64)(ClearBits - (*(_QWORD *)(Flink + 8184) != 0LL));
    }
    else
    {
      v13 = 0LL;
    }
    v14 = *(_DWORD *)(Flink + 8160) * v8;
    if ( (int)NtfsSetTPMap((__int64)a1, v13, v14, 1) >= 0 )
    {
      NtfsAddCachedRun(a1, Flink, v13, v14, 2, 0);
      return 0;
    }
  }
  return 1;
}
