/*
 * XREFs of NvmeControllerSetWriteCacheEnable
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetWriteCacheEnable(_SLIST_HEADER *SystemArgument2, char a2)
{
  unsigned int v2; // ebx
  _IRP *v5; // rsi
  unsigned __int64 Region; // rcx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  __int64 QuadPart; // rdx
  int v9; // ecx
  unsigned int v10; // eax

  v2 = 0;
  v5 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 525) & 1) != 0 )
  {
    Region = SystemArgument2[68].Region;
    if ( (Region & 2) != 0
      && (Region & 4) == 0
      && (((unsigned __int8)Region ^ (unsigned __int8)((unsigned __int64)*((unsigned int *)&SystemArgument2[8].HeaderX64
                                                                         + 2) >> 19)) & 1) != 0 )
    {
      ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
      v5 = (_IRP *)ExtendedCommand;
      if ( ExtendedCommand )
      {
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
        *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerSetWriteCacheEnableCompletion;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
        QuadPart = ExtendedCommand->QuadPart;
        v9 = SystemArgument2[68].Region & 1;
        v10 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140) & 0xFFFFFFFE;
        *(_BYTE *)(QuadPart + 4096) = 9;
        *(_BYTE *)(QuadPart + 4136) = 6;
        *(_DWORD *)(QuadPart + 4140) = v9 | v10;
        v2 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v5, a2);
      }
      else
      {
        v2 = -1073741670;
      }
    }
  }
  else
  {
    v2 = -1073741637;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v5);
  return v2;
}
