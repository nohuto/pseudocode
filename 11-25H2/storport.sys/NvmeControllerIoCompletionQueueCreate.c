/*
 * XREFs of NvmeControllerIoCompletionQueueCreate
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerIoCompletionQueueCreate(_SLIST_HEADER *SystemArgument2, char a2)
{
  _IRP *ExtendedCommand; // rsi
  int v5; // r14d
  unsigned __int16 i; // di
  unsigned __int64 Alignment; // r8
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  __int128 v17; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(SystemArgument2);
  if ( ExtendedCommand )
  {
    for ( i = 1; i <= *((_WORD *)&SystemArgument2[1].HeaderX64 + 5); ++i )
    {
      Alignment = SystemArgument2[54].Alignment;
      v8 = (unsigned __int64)i << 7;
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
      v9 = SystemArgument2[54].Alignment;
      LOBYTE(Alignment) = *(_BYTE *)(v8 + Alignment - 48);
      v10 = *(_QWORD *)&ExtendedCommand->Type + 4096LL;
      v11 = *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4140LL) | 1;
      *(_BYTE *)v10 = 5;
      *(_QWORD *)(v10 + 24) = *(_QWORD *)(v8 + v9 - 120);
      *(_WORD *)(v10 + 40) = i;
      *(_WORD *)(v10 + 42) = *((_WORD *)&SystemArgument2->HeaderX64 + 4) - 1;
      v12 = v11 | 2;
      v13 = v11 & 0xFFFFFFFD;
      if ( (_BYTE)Alignment != 1 )
      {
        v13 = v12;
      }
      *(_DWORD *)(v10 + 44) = v13;
      *(_WORD *)(v10 + 46) = *(_WORD *)(v8 + v9 - 104);
      v5 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, ExtendedCommand, a2);
      if ( v5 < 0 )
      {
        goto LABEL_12;
      }
      if ( LOBYTE(SystemArgument2[108].Alignment) == 1 )
      {
        v14 = SystemArgument2[54].Alignment;
        v15 = *((_DWORD *)&SystemArgument2->HeaderX64 + 2);
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v17 + 1) = v15;
        LODWORD(v17) = 1;
        DWORD1(v17) = i;
        *((_QWORD *)&v18 + 1) = *(_QWORD *)(v14 + v8 - 128);
        v19 = *(_QWORD *)(v14 + v8 - 120);
        NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x80000000, 40LL, 1, (__int64)&v17);
      }
    }
    v5 = 0;
  }
  else
  {
    v5 = -1073741670;
  }
LABEL_12:
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  return (unsigned int)v5;
}
