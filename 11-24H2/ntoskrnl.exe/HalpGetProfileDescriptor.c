/*
 * XREFs of HalpGetProfileDescriptor
 * Callers:
 *     Amd64EnableMonitoring
 *     Amd64SetInterval
 *     EmonEnableMonitoringEnhanced
 *     EmonEnableMonitoringOriginal
 *     EmonSetIntervalEnhanced
 *     EmonSetIntervalOriginal
 *     HalpQueryProfileSource
 *     HalpRemoveProfileSourceFromList
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpGetProfileDescriptor(int a1, __int64 a2, _QWORD *a3)
{
  __int64 *i; // rax

  for ( i = (__int64 *)HalpProfileSourceDescriptorListHead; ; i = (__int64 *)*i )
  {
    if ( i == &HalpProfileSourceDescriptorListHead )
    {
      return 3221225659LL;
    }
    if ( *((_DWORD *)i - 2) == a1 )
    {
      break;
    }
  }
  *a3 = i - 1;
  return 0LL;
}
