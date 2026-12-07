/*
 * XREFs of NvmeGetActiveNameSpaceIdList
 * Callers:
 *     NvmeNamespaceIdentify
 * Callees:
 *     BuildIdentifyCommandGeneric
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeGetActiveNameSpaceIdList(_SLIST_HEADER *SystemArgument2, __int64 a2, __int64 a3)
{
  unsigned __int64 Region; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v9; // rdi
  unsigned int v10; // ebx
  int v11; // [rsp+20h] [rbp-38h]

  Region = SystemArgument2[65].Region;
  if ( Region && (*(_DWORD *)(Region + 24) & 0x40000) != 0 )
  {
    return 3221225473LL;
  }
  if ( !a2 || !a3 )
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
  BuildIdentifyCommandGeneric((__int64)SystemArgument2, ExtendedCommand->QuadPart + 4096, 2, 4096LL, v11, 0, a3, 0, 0);
  v10 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v9, 1);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v9);
  return v10;
}
