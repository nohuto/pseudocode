/*
 * XREFs of NvmeControllerIdentifyUUIDList
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     BuildIdentifyCommandGeneric
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSupportsUUIDList
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerIdentifyUUIDList(volatile signed __int32 *SystemArgument2)
{
  _SLIST_HEADER *v2; // rcx
  _IRP *ExtendedCommand; // rsi
  __int64 v5; // r8
  int DmaBuffer; // edi
  __int64 v7; // r9
  const void *v8; // rbp
  PVOID Pool; // rax
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-58h]
  __int128 Src; // [rsp+50h] [rbp-28h] BYREF

  Src = 0LL;
  if ( !NvmeControllerSupportsUUIDList((__int64)SystemArgument2) )
  {
    return 3221225659LL;
  }
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(v2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v5, (void **)&Src, (_QWORD *)&Src + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    v8 = (const void *)Src;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = __PAIR128__(
                                                                *((unsigned __int64 *)&Src + 1),
                                                                (unsigned __int64)v8);
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    BuildIdentifyCommandGeneric(
      (__int64)SystemArgument2,
      *(_QWORD *)&ExtendedCommand->Type + 4096LL,
      23,
      v7,
      v11,
      0,
      *((__int64 *)&Src + 1),
      0,
      0);
    DmaBuffer = NvmeControllerProcessCommandSync(SystemArgument2, ExtendedCommand, 1);
    if ( DmaBuffer >= 0 )
    {
      Pool = (PVOID)*((_QWORD *)SystemArgument2 + 132);
      if ( Pool
        || (Pool = RaidAllocatePool(
                     POOL_FLAG_NON_PAGED,
                     0x1000uLL,
                     0x52436152u,
                     *(void **)(*((_QWORD *)SystemArgument2 + 16) + 8LL)),
            (*((_QWORD *)SystemArgument2 + 132) = Pool) != 0LL) )
      {
        memmove(Pool, v8, 0x1000uLL);
      }
      else
      {
        DmaBuffer = -1073741670;
      }
    }
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v10, Src, *((__int64 *)&Src + 1));
  return (unsigned int)DmaBuffer;
}
