/*
 * XREFs of IopReferenceVerifyVpb
 * Callers:
 *     IoVerifyVolume
 * Callees:
 *     IopIncrementVpbRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

char __fastcall IopReferenceVerifyVpb(PDEVICE_OBJECT a1, ULONG_PTR *a2, _QWORD *a3)
{
  char v4; // di
  KIRQL v7; // al
  PVPB Vpb; // rcx
  KIRQL v9; // bp

  v4 = 0;
  v7 = KeAcquireQueuedSpinLock(9uLL);
  Vpb = a1->Vpb;
  v9 = v7;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( Vpb && (Vpb->Flags & 1) != 0 )
  {
    *a3 = Vpb->DeviceObject;
    v4 = 1;
    *a2 = (ULONG_PTR)Vpb;
    IopIncrementVpbRefCount((ULONG_PTR)Vpb, 0);
  }
  KeReleaseQueuedSpinLock(9uLL, v9);
  return v4;
}
