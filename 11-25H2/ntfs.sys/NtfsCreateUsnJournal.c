/*
 * XREFs of NtfsCreateUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0sjqzr2iii_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsInitializeUsnJournal
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, PIRP Irp)
{
  int v4; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // rbx
  unsigned __int16 *FsContext2; // rcx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v17; // eax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v19; // si
  PEPROCESS CurrentProcess; // r12
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v22; // rcx
  LPCGUID ActivityIdThread; // rax
  USHORT Length; // cx
  const GUID *v25; // rsi
  int v26; // edi
  const char *ProcessImageFileName; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30[3]; // [rsp+51h] [rbp-C7h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-C4h]
  __int64 v32; // [rsp+58h] [rbp-C0h]
  __int64 v33; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+78h] [rbp-A0h]
  __int64 v36; // [rsp+80h] [rbp-98h]
  __int64 v37; // [rsp+88h] [rbp-90h]
  __int64 v38; // [rsp+90h] [rbp-88h]
  __int64 v39; // [rsp+98h] [rbp-80h]
  __int64 v40; // [rsp+A0h] [rbp-78h]
  PIRP v41; // [rsp+A8h] [rbp-70h]
  __int64 v42; // [rsp+B0h] [rbp-68h]
  _BYTE Guid[24]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v44[2]; // [rsp+D0h] [rbp-48h] BYREF

  v32 = a1;
  *(_QWORD *)&DestinationString.Length = Irp;
  v41 = Irp;
  v4 = 0;
  v31 = 0;
  *(_OWORD *)v44 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v33 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v9 = 0LL;
    v33 = 0LL;
    FsContext2 = 0LL;
  }
  if ( Irp->RequestorMode && (!FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v11 = FsContext2[52];
      }
      else
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)(v9 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      v42 = v12 + 32;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c10205,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v13 >> 1,
        v12 + 32,
        v11,
        Irp->RequestorMode);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1227E9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189866;
    goto LABEL_24;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1227EFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189872;
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(v9 + 96) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x1227F5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741156, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189878;
    goto LABEL_24;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1227FEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189887;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  v17 = *(_DWORD *)(v9 + 4);
  if ( (v17 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x12280Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1189903LL);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122818u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1189912LL);
  }
  if ( *(int *)(v9 + 24) < 0 && Irp->RequestorMode )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122823u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1189923LL);
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( Irp->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122835u);
    }
    v31 = -1073741592;
    goto LABEL_52;
  }
  *(_OWORD *)v44 = *(_OWORD *)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
LABEL_52:
  NtfsInitializeUsnJournal((_LIST_ENTRY *)a1, v9, 1, 0, v44);
  v36 = *(_QWORD *)(v9 + 1896);
  v38 = v36;
  v35 = *(_QWORD *)(v9 + 1904);
  v39 = v35;
  v37 = *(_QWORD *)(v9 + 1912);
  v40 = v37;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  NtfsReleaseVcb(a1, v9);
  v19 = 0;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v19 )
    {
      NtfsReleaseVcb(a1, v9);
      v19 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_62;
    }
    if ( a1 )
    {
      NtfsPreRequestProcessingExtend(a1, v4);
    }
LABEL_62:
    if ( !v19 )
    {
      NtfsAcquireExclusiveVcb(a1, v9, 1);
      v19 = 1;
    }
    v4 = NtfsFlushVolume((_LIST_ENTRY *)a1, v9, 0x20u);
    v31 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsReleaseVcb(a1, v9);
  if ( v4 >= 0 )
  {
    memset(Guid, 0, sizeof(Guid));
    v30[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !Irp )
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&Guid[8] = *ActivityIdThread;
        *(_QWORD *)Guid = &Guid[8];
      }
      else
      {
        *(_QWORD *)Guid = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&Guid[8]);
      v22 = &Guid[8];
      if ( ActivityIdIrp < 0 )
      {
        v22 = 0LL;
      }
      *(_QWORD *)Guid = v22;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v9 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
    {
      NtfsFillVcbVolumeGuid(a1);
    }
    NtfsRepairGetVolumeId(a1, v9, 0, &DestinationString, v30);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v25 = *(const GUID **)Guid;
      v26 = Length >> 1;
      ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
      McTemplateK0sjqzr2iii_EtwWriteTransfer(
        v29,
        v28,
        v25,
        ProcessImageFileName,
        v9 + 7824,
        v26,
        (__int64)DestinationString.Buffer,
        v37,
        v36,
        v35);
    }
    if ( v30[0] )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
  }
  v14 = v31;
  if ( NtfsStatusDebugFlags
    && v31
    && v31 != 294
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741802
    && v31 + 2147483643 > 1
    && v31 != -1073741807
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v31, 0x1228E6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, v14, v41 != 0LL, (v14 & 0x80000000) == 0);
  return v14;
}
