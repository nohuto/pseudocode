/*
 * XREFs of NtfsQueryUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpi_EtwWriteTransfer
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2)
{
  _QWORD *p_Type; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PMDL MdlAddress; // rcx
  unsigned int v8; // r8d
  PFILE_OBJECT FileObject; // r12
  _QWORD *FsContext; // r13
  __int64 v11; // rsi
  _BYTE *FsContext2; // r12
  __int64 v13; // r11
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  ULONG_PTR v17; // r12
  __int64 v18; // r10
  unsigned __int16 v19; // cx

  *(_DWORD *)(a1 + 12) |= 1u;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !p_Type )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B1446u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225704LL;
      }
      v8 = 2823239;
      goto LABEL_69;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      p_Type = MdlAddress->MappedSystemVa;
    }
    else
    {
      p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !p_Type )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2B1440u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2B1441u);
      }
      return 3221225626LL;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B1450u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225704LL;
    }
    v8 = 2823249;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v8);
    return 3221225704LL;
  }
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    v11 = FsContext[24];
    FsContext2 = FileObject->FsContext2;
    v13 = FsContext[23];
    v14 = *(_DWORD *)(v11 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( !FsContext2 || FsContext2[88] != 4 || (v14 & 2) == 0 )
      {
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
      }
      goto LABEL_25;
    }
    if ( FsContext2 )
    {
LABEL_25:
      NtfsAcquireSharedVcb(a1, FsContext[24], 1);
      v16 = *(_DWORD *)(v11 + 4);
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x100000) != 0 || *(int *)(v11 + 24) < 0 )
        {
          NtfsReleaseVcb(a1, v11);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x2B148Fu);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1490u);
          }
          return 3221226167LL;
        }
        else if ( (v16 & 0x80000) != 0 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 184LL), *(_QWORD *)(v11 + 40), 0);
          v17 = 56LL;
          *p_Type = *(_QWORD *)(v11 + 1912);
          p_Type[1] = *(_QWORD *)(v11 + 1928);
          p_Type[2] = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
          p_Type[3] = *(_QWORD *)(v11 + 1920);
          p_Type[4] = *(_QWORD *)(v11 + 7776);
          p_Type[5] = *(_QWORD *)(v11 + 1896);
          p_Type[6] = *(_QWORD *)(v11 + 1904);
          if ( CurrentStackLocation->Parameters.Read.Length >= 0x3C )
          {
            *((_DWORD *)p_Type + 14) = 262146;
            if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
            {
              v17 = 60LL;
            }
            else
            {
              *((_DWORD *)p_Type + 15) = 0;
              v17 = 64LL;
            }
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x50 )
            {
              *((_DWORD *)p_Type + 15) = 0;
              p_Type[8] = 0LL;
              p_Type[9] = 0LL;
              ExAcquireResourceSharedLite((PERESOURCE)(v11 + 8032), 1u);
              if ( (*(_DWORD *)(v11 + 8008) & 1) != 0 )
              {
                *((_DWORD *)p_Type + 15) |= 1u;
                p_Type[8] = *(_QWORD *)(v11 + 8016);
                p_Type[9] = *(_QWORD *)(v11 + 8024);
              }
              ExReleaseResourceLite((PERESOURCE)(v11 + 8032));
              v17 = 80LL;
            }
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 184LL), 0);
          NtfsReleaseVcb(a1, v11);
          a2->IoStatus.Information = v17;
          NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
          return 0LL;
        }
        else
        {
          NtfsReleaseVcb(a1, v11);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x2B1496u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B1497u);
          }
          return 3221226168LL;
        }
      }
      else
      {
        NtfsReleaseVcb(a1, v11);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2B1483u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1484u);
        }
        return 3221226094LL;
      }
    }
    v15 = 5;
  }
  else
  {
    v11 = 0LL;
    LOBYTE(v13) = 0;
    v15 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(v11 + 248);
    v19 = *(_WORD *)(v18 + 6);
    if ( v19 > 0x40u || (v19 & 1) != 0 )
    {
      v19 = 0;
    }
    McTemplateU0pdpwwpi_EtwWriteTransfer(
      v19 >> 1,
      *(unsigned __int16 *)(v11 + 7872) >> 1,
      (__int64)KeGetCurrentThread(),
      v15,
      v11,
      *(_WORD *)(v11 + 7872) >> 1,
      *(_QWORD *)(v11 + 7880),
      v19 >> 1,
      v18 + 32,
      v13,
      *(_QWORD *)(FsContext[23] + 8LL));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2B1476u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B1477u);
  }
  return 3221225506LL;
}
