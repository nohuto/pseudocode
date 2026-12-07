/*
 * XREFs of NtfsGetRetrievalPointerBase
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // edx
  _IRP *MasterIrp; // r14
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rsi
  unsigned __int8 *FsContext2; // rax
  int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // r8d
  int v14; // edx
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned int v17; // [rsp+98h] [rbp+10h]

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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12244Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1188940;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( Length < 8 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122451u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1188946;
    goto LABEL_11;
  }
  v14 = *((unsigned __int16 *)FsContext2 + 52);
  if ( (v14 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(FsContext + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v16 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v16 >> 1,
        &fsctrl_c9303,
        KeGetCurrentThread(),
        FsContext,
        *(unsigned __int16 *)(FsContext + 7872) >> 1,
        *(_QWORD *)(FsContext + 7880),
        v16 >> 1,
        v15 + 32,
        v14);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122462u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1188963;
    goto LABEL_11;
  }
  NtfsAcquireSharedVcb(a1, FsContext, 1);
  if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
  {
    *(_QWORD *)&MasterIrp->Type = 0LL;
    a2->IoStatus.Information = 8LL;
    v17 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122471u);
    }
    v17 = -1073741202;
  }
  NtfsReleaseVcb(a1, FsContext);
  if ( NtfsStatusDebugFlags && v17 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v17, 0x122484u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v17, a2 != 0LL, (v17 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v17 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x122486u);
  }
  return v17;
}
