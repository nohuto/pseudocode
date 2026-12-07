/*
 * XREFs of NvmeControllerSetArbitration
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetArbitration(_SLIST_HEADER *SystemArgument2, char a2)
{
  unsigned __int64 Alignment; // rcx
  char v5; // bl
  unsigned __int64 Region; // rax
  unsigned __int8 v7; // al
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v9; // rsi
  unsigned int v10; // ebx
  __int64 QuadPart; // rdx
  int v12; // eax

  Alignment = SystemArgument2[37].Alignment;
  v5 = 0;
  Region = SystemArgument2[65].Region;
  if ( !Region || (v7 = *(_BYTE *)(Region + 14), v7 == 0xFF) )
  {
    v5 = *(_BYTE *)(Alignment + 72);
  }
  else
  {
    if ( v7 <= 1u )
    {
      goto LABEL_9;
    }
    do
    {
      v7 >>= 1;
      ++v5;
    }
    while ( v7 > 1u );
  }
  if ( (unsigned __int8)v5 >= 7u )
  {
    v5 = 7;
  }
LABEL_9:
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v9 = (_IRP *)ExtendedCommand;
  if ( ExtendedCommand )
  {
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
    QuadPart = ExtendedCommand->QuadPart;
    v12 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140);
    *(_BYTE *)(QuadPart + 4096) = 9;
    *(_BYTE *)(QuadPart + 4136) = 1;
    *(_DWORD *)(QuadPart + 4140) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)v5) & 7;
    v10 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v9, a2);
  }
  else
  {
    v10 = -1073741670;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v9);
  return v10;
}
