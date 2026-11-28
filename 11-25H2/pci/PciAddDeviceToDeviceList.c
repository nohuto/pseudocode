/*
 * XREFs of PciAddDeviceToDeviceList @ 0x1400286A8
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     PciAcquireSpinLockAtHighLevel @ 0x14000F300 (PciAcquireSpinLockAtHighLevel.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 */

void __fastcall PciAddDeviceToDeviceList(__int64 a1)
{
  _LIST_ENTRY **Lock; // rax
  _LIST_ENTRY ***v3; // rbx
  KIRQL v4; // dl
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceQueue.32, &v5);
  Lock = (_LIST_ENTRY **)WPP_MAIN_CB.DeviceQueue.Lock;
  v3 = (_LIST_ENTRY ***)(a1 + 160);
  if ( *(_DEVICE_OBJECT **)WPP_MAIN_CB.DeviceQueue.Lock != (_DEVICE_OBJECT *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink )
    __fastfail(3u);
  v4 = v5;
  *v3 = &WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  v3[1] = Lock;
  *Lock = (_LIST_ENTRY *)v3;
  WPP_MAIN_CB.DeviceQueue.Lock = (unsigned __int64)v3;
  PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)&WPP_MAIN_CB.DeviceQueue.32, v4);
}
