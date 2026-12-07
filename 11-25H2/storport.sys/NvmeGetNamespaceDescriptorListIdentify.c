/*
 * XREFs of NvmeGetNamespaceDescriptorListIdentify
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     BuildIdentifyCommandGeneric
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerGetNamespace
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeGetNamespaceDescriptorListIdentify(_SLIST_HEADER *SystemArgument2)
{
  _IRP *ExtendedCommand; // rsi
  __int64 v3; // r8
  int DmaBuffer; // r14d
  unsigned int Alignment; // ecx
  unsigned int v7; // ebp
  __int64 v8; // r15
  __int64 Namespace; // rdi
  __int64 v10; // r9
  _BYTE *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-68h]
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF

  v16 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, v3, (void **)&v16, (_QWORD *)&v16 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    Alignment = SystemArgument2[41].Alignment;
    if ( Alignment )
    {
      v7 = 1;
      v8 = Alignment;
      do
      {
        Namespace = NvmeControllerGetNamespace((__int64)SystemArgument2, v7);
        if ( Namespace )
        {
          *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
          *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
          *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
          *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
          *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
          *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
          *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v16;
          *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
          *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
          *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
          BuildIdentifyCommandGeneric(
            (__int64)SystemArgument2,
            *(_QWORD *)&ExtendedCommand->Type + 4096LL,
            3,
            v10,
            v15,
            0,
            *((__int64 *)&v16 + 1),
            v7,
            0);
          memset_0((void *)v16, 0, 0x1000uLL);
          DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, 1);
          if ( DmaBuffer >= 0 )
          {
            v11 = (_BYTE *)v16;
            v12 = 0;
            while ( *v11 && v12 < 0x1000 )
            {
              if ( *v11 == 4 )
              {
                if ( v11[4] == 2 )
                {
                  *(_DWORD *)(Namespace + 208) |= 0x100u;
                  SystemArgument2[60].Region |= 0x2000uLL;
                  *(_QWORD *)(Namespace + 200) |= 1uLL;
                }
                break;
              }
              v13 = (unsigned __int8)v11[1];
              v12 += v13 + 4;
              v11 += v13 + 4;
            }
          }
        }
        ++v7;
        --v8;
      }
      while ( v8 );
    }
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v14, v16, *((__int64 *)&v16 + 1));
  return (unsigned int)DmaBuffer;
}
