/*
 * XREFs of ?KiLogSingleSchedulingGroupRundown@@YAXPEAU_ETW_SILODRIVERSTATE@@KPEAU_KSCHEDULING_GROUP@@@Z
 * Callers:
 *     KeTraceSchedulingGroupRundown
 * Callees:
 *     EtwTraceScbRundown
 *     EtwTraceSchedulingGroupRundown
 */

void __fastcall KiLogSingleSchedulingGroupRundown(
        struct _ETW_SILODRIVERSTATE *a1,
        __int64 a2,
        struct _KSCHEDULING_GROUP *a3)
{
  int v4; // ebp
  int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // edi
  int *p_Rank; // rsi

  v4 = a2;
  v5 = (int)a1;
  EtwTraceSchedulingGroupRundown((__int64)a1, a2, (unsigned __int64 *)&a3->Policy);
  v6 = KeNumberProcessors_0;
  v7 = 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    p_Rank = (int *)&a3->PerProcessor[0].Rank;
    do
    {
      EtwTraceScbRundown(v5, v4, (__int64)a3, v7++, *p_Rank, (*(_WORD *)(p_Rank - 3) & 2) != 0);
      p_Rank += 110;
    }
    while ( v7 < v6 );
  }
}
