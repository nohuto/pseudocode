/*
 * XREFs of ACPIDeviceRecordDependencies
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIDeviceDiscoverDependencies
 *     ACPIDeviceSetupDependencyFlags
 *     ACPIPowerNodeDiscoverDependencies
 */

void __fastcall ACPIDeviceRecordDependencies(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rcx
  __int64 *v4; // rbp
  __int64 i; // rsi
  _QWORD v6[13]; // [rsp+20h] [rbp-68h]

  v1 = *a1;
  v6[0] = &AcpiPowerPhase0List;
  v6[1] = AcpiPowerBlockedOnDependencyList;
  v6[2] = &AcpiPowerPhase1List;
  v6[3] = &AcpiPowerPhase2List;
  v6[4] = &AcpiPowerPhase3List;
  v6[5] = &AcpiPowerPhase4List;
  v6[6] = &AcpiPowerPhase5List;
  ACPIDeviceSetupDependencyFlags(a1);
  if ( v1 != v3 )
  {
    do
    {
      v4 = (__int64 *)*v1;
      ACPIDeviceDiscoverDependencies(v1, a1);
      for ( i = 0LL; i != 7; ++i )
      {
        ACPIDeviceDiscoverDependencies(v1, (_QWORD *)v6[i]);
      }
      v1 = v4;
    }
    while ( v4 != (__int64 *)a1 );
  }
  ACPIPowerNodeDiscoverDependencies(a1);
}
