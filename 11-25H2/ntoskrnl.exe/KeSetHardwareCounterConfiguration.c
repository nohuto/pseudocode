/*
 * XREFs of KeSetHardwareCounterConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall KeSetHardwareCounterConfiguration(PHARDWARE_COUNTER CounterArray, ULONG Count)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  ULONG64 *p_Index; // r8
  int v7; // eax

  if ( Count > 0x10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Count )
  {
    if ( KiHwCountersCount )
    {
      return STATUS_WMI_ALREADY_ENABLED;
    }
    v4 = KiHwCounters;
    v5 = Count;
    p_Index = &CounterArray->Index;
    do
    {
      v7 = *(_DWORD *)p_Index;
      p_Index += 2;
      *v4++ = v7;
      --v5;
    }
    while ( v5 );
  }
  KiHwCountersCount = Count;
  return 0;
}
