/*
 * XREFs of NvmeControllerGetIoCommandSetIdentify
 * Callers:
 *     NvmeAdapterFirmwareUpdateIdentifyWorker
 *     NvmeControllerInitPhase1
 * Callees:
 *     BuildIdentifyCommandGeneric
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerGetIoCommandSetIdentify(_SLIST_HEADER *SystemArgument2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  _IRP *ExtendedCommand; // r14
  int DmaBuffer; // esi
  __int64 v7; // r9
  unsigned __int64 v8; // rbp
  PVOID Pool; // rax
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-58h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = 0LL;
  v2 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v3, (void **)&v12, (_QWORD *)&v12 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    v8 = v12;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = __PAIR128__(*((unsigned __int64 *)&v12 + 1), v8);
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    BuildIdentifyCommandGeneric(
      (__int64)SystemArgument2,
      *(_QWORD *)&ExtendedCommand->Type + 4096LL,
      6,
      v7,
      v11,
      0,
      *((__int64 *)&v12 + 1),
      -1,
      0);
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
    if ( DmaBuffer >= 0 )
    {
      if ( SystemArgument2[37].Region
        || (Pool = RaidAllocatePool(
                     POOL_FLAG_NON_PAGED,
                     0x1000uLL,
                     0x52436152u,
                     *(void **)(SystemArgument2[8].Alignment + 8)),
            (SystemArgument2[37].Region = (unsigned __int64)Pool) != 0) )
      {
        do
        {
          *(_BYTE *)(v2 + SystemArgument2[37].Region) = *(_BYTE *)(v2 + v8);
          ++v2;
        }
        while ( v2 < 4 );
        *(_DWORD *)(SystemArgument2[37].Region + 4) = *(_DWORD *)(v8 + 4);
        *(_QWORD *)(SystemArgument2[37].Region + 8) = *(_QWORD *)(v8 + 8);
      }
      else
      {
        DmaBuffer = -1073741670;
      }
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v10, v12, *((__int64 *)&v12 + 1));
  return (unsigned int)DmaBuffer;
}
