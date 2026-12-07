/*
 * XREFs of NvmeControllerConfigAsyncEvent
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerConfigAsyncEvent(_SLIST_HEADER *SystemArgument2)
{
  unsigned __int64 Alignment; // rbp
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v4; // rdi
  unsigned __int64 Region; // rax
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebp

  Alignment = SystemArgument2[37].Alignment;
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v4 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  Region = SystemArgument2[65].Region;
  v7 = *(_DWORD *)(Alignment + 92) & 0x300 | ((*(_BYTE *)(Alignment + 261) & 8) << 7) | 0x1F;
  if ( Region )
  {
    v7 &= *(_DWORD *)(Region + 28);
  }
  v8 = *(_QWORD *)&v4->Type;
  *(_BYTE *)(v8 + 4096) = 9;
  *(_BYTE *)(v8 + 4136) = 11;
  *(_DWORD *)(v8 + 4140) = v7;
  v9 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v4, 1);
  if ( v9 >= 0 )
  {
    *((_DWORD *)&SystemArgument2[76].HeaderX64 + 2) = v7;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v4);
  return (unsigned int)v9;
}
