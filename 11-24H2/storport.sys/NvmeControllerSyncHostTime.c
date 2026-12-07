/*
 * XREFs of NvmeControllerSyncHostTime
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     SetPrpFromBuffer
 */

__int64 __fastcall NvmeControllerSyncHostTime(_SLIST_HEADER *SystemArgument2, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rbx
  __int64 v5; // r8
  int DmaBuffer; // esi
  __int64 v8; // r8
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 8u, v5, (void **)&v9, (_QWORD *)&v9 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    *(_QWORD *)v9 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart / 0x2710uLL - 11644473600000LL) & 0xFFFFFFFFFFFFLL;
    if ( !(unsigned int)SetPrpFromBuffer(
                          ExtendedCommand->QuadPart,
                          ExtendedCommand->QuadPart + 4096,
                          *((__int64 *)&v9 + 1),
                          8,
                          ExtendedCommand->QuadPart,
                          ExtendedCommand[1].QuadPart) )
    {
      return 3221225701LL;
    }
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v9;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 8;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4100) = -1;
    *(_BYTE *)(ExtendedCommand->QuadPart + 4096) = 9;
    *(_BYTE *)(ExtendedCommand->QuadPart + 4136) = 14;
    DmaBuffer = NvmeControllerProcessCommandSync(
                  (volatile signed __int32 *)SystemArgument2,
                  (_IRP *)ExtendedCommand,
                  a2);
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 8u, v8, v9, *((__int64 *)&v9 + 1));
  return (unsigned int)DmaBuffer;
}
