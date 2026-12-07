/*
 * XREFs of NvmeGetAutoPowerStateTransition
 * Callers:
 *     NvmeControllerPowerInitialize
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeGetAutoPowerStateTransition(_SLIST_HEADER *SystemArgument2)
{
  _IRP *ExtendedCommand; // rdi
  __int64 v3; // r8
  int DmaBuffer; // esi
  __int64 v6; // rax
  __int64 v7; // r8
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x100u, v3, (void **)&v8, (_QWORD *)&v8 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeGetAutoPowerStateTransitionCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v8;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 256;
    v6 = *(_QWORD *)&ExtendedCommand->Type;
    *(_QWORD *)(v6 + 4120) = *((_QWORD *)&v8 + 1);
    *(_BYTE *)(v6 + 4096) = 10;
    *(_BYTE *)(v6 + 4136) = 12;
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x100u, v7, v8, *((__int64 *)&v8 + 1));
  return (unsigned int)DmaBuffer;
}
