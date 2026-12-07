/*
 * XREFs of NvmeControllerGetCommandEffectsLog
 * Callers:
 *     NvmeAdapterFirmwareUpdateIdentifyWorker
 *     NvmeControllerInitPhase3
 * Callees:
 *     BuildGetLogPageCommand
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerGetCommandEffectsLog(_SLIST_HEADER *SystemArgument2, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rsi
  __int64 v6; // r8
  int DmaBuffer; // edi
  unsigned int v8; // r8d
  PVOID Pool; // rax
  void *Alignment; // rcx
  __int64 v11; // r8
  __int128 Src; // [rsp+50h] [rbp-28h] BYREF

  Src = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 261) & 2) == 0 )
  {
    return 3221225659LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v6, (void **)&Src, (_QWORD *)&Src + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    if ( SystemArgument2[77].Alignment
      || (Pool = RaidAllocatePool(
                   POOL_FLAG_NON_PAGED,
                   0x1000uLL,
                   0x52436152u,
                   *(void **)(SystemArgument2[8].Alignment + 8)),
          (SystemArgument2[77].Alignment = (unsigned __int64)Pool) != 0) )
    {
      LOBYTE(v8) = 5;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = Src;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 4096;
      BuildGetLogPageCommand(
        (__int64)SystemArgument2,
        ExtendedCommand->QuadPart + 4096,
        v8,
        0x1000u,
        *((__int64 *)&Src + 1),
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
  Alignment = (void *)SystemArgument2[77].Alignment;
  if ( DmaBuffer < 0 )
  {
    ExFreePoolWithTag(Alignment, 'RCaR');
    SystemArgument2[77].Alignment = 0LL;
  }
  else
  {
    memmove(Alignment, (const void *)Src, 0x1000uLL);
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v11, Src, *((__int64 *)&Src + 1));
  return (unsigned int)DmaBuffer;
}
