/*
 * XREFs of NvmeSetNonOperationalPowerStatePermissiveMode
 * Callers:
 *     NvmeControllerPowerSettingChangeNotification
 *     NvmeControllerPowerUp
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeSetNonOperationalPowerStatePermissiveMode(_SLIST_HEADER *SystemArgument2, unsigned __int8 a2)
{
  _DWORD *v5; // roff
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v7; // rsi
  __int64 QuadPart; // rdx
  int v9; // eax
  unsigned int v10; // ebx

  if ( (SystemArgument2[60].Region & 8) != 0 )
  {
    return 3221225486LL;
  }
  if ( (SystemArgument2[60].Region & 4) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 176LL);
    *v5 |= 0x20000u;
    *(_DWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 176LL) ^= (*(_DWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160)
                                                                                       + 176LL) ^ (a2 << 18)) & 0x40000;
    return 0LL;
  }
  else
  {
    ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
    v7 = (_IRP *)ExtendedCommand;
    if ( ExtendedCommand )
    {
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
      QuadPart = ExtendedCommand->QuadPart;
      v9 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140);
      *(_BYTE *)(QuadPart + 4096) = 9;
      *(_BYTE *)(QuadPart + 4136) = 17;
      *(_DWORD *)(QuadPart + 4140) = v9 ^ ((unsigned __int8)v9 ^ a2) & 1;
      v10 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v7, 1);
      NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v7);
      return v10;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
