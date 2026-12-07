/*
 * XREFs of NtfsQueryFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsScanFileMetadataUsage
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  __int16 v4; // r12
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // rdx
  unsigned __int8 *FsContext2; // rcx
  __int64 v8; // r13
  _DWORD *v9; // r15
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  _IRP *MasterIrp; // rbx
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v19; // r15
  __int64 v20; // rax
  unsigned __int16 v21; // r10
  ULONG v22; // [rsp+80h] [rbp-58h] BYREF
  ULONG v23; // [rsp+84h] [rbp-54h] BYREF
  LONG v24; // [rsp+88h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+98h] [rbp-40h]
  int v27; // [rsp+E8h] [rbp+10h] BYREF
  int v28; // [rsp+F0h] [rbp+18h] BYREF
  int v29; // [rsp+F8h] [rbp+20h] BYREF

  LOBYTE(v4) = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v8 = FsContext[24];
    v9 = (_DWORD *)FsContext[23];
    v25 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v25 = 0LL;
    v11 = 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFA) != 0
    || v11 == 7
    || v11 == 2 && *((_DWORD *)FsContext + 64) != 128
    || v11 == 3 && *((_DWORD *)FsContext + 64) != 160
    || v11 == 6 && *((_DWORD *)FsContext + 64) != 160
    || !FsContext2
    || (FsContext2[104] & 0x80u) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v4 = *((_WORD *)FsContext2 + 52);
        v19 = (unsigned __int16 *)(FsContext2 + 16);
      }
      else
      {
        v19 = 0LL;
      }
      v20 = *(_QWORD *)(v8 + 248);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
      {
        v21 = 0;
      }
      v26 = v20 + 32;
      McTemplateU0pdpwwpidwd_EtwWriteTransfer(
        *v19 >> 1,
        *(_QWORD *)(FsContext[23] + 8LL),
        (__int64)KeGetCurrentThread(),
        v11,
        v8,
        *(_WORD *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v21 >> 1,
        v20 + 32,
        FsContext[23],
        *(_QWORD *)(FsContext[23] + 8LL),
        *((_DWORD *)FsContext + 64),
        *v19 >> 1,
        *((_QWORD *)v19 + 1),
        v4);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12AA2Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223211;
    goto LABEL_53;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile(v9 + 2) )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12AA30u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223217;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( *(_DWORD *)(v12 + 8) < 0x24u )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12AA36u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223223;
    goto LABEL_53;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  memset(MasterIrp, 0, *(unsigned int *)(v12 + 8));
  *(_DWORD *)&MasterIrp->Type = 0;
  NtfsAcquireSharedFcb(a1, (__int64)v9, 0LL, 0);
  v16 = v9[1];
  if ( (v16 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x12AA46u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1223238LL);
  }
  if ( (v16 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12AA4Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 1223243LL);
  }
  NtfsScanFileMetadataUsage((_LIST_ENTRY *)a1, (__int64)v9, &v27, &v28, &v29, &v22, &v23, &v24);
  LODWORD(MasterIrp->MdlAddress) = v27;
  HIDWORD(MasterIrp->MdlAddress) = v28;
  *(_DWORD *)(&MasterIrp->Size + 1) = v29;
  MasterIrp->Flags = v22;
  *(&MasterIrp->Flags + 1) = v23;
  MasterIrp->AssociatedIrp.IrpCount = v24;
  KeAcquireGuardedMutex(&stru_140099B38);
  HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = dword_140099BA0;
  LODWORD(MasterIrp->ThreadListEntry.Flink) = dword_140099BA8;
  KeReleaseGuardedMutex(&stru_140099B38);
  v17 = v9[4];
  if ( (v17 & 8) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 2;
    if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      LODWORD(MasterIrp->ThreadListEntry.Flink) = 1;
    }
  }
  else if ( (v17 & 4) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 1;
    if ( !HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) )
    {
      HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 1;
    }
  }
  a2->IoStatus.Information = 36LL;
  NtfsReleaseFcbEx(a1, (__int64)v9, 0);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
