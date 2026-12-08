/*
 * XREFs of NvmeGetNVMSetAttributeList
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeGetNVMSetAttributeList(_SLIST_HEADER *SystemArgument2)
{
  unsigned __int64 Alignment; // rbp
  _IRP *ExtendedCommand; // rsi
  __int64 v4; // r8
  int DmaBuffer; // edi
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int8 *v9; // r14
  unsigned __int64 Region; // rax
  __int64 v11; // r8
  _OWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  Alignment = SystemArgument2[37].Alignment;
  v12[0] = 0LL;
  if ( (*(_DWORD *)(Alignment + 96) & 4) == 0 || !*(_WORD *)(Alignment + 338) )
  {
    return 3221225659LL;
  }
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v4, (void **)v12, (_QWORD *)v12 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v12[0];
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    v7 = *(_QWORD *)&ExtendedCommand->Type;
    v8 = *((_QWORD *)&v12[0] + 1);
    v9 = *(unsigned __int8 **)&v12[0];
    *(_BYTE *)(v7 + 4096) = 6;
    *(_DWORD *)(v7 + 4100) = 0;
    *(_QWORD *)(v7 + 4120) = v8;
    *(_BYTE *)(v7 + 4136) = 4;
    *(_WORD *)(v7 + 4140) = 1;
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
    if ( DmaBuffer >= 0 )
    {
      Region = SystemArgument2[66].Region;
      if ( Region
        || (Region = (unsigned __int64)RaidAllocatePool(
                                         POOL_FLAG_NON_PAGED,
                                         (*(unsigned __int16 *)(Alignment + 338) + 1LL) << 7,
                                         0x52436152u,
                                         *(void **)(SystemArgument2[8].Alignment + 8)),
            (SystemArgument2[66].Region = Region) != 0) )
      {
        memmove((void *)(Region + 128), v9 + 128, (unsigned __int64)*v9 << 7);
      }
      else
      {
        DmaBuffer = -1073741670;
      }
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v11, *(__int64 *)&v12[0], *((__int64 *)&v12[0] + 1));
  return (unsigned int)DmaBuffer;
}
