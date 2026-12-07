/*
 * XREFs of NvmeControllerGetHealthInfoLog
 * Callers:
 *     NvmeControllerInitPhase3
 *     NvmeNamespaceDiskIsWritableIoctl
 *     ScsiModeSenseRequest
 *     StorpTelemetrySendNvmeControllerHealthInfo
 * Callees:
 *     BuildGetLogPageCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerGetHealthInfoLog(_SLIST_HEADER *SystemArgument2, char a2)
{
  __int64 v4; // r8
  PHYSICAL_ADDRESS *ExtendedCommand; // r14
  int DmaBuffer; // esi
  unsigned int v8; // r8d
  PVOID Pool; // rax
  _OWORD *v10; // rdi
  __int64 v11; // rcx
  _OWORD *Alignment; // rax
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int64 v15; // r8
  __int128 Source2; // [rsp+50h] [rbp-28h] BYREF

  Source2 = 0LL;
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x200u, v4, (void **)&Source2, (_QWORD *)&Source2 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    if ( SystemArgument2[79].Alignment
      || (Pool = RaidAllocatePool(
                   POOL_FLAG_NON_PAGED,
                   0x200uLL,
                   0x52436152u,
                   *(void **)(SystemArgument2[8].Alignment + 8)),
          (SystemArgument2[79].Alignment = (unsigned __int64)Pool) != 0) )
    {
      LOBYTE(v8) = 2;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = Source2;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
      BuildGetLogPageCommand(
        (__int64)SystemArgument2,
        ExtendedCommand->QuadPart + 4096,
        v8,
        0x200u,
        *((__int64 *)&Source2 + 1),
        -1,
        0LL,
        0,
        ExtendedCommand->QuadPart,
        ExtendedCommand[1].QuadPart);
      DmaBuffer = NvmeControllerProcessCommandSync(
                    (volatile signed __int32 *)SystemArgument2,
                    (_IRP *)ExtendedCommand,
                    a2);
      if ( DmaBuffer >= 0 )
      {
        v10 = (_OWORD *)Source2;
        if ( (_QWORD)Source2 )
        {
          if ( RtlCompareMemory(&unk_14015B490, (const void *)Source2, 0x200uLL) == 512 )
          {
            SystemArgument2[8].Region |= 0x400000uLL;
          }
          v11 = *(unsigned __int8 *)v10;
          v10 = (_OWORD *)Source2;
          SystemArgument2[8].Region = (v11 << 25) ^ (SystemArgument2[8].Region ^ (v11 << 25)) & 0xFFFFFFFFEFFFFFFFuLL;
        }
        Alignment = (_OWORD *)SystemArgument2[79].Alignment;
        v13 = 4LL;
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
          v14 = v10[7];
          v10 += 8;
          *(Alignment - 1) = v14;
          --v13;
        }
        while ( v13 );
      }
    }
    else
    {
      DmaBuffer = -1073741670;
    }
  }
  SystemArgument2[8].Region |= 0x200000uLL;
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x200u, v15, Source2, *((__int64 *)&Source2 + 1));
  return (unsigned int)DmaBuffer;
}
