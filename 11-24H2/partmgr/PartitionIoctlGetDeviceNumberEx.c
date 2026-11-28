/*
 * XREFs of PartitionIoctlGetDeviceNumberEx @ 0x140028864
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionForwardIrpSynchronously @ 0x1400288E8 (PartitionForwardIrpSynchronously.c)
 */

__int64 __fastcall PartitionIoctlGetDeviceNumberEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // edi
  __int64 v6; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = PartitionForwardIrpSynchronously(a1, a2);
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
    *(_DWORD *)(v6 + 36) = *(_DWORD *)(v2 + 192);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  }
  return (unsigned int)v4;
}
