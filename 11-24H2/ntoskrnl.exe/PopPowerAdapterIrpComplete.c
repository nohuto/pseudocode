/*
 * XREFs of PopPowerAdapterIrpComplete
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopBatteryQueueWork
 *     PopPowerAdapterTraceFailure
 */

__int64 __fastcall PopPowerAdapterIrpComplete(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // bl
  int v5; // r8d
  int v6; // ebx

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 != -1073741536 )
  {
    v4 = 1;
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a3 + 128) = 1;
    }
    else
    {
      v6 = *(_DWORD *)(a3 + 128);
      PopPowerAdapterTraceFailure((_DWORD *)a3, 2, v5);
      v4 = v6 != 2;
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 104), 0, 0);
  if ( v4 )
  {
    PopBatteryQueueWork(1u);
  }
  return 3221225494LL;
}
