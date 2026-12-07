/*
 * XREFs of NvmeControllerGetFeatureIdentifiersSupportedLog
 * Callers:
 *     NvmeAdapterFirmwareUpdateIdentifyWorker
 *     NvmeControllerInitPhase3
 * Callees:
 *     BuildGetLogPageCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerGetFeatureIdentifiersSupportedLog(_SLIST_HEADER *SystemArgument2, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rsi
  __int64 v6; // r8
  int DmaBuffer; // edi
  unsigned int v8; // r8d
  PVOID Pool; // rax
  _OWORD *Region; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rdx
  __int128 v13; // xmm1
  __int64 v14; // r8
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF

  v15 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 261) & 0x20) == 0 )
  {
    return 3221225659LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x400u, v6, (void **)&v15, (_QWORD *)&v15 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    if ( SystemArgument2[78].Region
      || (Pool = RaidAllocatePool(
                   POOL_FLAG_NON_PAGED,
                   0x400uLL,
                   0x52436152u,
                   *(void **)(SystemArgument2[8].Alignment + 8)),
          (SystemArgument2[78].Region = (unsigned __int64)Pool) != 0) )
    {
      LOBYTE(v8) = 18;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v15;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 1024;
      BuildGetLogPageCommand(
        (__int64)SystemArgument2,
        ExtendedCommand->QuadPart + 4096,
        v8,
        0x400u,
        *((__int64 *)&v15 + 1),
        -1,
        0LL,
        0,
        ExtendedCommand->QuadPart,
        ExtendedCommand[1].QuadPart);
      DmaBuffer = NvmeControllerProcessCommandSync(
                    (volatile signed __int32 *)SystemArgument2,
                    (_IRP *)ExtendedCommand,
                    a2);
    }
    else
    {
      DmaBuffer = -1073741670;
    }
  }
  Region = (_OWORD *)SystemArgument2[78].Region;
  if ( DmaBuffer < 0 )
  {
    ExFreePoolWithTag(Region, 'RCaR');
    SystemArgument2[78].Region = 0LL;
  }
  else
  {
    v11 = (_OWORD *)v15;
    v12 = 8LL;
    do
    {
      *Region = *v11;
      Region[1] = v11[1];
      Region[2] = v11[2];
      Region[3] = v11[3];
      Region[4] = v11[4];
      Region[5] = v11[5];
      Region[6] = v11[6];
      Region += 8;
      v13 = v11[7];
      v11 += 8;
      *(Region - 1) = v13;
      --v12;
    }
    while ( v12 );
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x400u, v14, v15, *((__int64 *)&v15 + 1));
  return (unsigned int)DmaBuffer;
}
