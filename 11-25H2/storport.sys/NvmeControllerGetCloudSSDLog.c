/*
 * XREFs of NvmeControllerGetCloudSSDLog
 * Callers:
 *     StorpTelemetrySendNvmeControllerHealthInfo
 * Callees:
 *     BuildGetLogPageCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerGetCloudSSDLog(_SLIST_HEADER *SystemArgument2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rsi
  __int64 v3; // r8
  int DmaBuffer; // edi
  unsigned int v6; // r8d
  PVOID Pool; // rax
  _OWORD *Region; // rax
  _OWORD *v9; // rcx
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int64 v12; // r8
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF

  v13 = 0LL;
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x200u, v3, (void **)&v13, (_QWORD *)&v13 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    if ( SystemArgument2[79].Region
      || (Pool = RaidAllocatePool(
                   POOL_FLAG_NON_PAGED,
                   0x200uLL,
                   0x52436152u,
                   *(void **)(SystemArgument2[8].Alignment + 8)),
          (SystemArgument2[79].Region = (unsigned __int64)Pool) != 0) )
    {
      LOBYTE(v6) = -64;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v13;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
      BuildGetLogPageCommand(
        (__int64)SystemArgument2,
        ExtendedCommand->QuadPart + 4096,
        v6,
        0x200u,
        *((__int64 *)&v13 + 1),
        -1,
        0LL,
        0,
        ExtendedCommand->QuadPart,
        ExtendedCommand[1].QuadPart);
      DmaBuffer = NvmeControllerProcessCommandSync(
                    (volatile signed __int32 *)SystemArgument2,
                    (_IRP *)ExtendedCommand,
                    1);
      if ( DmaBuffer >= 0 )
      {
        Region = (_OWORD *)SystemArgument2[79].Region;
        v9 = (_OWORD *)v13;
        v10 = 4LL;
        do
        {
          *Region = *v9;
          Region[1] = v9[1];
          Region[2] = v9[2];
          Region[3] = v9[3];
          Region[4] = v9[4];
          Region[5] = v9[5];
          Region[6] = v9[6];
          Region += 8;
          v11 = v9[7];
          v9 += 8;
          *(Region - 1) = v11;
          --v10;
        }
        while ( v10 );
      }
    }
    else
    {
      DmaBuffer = -1073741670;
    }
  }
  SystemArgument2[8].Region |= 0x4000000000uLL;
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x200u, v12, v13, *((__int64 *)&v13 + 1));
  return (unsigned int)DmaBuffer;
}
