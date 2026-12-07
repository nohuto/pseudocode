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
  if ( xmmword_140175E38 )
  {
    ExFreePoolWithTag(xmmword_140175E38, 'eTaR');
  }
  if ( *(&xmmword_140175E38 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_140175E38 + 1), 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_140175E50 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_140175E50 + 1), 'eTaR');
  }
  if ( xmmword_140175E60 )
  {
    ExFreePoolWithTag(xmmword_140175E60, 'eTaR');
  }
  if ( *(&xmmword_140175E60 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_140175E60 + 1), 'eTaR');
  }
  if ( xmmword_140175E70 )
  {
    ExFreePoolWithTag(xmmword_140175E70, 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_140175E80 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_140175E80 + 1), 'eTaR');
  }
  if ( xmmword_140175E90 )
  {
    ExFreePoolWithTag(xmmword_140175E90, 'eTaR');
  }
  if ( *(&xmmword_140175E90 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_140175E90 + 1), 'eTaR');
  }
  if ( xmmword_140175EA0 )
  {
    ExFreePoolWithTag(xmmword_140175EA0, 'eTaR');
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    if ( qword_140175ED8 )
    {
      ExFreePoolWithTag(qword_140175ED8, 'eTaR');
      qword_140175ED8 = 0LL;
    }
    if ( qword_140175EE0 )
    {
      ExFreePoolWithTag(qword_140175EE0, 'eTaR');
      qword_140175EE0 = 0LL;
    }
    if ( qword_140175EE8 )
    {
      ExFreePoolWithTag(qword_140175EE8, 'eTaR');
      qword_140175EE8 = 0LL;
    }
  }
}
