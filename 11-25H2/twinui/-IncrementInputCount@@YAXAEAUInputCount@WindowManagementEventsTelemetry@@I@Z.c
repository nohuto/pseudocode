/*
 * XREFs of ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x18010C994
 * Callers:
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1800A6388 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IncrementInputCount(struct WindowManagementEventsTelemetry::InputCount *a1, int a2)
{
  if ( (a2 & 0x10) != 0 )
  {
    ++*((_DWORD *)a1 + 5);
  }
  else if ( (a2 & 8) != 0 )
  {
    ++*((_DWORD *)a1 + 4);
  }
  else if ( (a2 & 4) != 0 )
  {
    ++*((_DWORD *)a1 + 3);
  }
  else if ( (a2 & 2) != 0 )
  {
    ++*((_DWORD *)a1 + 2);
  }
  else if ( (a2 & 1) != 0 )
  {
    ++*((_DWORD *)a1 + 1);
  }
  else if ( !a2 )
  {
    ++*(_DWORD *)a1;
  }
}
