/*
 * XREFs of NtfsSetExtendedDasdIo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, _IRP *a2)
{
  PFILE_OBJECT FileObject; // r8
  _QWORD *FsContext; // rbx
  unsigned __int8 *FsContext2; // r8
  int v7; // eax
  int v8; // r9d
  int v10; // r10d
  __int64 v11; // rcx
  unsigned __int16 v12; // ax

  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext = (_QWORD *)FsContext[24];
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v7 = *((_DWORD *)FsContext + 1);
    if ( (v7 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v7 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v8 = FsContext2[88];
      if ( _bittest16((const signed __int16 *)FsContext2 + 52, 9u) && v8 == 4 )
      {
        SetFlagInterlocked((unsigned int *)FsContext2 + 1, 0x100u);
        NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
        return 0LL;
      }
    }
    else
    {
      v8 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v8 = 1;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v10 = *((unsigned __int16 *)FsContext2 + 52);
    }
    else
    {
      v10 = 0;
    }
    v11 = FsContext[31];
    v12 = *(_WORD *)(v11 + 6);
    if ( v12 > 0x40u || (v12 & 1) != 0 )
    {
      v12 = 0;
    }
    McTemplateU0ppwwdd_EtwWriteTransfer(
      v11 + 32,
      &fsctrl_c9952,
      KeGetCurrentThread(),
      FsContext,
      *((unsigned __int16 *)FsContext + 3936) >> 1,
      FsContext[985],
      v12 >> 1,
      v11 + 32,
      v10,
      v8);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1226EDu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1226EEu);
  }
  return 3221225506LL;
}
