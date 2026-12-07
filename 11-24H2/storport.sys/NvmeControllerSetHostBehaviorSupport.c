/*
 * XREFs of NvmeControllerSetHostBehaviorSupport
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerSetHostBehaviorSupport(_SLIST_HEADER *SystemArgument2, char a2)
{
  _IRP *ExtendedCommand; // rdi
  __int64 v5; // r8
  int DmaBuffer; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x200u, v5, (void **)&v11, (_QWORD *)&v11 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    v8 = v11;
    *(_WORD *)v11 = 256;
    *(_BYTE *)(v8 + 2) = 0;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type
                                                                                           + 4256LL) ^ (unsigned __int8)(a2 << 6)) & 0x40;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v11;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 512;
    v9 = *(_QWORD *)&ExtendedCommand->Type;
    *(_QWORD *)(v9 + 4120) = *((_QWORD *)&v11 + 1);
    *(_BYTE *)(v9 + 4096) = 9;
    *(_BYTE *)(v9 + 4136) = 22;
    *(_DWORD *)(v9 + 4100) = 0;
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, a2);
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x200u, v10, v11, *((__int64 *)&v11 + 1));
  return (unsigned int)DmaBuffer;
}
