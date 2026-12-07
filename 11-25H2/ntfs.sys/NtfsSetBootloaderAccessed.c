/*
 * XREFs of NtfsSetBootloaderAccessed
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, _IRP *a2)
{
  PFILE_OBJECT FileObject; // rbx
  __int64 FsContext; // rbp
  unsigned int *FsContext2; // rbx
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r8d

  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned int *)FileObject->FsContext2;
    v7 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
    if ( (v7 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v7 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v8 = *((unsigned __int8 *)FsContext2 + 88);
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
  if ( a2->RequestorMode || v8 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121C88u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v9 = 1186953;
    goto LABEL_24;
  }
  if ( !FsContext2 || (FsContext2[1] & 0x2000) == 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
    SetFlagInterlocked(FsContext2 + 1, 0x10000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121C94u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1186965;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
  }
  return 3221225485LL;
}
