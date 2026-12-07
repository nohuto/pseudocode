/*
 * XREFs of NvmeControllerGetSupportedLogPagesLog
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

__int64 __fastcall NvmeControllerGetSupportedLogPagesLog(_SLIST_HEADER *SystemArgument2, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rsi
  __int64 v6; // r8
  int DmaBuffer; // edi
  PVOID Pool; // rax
  _OWORD *Alignment; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int64 v13; // r8
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF

  v14 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 261) & 0x20) == 0 )
  {
    return 3221225659LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x400u, v6, (void **)&v14, (_QWORD *)&v14 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    if ( SystemArgument2[78].Alignment
      || (Pool = RaidAllocatePool(
                   POOL_FLAG_NON_PAGED,
                   0x400uLL,
                   0x52436152u,
                   *(void **)(SystemArgument2[8].Alignment + 8)),
          (SystemArgument2[78].Alignment = (unsigned __int64)Pool) != 0) )
    {
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v14;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 1024;
      BuildGetLogPageCommand(
        (__int64)SystemArgument2,
        ExtendedCommand->QuadPart + 4096,
        0,
        0x400u,
        *((__int64 *)&v14 + 1),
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
  Alignment = (_OWORD *)SystemArgument2[78].Alignment;
  if ( DmaBuffer < 0 )
  {
    ExFreePoolWithTag(Alignment, 'RCaR');
    SystemArgument2[78].Alignment = 0LL;
  }
  else
  {
    v10 = (_OWORD *)v14;
    v11 = 8LL;
    do
    {
      *Alignment = *v10;
      Alignment[1] = v10[1];
      Alignment[2] = v10[2];
      Alignment[3] = v10[3];
      Alignment[4] = v10[4];
      Alignment[5] = v10[5];
      Alignment[6] = v10[6];
      Alignment += 8;
      v12 = v10[7];
      v10 += 8;
      *(Alignment - 1) = v12;
      --v11;
    }
    while ( v11 );
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x400u, v13, v14, *((__int64 *)&v14 + 1));
  return (unsigned int)DmaBuffer;
}
