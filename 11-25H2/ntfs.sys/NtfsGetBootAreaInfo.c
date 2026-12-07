/*
 * XREFs of NtfsGetBootAreaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // edx
  _IRP *MasterIrp; // r14
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rdi
  unsigned __int8 *FsContext2; // rax
  int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // r8d
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-68h]
  char v18; // [rsp+50h] [rbp-48h]
  unsigned __int16 v19; // [rsp+A8h] [rbp+10h]
  unsigned int v20; // [rsp+A8h] [rbp+10h]

  v18 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v10 = FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1221D6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1188311;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( Length < 0x18 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1221DCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1188317;
    goto LABEL_11;
  }
  v14 = *((unsigned __int16 *)FsContext2 + 52);
  if ( (v14 & 0x200) != 0 )
  {
    NtfsAcquireSharedVcb(a1, FsContext, 1);
    v18 = 1;
    if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
    {
      *(_DWORD *)&MasterIrp->Type = 2;
      MasterIrp->MdlAddress = 0LL;
      *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(FsContext + 432) - 1LL;
      a2->IoStatus.Information = 24LL;
      v20 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122200u);
      }
      v20 = -1073741202;
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(FsContext + 248);
      v16 = *(unsigned __int16 *)(v15 + 6);
      if ( v16 > 0x40 || (v16 & 1) != 0 )
      {
        v19 = 0;
      }
      else
      {
        v19 = *(_WORD *)(v15 + 6);
      }
      v17 = v19 >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v17,
        &fsctrl_c8680,
        KeGetCurrentThread(),
        FsContext,
        *(unsigned __int16 *)(FsContext + 7872) >> 1,
        *(_QWORD *)(FsContext + 7880),
        v17,
        v15 + 32,
        v14);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1221F3u);
    }
    v20 = -1073741790;
  }
  if ( v18 )
  {
    NtfsReleaseVcb(a1, FsContext);
  }
  if ( NtfsStatusDebugFlags && v20 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x122226u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, (v20 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v20 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x122228u);
  }
  return v20;
}
