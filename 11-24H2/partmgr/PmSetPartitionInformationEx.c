/*
 * XREFs of PmSetPartitionInformationEx @ 0x1400234A8
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x140020010 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x140020194 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x140020258 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000A4C8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     PmSetPartition @ 0x14001FA00 (PmSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
    return 3221225486LL;
  if ( *(_BYTE *)(v2 + 604) && *(_BYTE *)(a1 + 197) )
  {
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      LODWORD(v4) = *(_DWORD *)(a1 + 192);
      McTemplateK0qq_EtwWriteTransfer(a1, &ServiceSetPartitionError, 0LL, *(_DWORD *)(v2 + 168), v4);
    }
    return 3221225506LL;
  }
  else
  {
    result = PmSetPartition(*(_QWORD *)(v2 + 8), *(_DWORD *)(a1 + 160), a2);
    if ( (int)result >= 0 )
    {
      PmInvalidatePartitionTableCache(v2);
      return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
    }
  }
  return result;
}
