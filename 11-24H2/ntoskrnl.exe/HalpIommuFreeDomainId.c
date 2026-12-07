/*
 * XREFs of HalpIommuFreeDomainId
 * Callers:
 *     HalpIommuDereferenceHardwareDomain
 *     IommupDeviceDisableSvm
 *     IommupDeviceEnableSvm
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpIommuFreeDomainId(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // rbx
  KIRQL v5; // al

  if ( !HalpHvIommu )
  {
    v4 = (KSPIN_LOCK *)(a1 + 448);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 448));
    *(_BYTE *)(*(_QWORD *)(a1 + 464) + ((unsigned __int64)a2 >> 3)) &= ~(1 << (a2 & 7));
    KeReleaseSpinLock(v4, v5);
  }
}
