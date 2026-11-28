/*
 * XREFs of PartitionSendRequest @ 0x140004510
 * Callers:
 *     PartitionIoctlDsm @ 0x14002B610 (PartitionIoctlDsm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionSendRequest(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  KIRQL v4; // al
  void *v5; // rsi
  KIRQL v6; // bl
  unsigned __int32 v7; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 24) + 112LL));
  v5 = *(void **)(v2 + 16);
  v6 = v4;
  ObfReferenceObject(v5);
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 24) + 112LL), v6);
  v7 = IofCallDriver((PDEVICE_OBJECT)v5, a2);
  ObfDereferenceObject(v5);
  return v7;
}
