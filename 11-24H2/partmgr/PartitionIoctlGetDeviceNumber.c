/*
 * XREFs of PartitionIoctlGetDeviceNumber @ 0x140028DC0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionIoctlGetDeviceNumber(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) < 0xCu )
    return 3221225507LL;
  v4 = a2[3];
  *(_QWORD *)v4 = 0LL;
  *(_DWORD *)(v4 + 8) = 0;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v3 + 24) + 56LL), Executive, 0, 0, 0LL);
  *(_DWORD *)(v4 + 4) = *(_DWORD *)(*(_QWORD *)(v3 + 24) + 168LL);
  *(_DWORD *)v4 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 72LL);
  *(_DWORD *)(v4 + 8) = *(_DWORD *)(v3 + 192);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v3 + 24) + 56LL), 0);
  result = 0LL;
  a2[7] = 12LL;
  return result;
}
