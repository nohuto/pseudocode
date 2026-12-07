/*
 * XREFs of NvmeControllerSetHostIdentifier
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerSetHostIdentifier(_SLIST_HEADER *SystemArgument2, char a2)
{
  unsigned __int8 *Alignment; // r8
  int DmaBuffer; // esi
  _IRP *ExtendedCommand; // rdi
  unsigned __int8 v7; // dl
  __int64 v8; // r8
  __int64 v10; // rdx
  int v11; // eax
  char v12; // cl
  __int64 v13; // r8
  void *v14[3]; // [rsp+30h] [rbp-18h] BYREF

  Alignment = (unsigned __int8 *)SystemArgument2[80].Alignment;
  DmaBuffer = -1073741823;
  ExtendedCommand = 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( Alignment )
  {
    v7 = *Alignment;
    if ( (*Alignment & 1) != 0 )
    {
      if ( ((v7 >> 1) & ((*(_BYTE *)(SystemArgument2[37].Alignment + 96) & 1) != 0)) != 0 )
      {
        *Alignment = v7 | 8;
      }
      ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
      if ( !ExtendedCommand )
      {
        return 3221225626LL;
      }
      DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x10u, v8, v14, &v14[1], 0);
      if ( DmaBuffer >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
        *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
        *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
        *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type
                                                                                               + 4256LL) ^ (unsigned __int8)(a2 << 6)) & 0x40;
        *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
        *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
        *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
        *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v14[0];
        *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4168LL) = v14[1];
        *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 16;
        memmove(
          v14[0],
          (const void *)(SystemArgument2[80].Alignment + 1),
          (*(_BYTE *)SystemArgument2[80].Alignment & 8) != 0 ? 16LL : 8LL);
        v10 = *(_QWORD *)&ExtendedCommand->Type;
        v11 = *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4140LL);
        v12 = v11 ^ (*(_BYTE *)SystemArgument2[80].Alignment >> 3);
        *(void **)(v10 + 4120) = v14[1];
        *(_BYTE *)(v10 + 4096) = 9;
        *(_BYTE *)(v10 + 4136) = -127;
        *(_DWORD *)(v10 + 4140) = v11 ^ v12 & 1;
        DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, a2);
        if ( DmaBuffer >= 0 )
        {
          *(_BYTE *)SystemArgument2[80].Alignment |= 4u;
        }
      }
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x10u, v13, (__int64)v14[0], (__int64)v14[1]);
  return (unsigned int)DmaBuffer;
}
