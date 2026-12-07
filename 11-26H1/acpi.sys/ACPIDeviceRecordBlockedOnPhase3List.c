/*
 * XREFs of ACPIDeviceRecordBlockedOnPhase3List
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIDevicePowerEnumerateAssociatedPowerNodes
 */

void __fastcall ACPIDeviceRecordBlockedOnPhase3List(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rsi
  __int64 *v4; // rax
  __int64 **v5; // rcx
  __int64 *v6; // rax

  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = *a1;
  if ( (__int64 *)*a1 != a1 )
  {
    do
    {
      v3 = *(__int64 **)v2;
      if ( !*(_DWORD *)(v2 + 48) )
      {
        ACPIDevicePowerEnumerateAssociatedPowerNodes(
          v2,
          (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIIsPowerNodeInTransition,
          v2);
        if ( (*(_DWORD *)(v2 + 56) & 0x8000000) != 0 )
        {
          v4 = *(__int64 **)v2;
          if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2
            || (v5 = *(__int64 ***)(v2 + 8), *v5 != (__int64 *)v2)
            || (*v5 = v4,
                v4[1] = (__int64)v5,
                v6 = (__int64 *)qword_14008DC68,
                *(__int64 **)qword_14008DC68 != &AcpiPowerBlockedOnPhase3List) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v2 = &AcpiPowerBlockedOnPhase3List;
          *(_QWORD *)(v2 + 8) = v6;
          *v6 = v2;
          qword_14008DC68 = v2;
          *(_DWORD *)(v2 + 56) &= ~0x8000000u;
        }
      }
      v2 = (__int64)v3;
    }
    while ( v3 != a1 );
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
}
