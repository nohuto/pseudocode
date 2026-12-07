/*
 * XREFs of NtfsSetPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfMarkRmForShutdown
 *     TxfQueueDelayedRmWorkItem
 *     TxfQueueRmRestartWorkItem
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rdi
  _WORD *FsContext2; // rax
  __int64 v8; // rdi
  int v9; // ecx
  _IRP *MasterIrp; // rsi
  unsigned int v12; // edi
  unsigned int v13; // r8d
  int v14; // r9d
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  int v17; // eax
  int v18; // eax
  unsigned __int16 v19; // r9
  int v20; // ecx
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r9
  unsigned int v23; // [rsp+B8h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = FsContext[24];
    if ( FsContext2 )
    {
      v9 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 1;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126BECu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126BEDu);
    }
    return 3221225485LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x126BF6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1207287;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( LODWORD(MasterIrp->MdlAddress) != 1 )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x126BFCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1207293;
    goto LABEL_17;
  }
  if ( (FsContext2[52] & 0x200) == 0 )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v14 = (unsigned __int16)FsContext2[52];
      v15 = *(_QWORD *)(v8 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v16 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v16 >> 1,
        &fsctrl_c27654,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v16 >> 1,
        v15 + 32,
        v14);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x126C11u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1207314;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  v17 = *(_DWORD *)(v8 + 4);
  if ( (v17 & 1) != 0 )
  {
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x126C26u);
      }
      v23 = -1073741662;
    }
    else if ( (v17 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x126C2Cu);
      }
      v23 = -1073741431;
    }
    else
    {
      v18 = *(_DWORD *)(&MasterIrp->Size + 1);
      if ( (v18 & 0x51F) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
          if ( dword_140099674 != 2 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 0x126C61u);
            }
            v23 = -1073741410;
            goto LABEL_86;
          }
          if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0x80u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
            FsRtlDeleteTunnelCache((TUNNEL *)(v8 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0, 0, 0LL);
            ClearFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
          }
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
          {
            v19 = 2048;
          }
          else
          {
            v19 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v8, 0x800u, v19, 0, 0LL);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0x2000u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v8 + 24), 0x4000u);
            *(_DWORD *)(v8 + 8204) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0, 0, 0LL);
            ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x4000);
            *(_DWORD *)(v8 + 8204) |= *(_DWORD *)(v8 + 8208);
          }
        }
        if ( _bittest((const signed __int32 *)(&MasterIrp->Size + 1), 8u) )
        {
          v20 = *(_DWORD *)(v8 + 24);
          if ( _bittest((const signed __int32 *)&MasterIrp->Type, 8u) )
          {
            if ( (v20 & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL));
              }
              SetFlagInterlocked((unsigned int *)(v8 + 24), 0x100000u);
            }
            v21 = 1024;
          }
          else
          {
            if ( (v20 & 0x140000) == 0x100000 )
            {
              ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x100000);
              TxfQueueRmRestartWorkItem(v8, *(_QWORD *)(v8 + 6248), 0);
            }
            v21 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v8, 0x400u, v21, 0, 0LL);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 0x400) != 0 )
          {
            v22 = 0x4000;
          }
          else
          {
            v22 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v8, 0x4000u, v22, 0, 0LL);
        }
        a2->IoStatus.Information = 0LL;
        v23 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126C37u);
        }
        v23 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126C20u);
    }
    v23 = -1073741202;
  }
LABEL_86:
  NtfsReleaseVcb(a1, v8);
  if ( NtfsStatusDebugFlags && v23 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x126CD2u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v23 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v23, 0x126CD4u);
  }
  return v23;
}
