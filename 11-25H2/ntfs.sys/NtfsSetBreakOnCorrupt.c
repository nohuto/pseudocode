/*
 * XREFs of NtfsSetBreakOnCorrupt
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(_LIST_ENTRY *a1, _IRP *a2, char a3)
{
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rcx
  __int64 v7; // rdx
  PVOID FsContext2; // rax
  int v9; // ecx

  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_11;
  }
  v7 = FsContext[24];
  FsContext2 = FileObject->FsContext2;
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) != 0 )
  {
    if ( !FsContext2 )
    {
      goto LABEL_11;
    }
  }
  else if ( !FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v9 & 2) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( _bittest16((const signed __int16 *)FsContext2 + 52, 9u)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) & 0x100) != 0 )
  {
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
LABEL_11:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1269F9u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1269FAu);
  }
  return 3221225506LL;
}
