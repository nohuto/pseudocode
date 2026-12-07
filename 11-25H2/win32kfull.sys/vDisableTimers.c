/*
 * XREFs of ?vDisableTimers@@YAXK@Z
 * Callers:
 *     ?vDisableSynchronizeNKAPC@@YAXPEAX00@Z
 *     vDisableSynchronize
 * Callees:
 *     <none>
 */

void __fastcall vDisableTimers(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdx

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( (v2 & 0x40) != 0 )
  {
    --*(_DWORD *)(v3 + 4712);
  }
  if ( v2 < 0 )
  {
    --*(_QWORD *)(v3 + 4720);
  }
}
