/*
 * XREFs of PmCreateDisk @ 0x1400233B4
 * Callers:
 *     PmIoctlCreateDisk @ 0x1400202F4 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x14002042C (PmIoctlDeleteDriveLayout.c)
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     PmCreatePartitionTable @ 0x14001F958 (PmCreatePartitionTable.c)
 */

__int64 __fastcall PmCreateDisk(__int64 a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 168LL) && *(_BYTE *)(a1 + 604) )
    return 3221225506LL;
  result = PmCreatePartitionTable(*(_QWORD *)(a1 + 8), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return result;
}
