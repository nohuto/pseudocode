/*
 * XREFs of NtfsDeleteObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     NtfsDeleteObjectIdInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // r14
  _QWORD *FsContext; // rbx
  __int64 FsContext2; // r14
  __int64 v8; // r8
  __int64 v9; // r12
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  unsigned int v14; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = FsContext[24];
    v9 = FsContext[23];
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = *(unsigned __int8 *)(FsContext2 + 88);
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
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x350606u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3474951;
      goto LABEL_40;
    }
  }
  else if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    v12 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x350610u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3474961;
      goto LABEL_40;
    }
  }
  else if ( *(_QWORD *)(v8 + 160) )
  {
    if ( !FsContext2 || (*(_DWORD *)(FsContext2 + 4) & 0x2000) == 0 )
    {
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(FsContext2 + 100);
      if ( (*(_WORD *)(FsContext2 + 104) & 0x102) != 0 || CurrentStackLocation->MinorFunction == 4 )
      {
        v12 = NtfsDeleteObjectIdInternal((_LIST_ENTRY *)a1, v9, v8, 1);
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwpiwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(FsContext2 + 16) >> 1,
            &objidsup_c1597,
            KeGetCurrentThread());
        }
        v12 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x35064Du);
        }
      }
      if ( v12 >= 0 )
      {
        NtfsUpdateFileTimestampsForChange(v9, FsContext2, 0);
      }
      if ( v12 == -1073741072 )
      {
        v12 = 0;
      }
      if ( NtfsStatusDebugFlags
        && v12
        && v12 != 294
        && (unsigned int)(v12 - 298) > 1
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741608
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0x350668u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, v12 >= 0);
      return (unsigned int)v12;
    }
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x350627u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3474984;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v14);
    }
  }
  else
  {
    v12 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x35061Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3474972;
      goto LABEL_40;
    }
  }
  return (unsigned int)v12;
}
