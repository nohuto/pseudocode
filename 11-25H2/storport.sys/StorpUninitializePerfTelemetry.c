/*
 * XREFs of StorpUninitializePerfTelemetry
 * Callers:
 *     StorpInitializePerfTelemetry
 *     StorpUnRegisterTraceLogging
 * Callees:
 *     <none>
 */

void StorpUninitializePerfTelemetry()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 'eTaR');
  }
  if ( *(&P + 1) )
  {
    ExFreePoolWithTag(*(&P + 1), 'eTaR');
  }
  if ( xmmword_1401760B8 )
  {
    ExFreePoolWithTag(xmmword_1401760B8, 'eTaR');
  }
  if ( *(&xmmword_1401760B8 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1401760B8 + 1), 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_1401760D0 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_1401760D0 + 1), 'eTaR');
  }
  if ( xmmword_1401760E0 )
  {
    ExFreePoolWithTag(xmmword_1401760E0, 'eTaR');
  }
  if ( *(&xmmword_1401760E0 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1401760E0 + 1), 'eTaR');
  }
  if ( xmmword_1401760F0 )
  {
    ExFreePoolWithTag(xmmword_1401760F0, 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_140176100 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_140176100 + 1), 'eTaR');
  }
  if ( xmmword_140176110 )
  {
    ExFreePoolWithTag(xmmword_140176110, 'eTaR');
  }
  if ( *(&xmmword_140176110 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_140176110 + 1), 'eTaR');
  }
  if ( xmmword_140176120 )
  {
    ExFreePoolWithTag(xmmword_140176120, 'eTaR');
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    if ( qword_140176158 )
    {
      ExFreePoolWithTag(qword_140176158, 'eTaR');
      qword_140176158 = 0LL;
    }
    if ( qword_140176160 )
    {
      ExFreePoolWithTag(qword_140176160, 'eTaR');
      qword_140176160 = 0LL;
    }
    if ( qword_140176168 )
    {
      ExFreePoolWithTag(qword_140176168, 'eTaR');
      qword_140176168 = 0LL;
    }
  }
}
