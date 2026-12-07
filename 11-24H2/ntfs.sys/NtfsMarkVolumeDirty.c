/*
 * XREFs of NtfsMarkVolumeDirty
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSetVcbDirtyFlag
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // rdi
  unsigned __int16 *FsContext2; // rcx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  signed int v15; // [rsp+88h] [rbp+10h]

  v15 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v7 = FsContext[24];
    v8 = *(_DWORD *)(v7 + 4);
    if ( (v8 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v7 = 0LL;
    FsContext2 = 0LL;
  }
  if ( FsContext2 && _bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    NtfsAcquireSharedVcb(a1, v7, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) != 0 )
    {
      if ( (v9 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x12127Cu);
        }
        v15 = -1073741662;
      }
      else
      {
        NtfsSetVcbDirtyFlag(a1, v7, 0x15700121282LL, 0LL, 0, 0);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121278u);
      }
      v15 = -1073741202;
    }
    NtfsReleaseVcb(a1, v7);
    if ( NtfsStatusDebugFlags && v15 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x12128Eu);
    }
    v10 = v15;
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0LL, v15 >= 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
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
      v12 = *(_QWORD *)(v7 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c4703,
        KeGetCurrentThread(),
        v7,
        *(unsigned __int16 *)(v7 + 7872) >> 1,
        *(_QWORD *)(v7 + 7880),
        v13 >> 1,
        v12 + 32,
        v11);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12126Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12126Bu);
    }
  }
  return v10;
}
