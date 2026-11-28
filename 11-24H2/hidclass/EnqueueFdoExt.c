/*
 * XREFs of EnqueueFdoExt @ 0x180019694
 * Callers:
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  *(_QWORD *)(a1 + 496) = allFdoExtensions;
  allFdoExtensions = a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
