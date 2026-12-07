/*
 * XREFs of NvmeControllerBuildIoPollingConfiguration
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerBuildIoPollingConfiguration(_SLIST_HEADER *SystemArgument2)
{
  _IRP *ExtendedCommand; // rdi
  __int64 v3; // r8
  int DmaBuffer; // ebp
  char *v5; // rbx
  __int64 v6; // r8
  __int64 result; // rax
  _BYTE *v8; // rcx
  unsigned __int8 v9; // dl
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int16 v15; // cx
  __int16 v16; // cx
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v17 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( ExtendedCommand )
  {
    DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v3, (void **)&v17, (_QWORD *)&v17 + 1, 0);
    if ( DmaBuffer >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
      *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
      *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v17;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerBuildIoPollingConfigurationCompletion;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
      v11 = *(_QWORD *)&ExtendedCommand->Type;
      v12 = *((_QWORD *)&v17 + 1);
      *(_BYTE *)(v11 + 4096) = 10;
      *(_QWORD *)(v11 + 4120) = v12;
      *(_BYTE *)(v11 + 4136) = -48;
      DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
      if ( DmaBuffer >= 0 )
      {
        v5 = (char *)&SystemArgument2[108].HeaderX64 + 8;
        goto LABEL_4;
      }
    }
  }
  else
  {
    DmaBuffer = -1073741670;
  }
  v5 = (char *)&SystemArgument2[108].HeaderX64 + 8;
  *(_BYTE *)SystemArgument2[108].Region = 0;
LABEL_4:
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  result = NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v6, v17, *((__int64 *)&v17 + 1));
  if ( !**(_BYTE **)v5 )
  {
    result = SystemArgument2[65].Region;
    if ( *(_BYTE *)(result + 32) )
    {
      **(_BYTE **)v5 = 1;
    }
  }
  v8 = *(_BYTE **)v5;
  if ( **(_BYTE **)v5 )
  {
    v9 = v8[24];
    if ( v9 )
    {
      v5 = (char *)&SystemArgument2[108].HeaderX64 + 8;
      v10 = v8[24];
      if ( v9 > 0x64u )
      {
        v10 = 100;
      }
    }
    else
    {
      v10 = *(_BYTE *)(SystemArgument2[65].Region + 32);
    }
    v8[4] = v10;
    v13 = *(_DWORD *)(*(_QWORD *)v5 + 28LL);
    if ( !v13 )
    {
      v13 = *(_DWORD *)(SystemArgument2[65].Region + 44);
    }
    *(_DWORD *)(*(_QWORD *)v5 + 8LL) = v13;
    v14 = *(_QWORD *)v5;
    result = *(unsigned int *)(*(_QWORD *)v5 + 32LL);
    if ( (result & 1) != 0 )
    {
      *(_DWORD *)(v14 + 12) = result;
    }
    else
    {
      *(_DWORD *)(v14 + 12) ^= ((unsigned __int8)*(_DWORD *)(v14 + 12) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 2;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 4;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 8;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 0x10;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 0x20;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(SystemArgument2[65].Region + 76) >> 1)) & 0x40;
      result = SystemArgument2[65].Region;
      *(_DWORD *)(*(_QWORD *)v5 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v5 + 12LL) ^ (unsigned __int8)(*(_DWORD *)(result + 76) >> 1)) & 0x80;
    }
  }
  if ( DmaBuffer >= 0 )
  {
    result = *(_QWORD *)v5;
    if ( *(_WORD *)(*(_QWORD *)v5 + 20LL) >= 0x101u )
    {
      v15 = *(_WORD *)(result + 36);
      if ( v15 )
      {
        *(_WORD *)(result + 16) = v15;
        *(_DWORD *)(SystemArgument2[8].Alignment + 1092) = *(unsigned __int16 *)(*(_QWORD *)v5 + 16LL);
      }
      result = *(_QWORD *)v5;
      v16 = *(_WORD *)(*(_QWORD *)v5 + 38LL);
      if ( v16 )
      {
        *(_WORD *)(result + 18) = v16;
      }
    }
  }
  return result;
}
