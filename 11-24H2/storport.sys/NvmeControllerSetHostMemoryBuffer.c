/*
 * XREFs of NvmeControllerSetHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeControllerPowerDown
 *     NvmeFreeHostMemoryBuffer
 * Callees:
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerSetHostMemoryBuffer(
        _SLIST_HEADER *SystemArgument2,
        char a2,
        unsigned __int8 a3,
        char a4,
        unsigned int a5,
        void *Src,
        size_t Size)
{
  int v8; // r13d
  _IRP *ExtendedCommand; // rsi
  __int64 v13; // r8
  int DmaBuffer; // ebx
  __int64 v15; // r14
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // r8
  void *v20[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = a3;
  *(_OWORD *)v20 = 0LL;
  if ( !a5 )
  {
    return 3221225485LL;
  }
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v13, v20, &v20[1], 0);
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
    *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v20[0];
    *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4168LL) = v20[1];
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
    v15 = *(_QWORD *)&ExtendedCommand->Type + 4096LL;
    v16 = *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4140LL);
    *(_BYTE *)v15 = 9;
    *(_BYTE *)(v15 + 40) = 13;
    *(_DWORD *)(v15 + 44) = v16 ^ (v16 ^ v8) & 1 ^ ((unsigned __int8)(v16 ^ (v16 ^ v8) & 1) ^ (unsigned __int8)(2 * a4)) & 2;
    v17 = 1 << (((*(_DWORD *)(SystemArgument2[57].Region + 20) >> 7) & 0xF) + 12);
    if ( a5 % v17 )
    {
      DmaBuffer = -1073741811;
    }
    else
    {
      *(_DWORD *)(v15 + 48) = a5 / v17;
      memmove(v20[0], Src, (unsigned int)Size);
      v18 = (__int64)v20[1] & 0xFFFFFFF0;
      *(_DWORD *)(v15 + 56) = HIDWORD(v20[1]);
      *(_DWORD *)(v15 + 52) = v18;
      *(_DWORD *)(v15 + 60) = (unsigned int)Size >> 4;
      DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, a2);
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v19, (__int64)v20[0], (__int64)v20[1]);
  return (unsigned int)DmaBuffer;
}
