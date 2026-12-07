/*
 * XREFs of AcpiDiagThermalPollingTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagRequeueThermalPollingTimer
 */

void __fastcall AcpiDiagThermalPollingTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  unsigned int i; // ecx
  __int64 v5; // rax

  if ( ControlCode )
  {
    if ( ControlCode == 1 )
    {
      for ( i = 0; i < 5; ++i )
      {
        if ( (MatchAnyKeyword & AcpiDiagThermalPollingIntervals[2 * i]) != 0 )
        {
          v5 = AcpiDiagThermalPollingIntervals[2 * i + 1];
          if ( AcpiDiagThermalPollingInterval == v5 )
          {
            return;
          }
          goto LABEL_10;
        }
      }
    }
  }
  else
  {
    v5 = 0LL;
LABEL_10:
    AcpiDiagThermalPollingInterval = v5;
    AcpiDiagRequeueThermalPollingTimer();
  }
}
