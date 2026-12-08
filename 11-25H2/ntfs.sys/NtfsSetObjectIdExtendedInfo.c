/*
 * XREFs of NtfsSetObjectIdExtendedInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // r14
  _QWORD *FsContext; // rbx
  __int64 v7; // r8
  __int64 FsContext2; // r14
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // r8d

  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x350173u);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_49;
  }
  v7 = FsContext[24];
  FsContext2 = (__int64)FileObject->FsContext2;
  v9 = FsContext[23];
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( FsContext2
    && ((v11 = *(unsigned __int8 *)(FsContext2 + 88), v11 == 2) || v11 == 3)
    && CurrentStackLocation->Parameters.Create.Options == 48 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    {
      v12 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x350185u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473798;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    else if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
      {
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x35019Cu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 3473821;
          goto LABEL_53;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(FsContext2 + 100);
        if ( (*(_WORD *)(FsContext2 + 104) & 0x102) != 0 || CurrentStackLocation->MinorFunction == 4 )
        {
          v12 = NtfsSetObjectIdExtendedInfoInternal(
                  (_LIST_ENTRY *)a1,
                  v9,
                  v7,
                  (__int128 *)&a2->AssociatedIrp.MasterIrp->Type);
          if ( v12 >= 0 )
          {
            NtfsUpdateFileTimestampsForChange(v9, FsContext2, 0);
          }
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(FsContext2 + 104),
              &objidsup_c446,
              KeGetCurrentThread());
          }
          v12 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3501CEu);
          }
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0x3501D1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, v12 >= 0);
      }
    }
    else
    {
      v12 = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x350190u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473809;
        goto LABEL_53;
      }
    }
  }
  else
  {
LABEL_49:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x35017Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3473788;
      goto LABEL_53;
    }
  }
  return (unsigned int)v12;
}
