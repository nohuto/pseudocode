/*
 * XREFs of NvmeControllerIoSubmissionQueueCreate
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerIoSubmissionQueueCreate(_SLIST_HEADER *SystemArgument2, char a2)
{
  int v3; // r15d
  _IRP *ExtendedCommand; // rdi
  unsigned __int16 i; // si
  __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // ecx
  unsigned __int64 Region; // rcx
  unsigned __int64 v11; // rcx
  _OWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF

  v3 = 0;
  memset(v13, 0, 40);
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( ExtendedCommand )
  {
    for ( i = 1; i <= *((_WORD *)&SystemArgument2[1].HeaderX64 + 3); ++i )
    {
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type
                                                                                             + 4256LL) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4168LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 0;
      v7 = *(_QWORD *)&ExtendedCommand->Type + 4096LL;
      *(_BYTE *)v7 = 1;
      v8 = 192LL * i;
      *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + SystemArgument2[45].Region - 184);
      *(_WORD *)(v7 + 40) = i;
      *(_WORD *)(v7 + 42) = *((_WORD *)&SystemArgument2->HeaderX64 + 4) - 1;
      *(_DWORD *)(v7 + 44) = *(_DWORD *)(v7 + 44) & 0xFFFFFFF8 | 5;
      *(_WORD *)(v7 + 46) = *(_WORD *)(v8 + SystemArgument2[45].Region - 54);
      v3 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, a2);
      if ( v3 < 0 )
      {
        break;
      }
      if ( LOBYTE(SystemArgument2[108].Alignment) == 1 )
      {
        v9 = *((_DWORD *)&SystemArgument2->HeaderX64 + 2);
        *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
        DWORD2(v13[0]) = v9;
        Region = SystemArgument2[45].Region;
        *(_OWORD *)((char *)v13 + 12) = 0LL;
        *(_QWORD *)&v13[1] = 1LL;
        DWORD1(v13[2]) = 0;
        LODWORD(v13[0]) = 1;
        DWORD1(v13[0]) = i;
        *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(v8 + Region - 192);
        *(_QWORD *)&v13[2] = *(_QWORD *)(v8 + Region - 184);
        NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x80000000, 40LL, 1, (__int64)v13);
        LODWORD(v13[0]) = 1;
        *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
        DWORD1(v13[2]) = 0;
        *(_OWORD *)((char *)v13 + 12) = 0LL;
        *(_QWORD *)&v13[1] = 1LL;
        DWORD1(v13[0]) = i;
        DWORD2(v13[0]) = *((_DWORD *)&SystemArgument2->HeaderX64 + 2);
        *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(v8 + SystemArgument2[45].Region - 136);
        NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x80000001, 40LL, 1, (__int64)v13);
        v11 = SystemArgument2[45].Region;
        if ( *(_QWORD *)(v8 + v11 - 152) )
        {
          *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
          *(_OWORD *)((char *)v13 + 12) = 0LL;
          *(_QWORD *)&v13[1] = 1LL;
          DWORD1(v13[2]) = 0;
          DWORD1(v13[0]) = i;
          DWORD2(v13[0]) = *((_DWORD *)&SystemArgument2->HeaderX64 + 2);
          LODWORD(v13[0]) = 1;
          *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(v8 + v11 - 152);
          *(_QWORD *)&v13[2] = *(_QWORD *)(v8 + v11 - 144);
          NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x80000003, 40LL, 1, (__int64)v13);
        }
      }
    }
  }
  else
  {
    v3 = -1073741670;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  return (unsigned int)v3;
}
