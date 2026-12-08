/*
 * XREFs of IopInsertRemoveDevice
 * Callers:
 *     IoCreateDevice
 *     IopCompleteUnloadOrDelete
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

void __fastcall IopInsertRemoveDevice(PDRIVER_OBJECT a1, __int64 a2, char a3)
{
  KIRQL v6; // dl
  _QWORD *i; // rcx

  v6 = KeAcquireQueuedSpinLock(0xAuLL);
  if ( a3 )
  {
    *(_QWORD *)(a2 + 16) = a1->DeviceObject;
    a1->DeviceObject = (PDEVICE_OBJECT)a2;
  }
  else
  {
    for ( i = (_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL); *i != a2; i = (_QWORD *)(*i + 16LL) )
    {
      ;
    }
    *i = *(_QWORD *)(a2 + 16);
  }
  KeReleaseQueuedSpinLock(0xAuLL, v6);
}
