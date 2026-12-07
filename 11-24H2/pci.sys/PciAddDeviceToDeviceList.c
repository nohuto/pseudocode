/*
 * XREFs of PciAddDeviceToDeviceList
 * Callers:
 *     PciScanBus
 * Callees:
 *     PciAcquireSpinLockAtHighLevel
 *     PciReleaseSpinLockAtHighLevel
 */

void __fastcall PciAddDeviceToDeviceList(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  KIRQL v4; // dl
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  PciAcquireSpinLockAtHighLevel(&PciDeviceListLock, &v5);
  v2 = qword_140044B58;
  v3 = (_QWORD *)(a1 + 160);
  if ( (_UNKNOWN *)*qword_140044B58 != &PciDeviceList )
  {
    __fastfail(3u);
  }
  v4 = v5;
  *v3 = &PciDeviceList;
  v3[1] = v2;
  *v2 = v3;
  qword_140044B58 = v3;
  PciReleaseSpinLockAtHighLevel(&PciDeviceListLock, v4);
}
