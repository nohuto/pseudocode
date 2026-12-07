/*
 * XREFs of NvmeControllerGetFeaturesSupportedCacheCapabilities
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeVersionCheck
 */

__int64 __fastcall NvmeControllerGetFeaturesSupportedCacheCapabilities(_SLIST_HEADER *SystemArgument2, char a2)
{
  int v4; // esi
  __int64 v5; // rdi
  _SLIST_HEADER *v7; // rcx
  __int64 v8; // r10
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v10; // rdx
  __int64 QuadPart; // rcx
  unsigned int v12; // eax

  v4 = -1073741808;
  v5 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 525) & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( !NvmeVersionCheck((__int64)SystemArgument2, 1u, 0) || (*(_BYTE *)(v8 + 520) & 0x10) == 0 )
  {
    goto LABEL_8;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(v7);
  v5 = (__int64)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    v4 = -1073741670;
LABEL_8:
    SystemArgument2[68].Region &= ~4uLL;
    goto LABEL_9;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
  v10 = (_IRP *)ExtendedCommand;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeGetFeaturesSupportedCacheCapabilitiesCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  QuadPart = ExtendedCommand->QuadPart;
  *(_BYTE *)(QuadPart + 4136) = 6;
  v12 = *(_DWORD *)(QuadPart + 4136) & 0xFFFFFBFF;
  *(_BYTE *)(QuadPart + 4096) = 10;
  *(_DWORD *)(QuadPart + 4136) = v12 | 0x300;
  v4 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v10, a2);
  if ( v4 < 0 )
  {
    goto LABEL_8;
  }
LABEL_9:
  NvmeControllerReclaimExtendedCommand(SystemArgument2, v5);
  return (unsigned int)v4;
}
