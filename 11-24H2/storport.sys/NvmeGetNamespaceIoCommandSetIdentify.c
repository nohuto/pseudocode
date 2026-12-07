/*
 * XREFs of NvmeGetNamespaceIoCommandSetIdentify
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     BuildIdentifyCommandGeneric
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerGetNamespace
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeGetNamespaceIoCommandSetIdentify(_SLIST_HEADER *SystemArgument2)
{
  _IRP *ExtendedCommand; // rdi
  __int64 v3; // r8
  int DmaBuffer; // ebp
  unsigned int Alignment; // ecx
  unsigned int v7; // esi
  __int64 v8; // r14
  __int64 Namespace; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-58h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF

  v13 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v3, (void **)&v13, (_QWORD *)&v13 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    Alignment = SystemArgument2[41].Alignment;
    if ( Alignment )
    {
      v7 = 1;
      v8 = Alignment;
      do
      {
        Namespace = NvmeControllerGetNamespace((__int64)SystemArgument2, v7);
        if ( Namespace )
        {
          if ( (*(_DWORD *)(Namespace + 208) & 0x100) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
            *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
            *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
            *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
            *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
            *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
            *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v13;
            *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
            *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
            *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
            BuildIdentifyCommandGeneric(
              (__int64)SystemArgument2,
              *(_QWORD *)&ExtendedCommand->Type + 4096LL,
              5,
              v10,
              v12,
              2,
              *((__int64 *)&v13 + 1),
              v7,
              0);
            memset_0((void *)v13, 0, 0x1000uLL);
            DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
          }
        }
        ++v7;
        --v8;
      }
      while ( v8 );
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v11, v13, *((__int64 *)&v13 + 1));
  return (unsigned int)DmaBuffer;
}
