/*
 * XREFs of PmSetDriveLayoutEx @ 0x140023410
 * Callers:
 *     PmIoctlSetDriveLayout @ 0x14001F008 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetDriveLayoutEx @ 0x14002108C (PmIoctlSetDriveLayoutEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x14002309C (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmCreateDisk @ 0x1400233B4 (PmCreateDisk.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  PARTITION_STYLE v5; // ecx
  __int128 v6; // xmm0
  struct _CREATE_DISK v7; // [rsp+20h] [rbp-28h] BYREF

  result = PmCheckCriticalPartitions((struct _DEVICE_EXTENSION *)a1, (struct SC_DISK_LAYOUT *)a2);
  if ( (int)result >= 0 )
  {
    if ( a2[1] )
    {
      result = PmWritePartitionTable(*(_QWORD *)(a1 + 8), (struct SC_DISK_LAYOUT *)a2);
      if ( (int)result >= 0 )
      {
        PmInvalidatePartitionTableCache(a1);
        return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
      }
    }
    else
    {
      v5 = *a2;
      memset(&v7, 0, sizeof(v7));
      v7.PartitionStyle = v5;
      if ( v5 )
      {
        if ( v5 == PARTITION_STYLE_GPT )
        {
          v6 = *(_OWORD *)(a2 + 2);
          v7.Gpt.MaxPartitionCount = 0;
          *(_OWORD *)&v7.Mbr.Signature = v6;
        }
      }
      else
      {
        v7.Mbr.Signature = a2[2];
      }
      return PmCreateDisk(a1, &v7);
    }
  }
  return result;
}
