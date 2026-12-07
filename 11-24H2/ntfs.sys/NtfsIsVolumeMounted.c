/*
 * XREFs of NtfsIsVolumeMounted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPingVolume
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeMounted(_LIST_ENTRY *a1, _IRP *a2)
{
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  _BYTE *FsContext2; // rax
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // ebx
  char v11; // [rsp+58h] [rbp+10h] BYREF
  signed int v12; // [rsp+60h] [rbp+18h]
  __int64 v13; // [rsp+68h] [rbp+20h]

  v12 = 0;
  v11 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    v13 = FsContext;
    v7 = *(_DWORD *)(FsContext + 4);
    if ( (v7 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v7 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v8 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v8 = 5;
    }
  }
  else
  {
    v13 = 0LL;
    v8 = 1;
  }
  if ( v8 == 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1211F6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1211F7u);
    }
  }
  else
  {
    if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, FsContext, &v11);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121208u);
      }
      v12 = -1073741202;
    }
    if ( v11 )
    {
      NtfsReleaseVcb((__int64)a1, FsContext);
    }
    if ( NtfsStatusDebugFlags && v12 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x12121Fu);
    }
    v9 = v12;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v12, a2 != 0LL, v12 >= 0);
  }
  return v9;
}
