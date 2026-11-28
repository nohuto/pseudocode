/*
 * XREFs of PartitionIoctlQueryProperty @ 0x1400287E0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionPassThrough @ 0x140004460 (PartitionPassThrough.c)
 *     PartitionOffset @ 0x140004968 (PartitionOffset.c)
 *     PartitionForwardIrpSynchronously @ 0x1400288E8 (PartitionForwardIrpSynchronously.c)
 */

__int64 __fastcall PartitionIoctlQueryProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  int v6; // ebp
  __int64 v7; // rdi
  __int64 v8; // r15
  char v9; // r14
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 0xCu )
  {
    v6 = -1073741820;
  }
  else
  {
    if ( **(_DWORD **)(a2 + 24) != 11 )
      return PartitionPassThrough(a1, a2);
    v6 = PartitionForwardIrpSynchronously(a1, a2);
    if ( v6 >= 0 && *(_DWORD *)(v2 + 8) >= 0x28u )
    {
      v7 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(v7 + 16) )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
        PartitionOffset(v4, 1);
        v8 = *(_QWORD *)(v7 + 16);
        v9 = *(_BYTE *)(v7 + 8);
        PartitionOffset(v4, 1);
        *(_BYTE *)(v7 + 8) = v9 | 0x20;
        v10 = PartitionOffset(v4, 1);
        v12 = v11 + v8;
        if ( v11 >= v13 )
          v12 = v11;
        *(_QWORD *)(v7 + 24) = v12 - v10;
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
      }
    }
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}
