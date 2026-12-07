/*
 * XREFs of WmipFreeTraceDeviceList
 * Callers:
 *     WmipBuildTraceDeviceList
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 * Callees:
 *     ExFreePoolWithTag
 *     WmipUnreferenceRegEntry
 */

void __fastcall WmipFreeTraceDeviceList(__int64 *P, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    v3 = P;
    v4 = a2;
    do
    {
      WmipUnreferenceRegEntry(*v3);
      v3 += 2;
      --v4;
    }
    while ( v4 );
  }
  ExFreePoolWithTag(P, 'pimW');
}
