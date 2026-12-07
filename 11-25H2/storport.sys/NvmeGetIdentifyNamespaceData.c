/*
 * XREFs of NvmeGetIdentifyNamespaceData
 * Callers:
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeNamespaceIdentify
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeGetIdentifyNamespaceData(
        _SLIST_HEADER *SystemArgument2,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v9; // rdi
  __int64 v11; // rax
  unsigned int v12; // ebx

  if ( !a5 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v9 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = a2;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = a3;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 4096;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  v11 = ExtendedCommand->QuadPart + 4096;
  *(_BYTE *)v11 = 6;
  *(_DWORD *)(v11 + 4) = a5;
  *(_QWORD *)(v11 + 24) = a3;
  *(_BYTE *)(v11 + 40) = 0;
  v12 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v9, 1);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v9);
  return v12;
}
